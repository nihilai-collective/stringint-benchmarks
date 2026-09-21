/*
 * SPDX-License-Identifier: MIT
 * Copyright (c) 2026 Nihilai Collective Corp
 * https://github.com/nihilai-collective/stringint-benchmarks
 * include/i_to_str.hpp
 */

#pragma once

#include <utility.hpp>

namespace vn_unchecked {

	consteval std::array<uint16_t, 100> gen_one_or_two_digit_table() noexcept {
		std::array<uint16_t, 100> result{};
		for (uint64_t i = 0; i < 100; ++i) {
			const uint16_t first  = static_cast<uint16_t>(static_cast<uint8_t>('0') + (i < 10 ? i : i / 10));
			const uint16_t second = static_cast<uint16_t>(i < 10 ? 0 : static_cast<uint8_t>('0') + i % 10);
			result[i]			  = std::endian::native == std::endian::little ? static_cast<uint16_t>(first | (second << 8)) : static_cast<uint16_t>((first << 8) | second);
		}
		return result;
	}

	alignas(64) inline constexpr auto one_or_two_digit_table{ gen_one_or_two_digit_table() };
	inline constexpr const auto* __restrict one_or_two_digit_data{ one_or_two_digit_table.data() };

	struct digit_writer {
		VN_INLINE static void write_four(char* __restrict buf, const uint32_t value) noexcept {
			std::memcpy(buf, vn::detail::char_table_4_digit_data + value, 4ULL);
		}

		VN_INLINE static char* write_one_or_two(char* __restrict buf, const uint32_t value) noexcept {
			std::memcpy(buf, vn::detail::one_or_two_digit_data + value, 2ULL);
			return buf + 1 + static_cast<uint64_t>(value >= 10U);
		}

		VN_INLINE static char* write_one_to_four(char* __restrict buf, const uint32_t value) noexcept {
			const uint32_t zeros = static_cast<uint32_t>(value < 10U) + static_cast<uint32_t>(value < 100U) + static_cast<uint32_t>(value < 1000U);
			std::memcpy(buf, reinterpret_cast<const char*>(vn::detail::char_table_4_digit_data + value) + zeros, 4ULL);
			return buf + 4 - zeros;
		}

		VN_INLINE static void write_eight(char* __restrict buf, const uint32_t value) noexcept {
			const uint32_t high = static_cast<uint32_t>((static_cast<uint64_t>(value) * 109951163ULL) >> 40);
			write_four(buf, high);
			write_four(buf + 4, value - high * 10000U);
		}

		VN_INLINE static char* write_below_1e8(char* __restrict buf, const uint32_t value) noexcept {
			if (value < 100U) {
				return write_one_or_two(buf, value);
			}
			if (value < 10000U) {
				return write_one_to_four(buf, value);
			}
			const uint32_t high = static_cast<uint32_t>((static_cast<uint64_t>(value) * 109951163ULL) >> 40);
			buf					= write_one_to_four(buf, high);
			write_four(buf, value - high * 10000U);
			return buf + 4;
		}
	};

	template<typename v_type> struct to_chars_impl;

	template<vn::detail::uint64_types v_type> struct to_chars_impl<v_type> {
		VN_INLINE static char* impl(char* __restrict buf VN_LIFETIME_BOUND, const v_type value) noexcept {
			if (value < 100000000ULL) {
				return digit_writer::write_below_1e8(buf, static_cast<uint32_t>(value));
			}
			const uint64_t high = value / 100000000ULL;
			const uint32_t low	= static_cast<uint32_t>(value - high * 100000000ULL);
			if (high < 100ULL) {
				buf = digit_writer::write_one_or_two(buf, static_cast<uint32_t>(high));
			} else if (high < 100000000ULL) {
				buf = digit_writer::write_below_1e8(buf, static_cast<uint32_t>(high));
			} else {
				const uint64_t top = high / 100000000ULL;
				buf				   = digit_writer::write_one_to_four(buf, static_cast<uint32_t>(top));
				digit_writer::write_eight(buf, static_cast<uint32_t>(high - top * 100000000ULL));
				buf += 8;
			}
			digit_writer::write_eight(buf, low);
			return buf + 8;
		}
	};

	template<vn::detail::uint32_types v_type> struct to_chars_impl<v_type> {
		VN_INLINE static char* impl(char* __restrict buf VN_LIFETIME_BOUND, const v_type value) noexcept {
			if (value < 100000000U) {
				return digit_writer::write_below_1e8(buf, static_cast<uint32_t>(value));
			}
			const uint32_t high = static_cast<uint32_t>(value / 100000000ULL);
			buf					= digit_writer::write_one_or_two(buf, high);
			digit_writer::write_eight(buf, static_cast<uint32_t>(value) - high * 100000000U);
			return buf + 8;
		}
	};

	template<vn::detail::uint16_types v_type> struct to_chars_impl<v_type> {
		VN_INLINE static char* impl(char* __restrict buf VN_LIFETIME_BOUND, const v_type value) noexcept {
			return digit_writer::write_below_1e8(buf, static_cast<uint32_t>(value));
		}
	};

	template<vn::detail::uint8_types v_type> struct to_chars_impl<v_type> {
		VN_INLINE static char* impl(char* __restrict buf VN_LIFETIME_BOUND, const v_type value) noexcept {
			return value < 100U ? digit_writer::write_one_or_two(buf, static_cast<uint32_t>(value)) : digit_writer::write_one_to_four(buf, static_cast<uint32_t>(value));
		}
	};

	template<vn::detail::int_types v_type> struct to_chars_impl<v_type> {
		VN_INLINE static char* impl(char* __restrict buf VN_LIFETIME_BOUND, const v_type value) noexcept {
			using unsigned_type			  = std::make_unsigned_t<v_type>;
			const bool negative			  = value < 0;
			const unsigned_type magnitude = negative ? static_cast<unsigned_type>(unsigned_type{ 0 } - static_cast<unsigned_type>(value)) : static_cast<unsigned_type>(value);
			*buf						  = '-';
			buf += static_cast<uint64_t>(negative);
			return to_chars_impl<unsigned_type>::impl(buf, magnitude);
		}
	};
}

namespace benchmarks {

	template<uint64_t total_size, typename int_type, sign_types sign_type> struct uniform_digit_generator {
		using entry_type	   = string_entry<int_type>;
		using test_data_type   = std::vector<int_type>;
		using output_data_type = std::vector<entry_type>;

		static test_data_type impl() {
			test_data_type data(total_size);
			benchmarksuite::random_generator<int_type> rg{};
			benchmarksuite::random_generator<bool> rg_neg{};
			for (uint64_t x = 0; x < data.size(); ++x) {
				int_type value = rg.impl();
				data[x]		   = apply_sign<sign_type>(value, rg_neg);
			}
			return data;
		}
	};

	struct vn_op {
		template<typename v_type> VN_INLINE static char* convert(v_type v, char* buf, char* end) noexcept {
			return const_cast<char*>(vn_unchecked::to_chars_impl<v_type>::impl(buf, v));
		}
	};

	struct std_op {
		template<typename v_type> VN_INLINE static char* convert(v_type v, char* buf, char* end) noexcept {
			return std::to_chars(buf, end, v).ptr;
		}
	};

	struct jeaiii_op {
		template<typename v_type> VN_INLINE static char* convert(v_type v, char* buf, char* end) noexcept {
			return jeaiii::to_text(buf, v);
		}
	};

	struct verify_correctness_i_to_str {
		template<typename int_type> static void impl(const std::vector<int_type>& test_data, const char* test_label) {
			uint64_t vn_correct{}, vn_incorrect{};
			uint64_t jeaiii_incorrect{};
			uint64_t total_incorrect{};
			int_type first_bad_value{};
			bool found_bad{ false };
			for (uint64_t x = 0; x < test_data.size(); ++x) {
				auto& v = test_data[x];
				char buf_std[32]{};
				char buf_vn[32]{};
				char buf_jeaiii[32]{};
				char* std_end		   = std_op::convert(v, buf_std, buf_std + 32);
				char* vn_end		   = vn_op::convert(v, buf_vn, buf_vn + 32);
				char* jeaiii_end	   = jeaiii_op::convert(v, buf_jeaiii, buf_jeaiii + 32);
				const uint64_t std_len = static_cast<uint64_t>(std_end - buf_std);
				auto same			   = [&](char* end, char* buf) {
					return static_cast<uint64_t>(end - buf) == std_len && std::memcmp(buf, buf_std, std_len) == 0;
				};
				if (same(vn_end, buf_vn)) {
					++vn_correct;
				} else {
					++vn_incorrect;
					++total_incorrect;
					if (!found_bad) {
						first_bad_value = v;
						found_bad		= true;
					}
				}
				if (!same(jeaiii_end, buf_jeaiii)) {
					++jeaiii_incorrect;
					++total_incorrect;
				}
			}
			if (total_incorrect > 0) {
				std::cout << "[" << test_label << "] vn correct: " << vn_correct << " | incorrect: " << vn_incorrect << " | jeaiii incorrect: " << jeaiii_incorrect << std::endl;
				if (vn_incorrect > 0) {
					std::cout << "  FIRST BAD vn VALUE: " << static_cast<int64_t>(first_bad_value) << std::endl;
				}
				std::exit(-1);
			}
		}
	};

}
