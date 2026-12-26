# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 105.964 | 2.09234 | 1.1807ms | 100 | 48 | 17021.3 | 900 | 0.746269 | 22.5058 | 1(Win) | true |
| std::from_chars | 86.4357 | 1.81702 | 1.4285ms | 100 | 30 | 12057.5 | 1103.33 | 0.493359 | 27.9067 | 2(Loss) | true |
| strtoll/strtoull | 52.0186 | 0.990119 | 2.3189ms | 100 | 30 | 9885.06 | 1833.33 | 1.67598 | 46.514 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 113.353 | 0.680848 | 10.3653ms | 1000 | 30 | 98436.8 | 8413.33 | 0.238284 | 21.7593 | 1(Win) | true |
| std::from_chars | 96.8197 | 0.400658 | 12.078ms | 1000 | 30 | 46724.1 | 9850 | 4.46555 | 25.4939 | 2(Loss) | true |
| strtoll/strtoull | 54.7145 | 0.317416 | 21.2761ms | 1000 | 30 | 91827.6 | 17430 | 0.422508 | 45.097 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 114.409 | 0.73126 | 101.411ms | 10000 | 30 | 1.11467e+07 | 83356.7 | 0.275164 | 21.6332 | 1(Win) | true |
| std::from_chars | 96.4184 | 0.808487 | 119.527ms | 10000 | 30 | 1.91844e+07 | 98910 | 0.185011 | 25.667 | 2(Loss) | true |
| strtoll/strtoull | 55.1682 | 0.736256 | 212.572ms | 10000 | 30 | 4.85961e+07 | 172867 | 0.0168752 | 44.8627 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 113.493 | 0.247996 | 1030.13ms | 100000 | 30 | 1.30279e+08 | 840293 | 2.74045 | 21.8136 | 1(Win) | true |
| std::from_chars | 96.885 | 0.234331 | 1205.18ms | 100000 | 30 | 1.59613e+08 | 984337 | 0.0142631 | 25.5511 | 2(Loss) | true |
| strtoll/strtoull | 54.5645 | 0.13137 | 2137.48ms | 100000 | 30 | 1.58158e+08 | 1.74779e+06 | 0.0789475 | 45.3705 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 146.719 | 4.22131 | 0.8528ms | 100 | 30 | 22586.2 | 650 | 5.97826 | 16.267 | -(Win) | false |
| std::from_chars | 112.639 | 2.64001 | 1.1273ms | 100 | 30 | 14988.5 | 846.667 | 4.15094 | 20.895 | 2(Loss) | true |
| strtoll/strtoull | 61.9269 | 1.8047 | 1.9246ms | 100 | 30 | 23172.4 | 1540 | 2.43902 | 39.286 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 187.485 | 0.825684 | 6.3864ms | 1000 | 30 | 52919.5 | 5086.67 | 1.06969 | 13.0901 | 1(Win) | true |
| std::from_chars | 128.817 | 0.66199 | 9.1254ms | 1000 | 30 | 72057.5 | 7403.33 | 0.224618 | 19.1464 | 2(Loss) | true |
| strtoll/strtoull | 68.071 | 0.352928 | 17.0657ms | 1000 | 30 | 73344.8 | 14010 | 0.286328 | 36.2934 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 188.821 | 0.234833 | 61.5559ms | 10000 | 30 | 422023 | 50506.7 | 0.629591 | 13.1041 | 1(Win) | true |
| std::from_chars | 130.005 | 1.28043 | 97.4521ms | 10000 | 30 | 2.64674e+07 | 73356.7 | 0.0181793 | 19.0291 | 2(Loss) | true |
| strtoll/strtoull | 69.412 | 0.92476 | 165.921ms | 10000 | 30 | 4.84296e+07 | 137393 | 0.0315297 | 35.6588 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 191.453 | 0.3508 | 607.354ms | 100000 | 48 | 1.46567e+08 | 498125 | 0.059187 | 12.9301 | 1(Win) | true |
| std::from_chars | 130.385 | 0.422305 | 886.031ms | 100000 | 30 | 2.8623e+08 | 731427 | 0.0200481 | 18.9848 | 2(Loss) | true |
| strtoll/strtoull | 68.6427 | 0.206459 | 1709.17ms | 100000 | 30 | 2.46832e+08 | 1.38933e+06 | 0.0949196 | 36.065 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 152.182 | 3.8204 | 0.8115ms | 100 | 30 | 17195.4 | 626.667 | 0.397351 | 15.7123 | 1(Win) | true |
| std::from_chars | 110.464 | 3.01554 | 1.1105ms | 100 | 30 | 20333.3 | 863.333 | 0.827251 | 21.5367 | 2(Loss) | true |
| strtoll/strtoull | 65.4696 | 1.26127 | 1.8546ms | 100 | 30 | 10126.4 | 1456.67 | 0.681818 | 37.0673 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 185.901 | 0.836739 | 6.2519ms | 1000 | 30 | 55275.9 | 5130 | 0.0649351 | 13.2738 | 1(Win) | true |
| std::from_chars | 132.762 | 0.566692 | 8.893ms | 1000 | 30 | 49712.6 | 7183.33 | 0.185271 | 18.6046 | 2(Loss) | true |
| strtoll/strtoull | 70.2609 | 0.325543 | 16.6395ms | 1000 | 30 | 58574.7 | 13573.3 | 0.0736196 | 35.1286 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 189.988 | 1.86009 | 59.1263ms | 10000 | 30 | 2.61541e+07 | 50196.7 | 0.373259 | 13.0205 | 1(Win) | true |
| std::from_chars | 134.453 | 1.15093 | 85.9555ms | 10000 | 30 | 1.99932e+07 | 70930 | 0.253129 | 18.3989 | 2(Loss) | true |
| strtoll/strtoull | 70.9843 | 0.757177 | 176.547ms | 10000 | 48 | 4.96719e+07 | 134350 | 0.0794577 | 34.8656 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 190.317 | 0.321295 | 622.934ms | 100000 | 48 | 1.24421e+08 | 501098 | 0.169499 | 13.0062 | 1(Win) | true |
| std::from_chars | 134.622 | 0.229621 | 866.734ms | 100000 | 48 | 1.27009e+08 | 708410 | 0.0389806 | 18.3886 | 2(Loss) | true |
| strtoll/strtoull | 69.8289 | 0.197913 | 1645.91ms | 100000 | 48 | 3.50688e+08 | 1.36573e+06 | 0.176713 | 35.4494 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 130.64 | 3.66574 | 0.9437ms | 100 | 30 | 21482.8 | 730 | 0.454545 | 17.914 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 123.32 | 3.61162 | 0.9951ms | 100 | 30 | 23402.3 | 773.333 | 1.31004 | 19.326 | 1(Tie) | true |
| strtoll/strtoull | 59.9167 | 1.13531 | 2.0034ms | 100 | 48 | 15673.8 | 1591.67 | 0.104603 | 40.3921 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 164.332 | 0.815724 | 7.1482ms | 1000 | 30 | 67229.9 | 5803.33 | 0.526886 | 15.0124 | 1(Win) | true |
| std::from_chars | 156.768 | 0.621014 | 7.6912ms | 1000 | 30 | 42816.1 | 6083.33 | 0.341297 | 15.7385 | 2(Loss) | true |
| strtoll/strtoull | 64.5101 | 0.531029 | 17.9182ms | 1000 | 30 | 184885 | 14783.3 | 0.612523 | 38.3136 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 161.258 | 1.18759 | 71.9536ms | 10000 | 48 | 2.36773e+07 | 59139.6 | 0.186357 | 15.3445 | 1(Win) | true |
| vn::from_chars | 155.898 | 1.13224 | 73.2766ms | 10000 | 48 | 2.30271e+07 | 61172.9 | 0.113878 | 15.8707 | 2(Loss) | true |
| strtoll/strtoull | 64.323 | 0.656868 | 178.06ms | 10000 | 30 | 2.84541e+07 | 148263 | 0.103313 | 38.4797 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 168.271 | 0.331197 | 687.637ms | 100000 | 48 | 1.69121e+08 | 566750 | 0.00176448 | 14.7108 | 1(Win) | true |
| std::from_chars | 158.164 | 0.337449 | 731.678ms | 100000 | 48 | 1.9872e+08 | 602965 | 0.101961 | 15.6499 | 2(Loss) | true |
| strtoll/strtoull | 64.8435 | 0.20519 | 1798.29ms | 100000 | 30 | 2.73213e+08 | 1.47073e+06 | 0.192564 | 38.1767 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 158.068 | 2.54218 | 1.5149ms | 200 | 30 | 28229.9 | 1206.67 | 0.555556 | 15.3357 | 1(Win) | true |
| std::from_chars | 133.071 | 2.53286 | 1.7402ms | 200 | 30 | 39540.2 | 1433.33 | 1.17647 | 17.9958 | 2(Loss) | true |
| strtoll/strtoull | 86.1267 | 1.13279 | 2.758ms | 200 | 48 | 30208.3 | 2214.58 | 0.093985 | 28.4537 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 184.107 | 0.302065 | 12.7534ms | 2000 | 30 | 29379.3 | 10360 | 0.999403 | 13.4225 | 1(Win) | true |
| std::from_chars | 155.306 | 2.41463 | 14.3804ms | 2000 | 48 | 4.22113e+06 | 12281.2 | 0.287551 | 15.8946 | 2(Loss) | true |
| strtoll/strtoull | 92.4551 | 0.254752 | 25.1296ms | 2000 | 30 | 82862.1 | 20630 | 2.99373 | 26.741 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 183.094 | 0.817066 | 125.793ms | 20000 | 30 | 2.17344e+07 | 104173 | 0.462903 | 13.517 | 1(Win) | true |
| std::from_chars | 160.836 | 1.10439 | 149.681ms | 20000 | 30 | 5.14589e+07 | 118590 | 0.549707 | 15.3865 | 2(Loss) | true |
| strtoll/strtoull | 92.6319 | 0.506904 | 254.139ms | 20000 | 48 | 5.22917e+07 | 205906 | 0.847713 | 26.7223 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 177.009 | 0.190132 | 1310.28ms | 200000 | 48 | 2.01475e+08 | 1.07755e+06 | 0.117922 | 13.9856 | 1(Win) | true |
| std::from_chars | 161.11 | 0.204596 | 1454.81ms | 200000 | 30 | 1.76006e+08 | 1.18388e+06 | 0.0584228 | 15.3646 | 2(Loss) | true |
| strtoll/strtoull | 92.1215 | 0.0902039 | 2566.74ms | 200000 | 30 | 1.04643e+08 | 2.07047e+06 | 0.151748 | 26.8728 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 220.079 | 3.68357 | 1.1671ms | 200 | 30 | 30574.7 | 866.667 | 0.478469 | 10.9762 | 1(Win) | true |
| std::from_chars | 187.993 | 2.64102 | 1.2961ms | 200 | 48 | 34463.7 | 1014.58 | 0.786424 | 12.7182 | 2(Loss) | true |
| strtoll/strtoull | 103.216 | 1.32857 | 2.4168ms | 200 | 48 | 28931.7 | 1847.92 | 0.248644 | 23.6817 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 266.018 | 0.624266 | 8.8267ms | 2000 | 30 | 60103.4 | 7170 | 0.367454 | 9.24557 | 1(Win) | true |
| std::from_chars | 228.482 | 0.509415 | 10.2329ms | 2000 | 48 | 86804.1 | 8347.92 | 0.0549341 | 10.7957 | 2(Loss) | true |
| strtoll/strtoull | 111.65 | 0.338058 | 20.9669ms | 2000 | 30 | 100057 | 17083.3 | 0.966184 | 22.1299 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 269.095 | 0.150408 | 86.6224ms | 20000 | 30 | 340966 | 70880 | 1.24466 | 9.19624 | 1(Win) | true |
| std::from_chars | 229.414 | 0.92569 | 106.351ms | 20000 | 30 | 1.77694e+07 | 83140 | 0.895997 | 10.7862 | 2(Loss) | true |
| strtoll/strtoull | 111.125 | 0.526304 | 207.192ms | 20000 | 30 | 2.44811e+07 | 171640 | 0.159721 | 22.2752 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 262.869 | 0.360361 | 878.091ms | 200000 | 30 | 2.05106e+08 | 725590 | 0.42878 | 9.41708 | 1(Win) | true |
| std::from_chars | 228.636 | 0.238956 | 1025.05ms | 200000 | 48 | 1.90742e+08 | 834229 | 0.113848 | 10.8265 | 2(Loss) | true |
| strtoll/strtoull | 110.123 | 0.25369 | 2096.23ms | 200000 | 30 | 5.79205e+08 | 1.73202e+06 | 0.0192491 | 22.48 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 212.715 | 4.32703 | 1.1199ms | 200 | 30 | 45160.9 | 896.667 | 2.18182 | 11.1453 | 1(Win) | true |
| std::from_chars | 181.077 | 3.36756 | 1.2858ms | 200 | 30 | 37747.1 | 1053.33 | 0.940439 | 13.29 | 2(Loss) | true |
| strtoll/strtoull | 61.0677 | 0.95477 | 3.8826ms | 200 | 30 | 26678.2 | 3123.33 | 0.319149 | 40.174 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 269.653 | 1.05869 | 8.6443ms | 2000 | 30 | 168230 | 7073.33 | 0.188147 | 9.14848 | 1(Win) | true |
| std::from_chars | 227.426 | 0.500793 | 10.2445ms | 2000 | 30 | 52919.5 | 8386.67 | 0.564577 | 10.8381 | 2(Loss) | true |
| strtoll/strtoull | 113.353 | 0.273208 | 20.6372ms | 2000 | 30 | 63402.3 | 16826.7 | 0.258193 | 21.7962 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 276.414 | 1.14483 | 84.3458ms | 20000 | 30 | 1.87217e+07 | 69003.3 | 0.640168 | 8.95249 | 1(Win) | true |
| std::from_chars | 227.128 | 1.48976 | 100.775ms | 20000 | 30 | 4.69536e+07 | 83976.7 | 0.724156 | 10.8951 | 2(Loss) | true |
| strtoll/strtoull | 114.096 | 0.629388 | 202.527ms | 20000 | 30 | 3.32104e+07 | 167170 | 0.254579 | 21.6933 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 272.869 | 0.277957 | 877.035ms | 200000 | 48 | 1.81196e+08 | 698998 | 0.049868 | 9.07215 | 1(Win) | true |
| std::from_chars | 229.473 | 0.259524 | 1031.36ms | 200000 | 30 | 1.39596e+08 | 831187 | 0.256802 | 10.7879 | 2(Loss) | true |
| strtoll/strtoull | 112.868 | 0.256417 | 2117.77ms | 200000 | 48 | 9.01271e+08 | 1.6899e+06 | 0.128049 | 21.9328 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 235.354 | 3.6415 | 1.0127ms | 200 | 48 | 41804.1 | 810.417 | 0.0514403 | 10.0746 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 223.299 | 3.30616 | 1.0665ms | 200 | 48 | 38280.1 | 854.167 | 2.5 | 10.5868 | 1(Tie) | true |
| strtoll/strtoull | 111.324 | 1.57642 | 2.1768ms | 200 | 30 | 21885.1 | 1713.33 | 0.772201 | 21.8487 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 320.922 | 1.60472 | 7.2329ms | 2000 | 30 | 272885 | 5943.33 | 0.224845 | 7.67862 | 1(Win) | true |
| std::from_chars | 297.539 | 0.727368 | 7.8621ms | 2000 | 48 | 104357 | 6410.42 | 0.562306 | 8.2845 | 2(Loss) | true |
| strtoll/strtoull | 121.901 | 0.707939 | 18.9816ms | 2000 | 30 | 368092 | 15646.7 | 0.233794 | 20.2709 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 330.468 | 0.900631 | 70.188ms | 20000 | 48 | 1.29699e+07 | 57716.7 | 0.551376 | 7.48624 | 1(Win) | true |
| std::from_chars | 280.381 | 1.17154 | 80.5815ms | 20000 | 48 | 3.04871e+07 | 68027.1 | 0.121739 | 8.82499 | 2(Loss) | true |
| strtoll/strtoull | 122.779 | 0.523712 | 199.128ms | 20000 | 48 | 3.17715e+07 | 155348 | 0.268832 | 20.1589 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 329.12 | 0.259422 | 708.737ms | 200000 | 48 | 1.08494e+08 | 579529 | 0.0823266 | 7.52122 | 1(Win) | true |
| std::from_chars | 287.935 | 0.269593 | 793.026ms | 200000 | 48 | 1.53084e+08 | 662423 | 0.0246001 | 8.5965 | 2(Loss) | true |
| strtoll/strtoull | 122.364 | 0.0925899 | 1948.51ms | 200000 | 48 | 9.99817e+07 | 1.55875e+06 | 0.00676245 | 20.2312 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 261.281 | 2.40428 | 1.8129ms | 400 | 30 | 36965.5 | 1460 | 2.30657 | 9.25367 | 1(Win) | true |
| std::from_chars | 231.194 | 2.51233 | 2.0474ms | 400 | 30 | 51551.7 | 1650 | 0.60241 | 10.5668 | 2(Loss) | true |
| strtoll/strtoull | 125.898 | 1.09802 | 3.7158ms | 400 | 30 | 33206.9 | 3030 | 0.383562 | 19.4112 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 304.82 | 0.29524 | 15.5218ms | 4000 | 48 | 65527.5 | 12514.6 | 0.116667 | 8.1063 | 1(Win) | true |
| std::from_chars | 265.563 | 0.236777 | 17.8062ms | 4000 | 48 | 55527.5 | 14364.6 | 0.153499 | 9.30419 | 2(Loss) | true |
| strtoll/strtoull | 133.117 | 0.42151 | 34.8305ms | 4000 | 30 | 437713 | 28656.7 | 0.71462 | 18.5822 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 303.026 | 0.840105 | 154.149ms | 40000 | 30 | 3.35543e+07 | 125887 | 0.435 | 8.1682 | 1(Win) | true |
| std::from_chars | 264.05 | 0.648466 | 174.225ms | 40000 | 48 | 4.21273e+07 | 144469 | 0.311589 | 9.37305 | 2(Loss) | true |
| strtoll/strtoull | 131.782 | 0.636577 | 346.066ms | 40000 | 30 | 1.01866e+08 | 289470 | 0.277896 | 18.7832 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 296.435 | 0.175673 | 1597.42ms | 400000 | 30 | 1.53318e+08 | 1.28686e+06 | 0.0789413 | 8.35133 | 1(Win) | true |
| std::from_chars | 264.486 | 0.201564 | 1773.37ms | 400000 | 30 | 2.53547e+08 | 1.4423e+06 | 0.000231112 | 9.35982 | 2(Loss) | true |
| strtoll/strtoull | 133.356 | 0.117661 | 3519.38ms | 400000 | 30 | 3.39845e+08 | 2.86054e+06 | 0.00467547 | 18.5639 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 324.08 | 2.16477 | 1.4649ms | 400 | 48 | 31165.8 | 1177.08 | 1.36173 | 7.45995 | 1(Win) | true |
| std::from_chars | 286.102 | 1.989 | 1.6257ms | 400 | 48 | 33758.9 | 1333.33 | 2.30179 | 8.43224 | 2(Loss) | true |
| strtoll/strtoull | 141.503 | 0.869365 | 3.3088ms | 400 | 48 | 26365.2 | 2695.83 | 2.1149 | 17.2724 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 387.541 | 0.63823 | 12.059ms | 4000 | 30 | 118402 | 9843.33 | 0.278599 | 6.36739 | 1(Win) | true |
| std::from_chars | 341.169 | 0.315816 | 13.7361ms | 4000 | 48 | 59853.7 | 11181.2 | 4.27012 | 7.23556 | 2(Loss) | true |
| strtoll/strtoull | 154.363 | 0.167219 | 30.1828ms | 4000 | 48 | 81968.1 | 24712.5 | 0.003372 | 16.0218 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 374.676 | 0.984825 | 122.995ms | 40000 | 30 | 3.01612e+07 | 101813 | 0.267542 | 6.60545 | 1(Win) | true |
| std::from_chars | 339.426 | 1.2243 | 143.612ms | 40000 | 30 | 5.67971e+07 | 112387 | 0.341505 | 7.29077 | 2(Loss) | true |
| strtoll/strtoull | 152.997 | 0.525154 | 314.321ms | 40000 | 48 | 8.22941e+07 | 249331 | 0.189363 | 16.1784 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 381.946 | 0.228141 | 1221.38ms | 400000 | 30 | 1.55756e+08 | 998753 | 0.0153548 | 6.4814 | 1(Win) | true |
| std::from_chars | 335.789 | 0.634168 | 1385.65ms | 400000 | 30 | 1.5571e+09 | 1.13604e+06 | 0.331187 | 7.37184 | 2(Loss) | true |
| strtoll/strtoull | 151.394 | 0.327135 | 3060.82ms | 400000 | 48 | 3.26134e+09 | 2.51971e+06 | 0.197153 | 16.3519 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 337.584 | 3.23558 | 1.4561ms | 400 | 30 | 40103.4 | 1130 | 0.593472 | 7.14542 | 1(Win) | true |
| std::from_chars | 217.207 | 1.59855 | 2.1621ms | 400 | 48 | 37832.4 | 1756.25 | 1.32212 | 11.1732 | 2(Loss) | true |
| strtoll/strtoull | 138.548 | 1.30003 | 3.3539ms | 400 | 30 | 38436.8 | 2753.33 | 0.121212 | 17.7212 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 395.852 | 0.793703 | 11.786ms | 4000 | 30 | 175506 | 9636.67 | 0.652921 | 6.23023 | 1(Win) | true |
| std::from_chars | 344.39 | 0.432173 | 13.5776ms | 4000 | 30 | 68747.1 | 11076.7 | 0.468632 | 7.15932 | 2(Loss) | true |
| strtoll/strtoull | 148.953 | 0.240011 | 31.145ms | 4000 | 30 | 113345 | 25610 | 0.300261 | 16.5956 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 396.564 | 0.79571 | 115.888ms | 40000 | 48 | 2.81219e+07 | 96193.8 | 0.489224 | 6.24019 | 1(Win) | true |
| std::from_chars | 343.512 | 1.06235 | 142.41ms | 40000 | 30 | 4.17536e+07 | 111050 | 0.177412 | 7.20384 | 2(Loss) | true |
| strtoll/strtoull | 148.132 | 0.542404 | 308.856ms | 40000 | 30 | 5.85313e+07 | 257520 | 0.0737263 | 16.7105 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 401.159 | 0.279119 | 1189.23ms | 400000 | 30 | 2.11343e+08 | 950920 | 0.17112 | 6.17077 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 345.925 | 0.202454 | 1366.41ms | 400000 | 30 | 1.49531e+08 | 1.10275e+06 | 8.4583 | 7.15609 | -(Loss) | false |
| strtoll/strtoull | 148.287 | 0.102846 | 3150.36ms | 400000 | 30 | 2.09994e+08 | 2.57251e+06 | 0.0959232 | 16.6944 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 379.1 | 3.33991 | 1.2458ms | 400 | 48 | 54215.4 | 1006.25 | 0.290698 | 6.32245 | 1(Win) | true |
| std::from_chars | 316.135 | 3.57464 | 1.4294ms | 400 | 30 | 55816.1 | 1206.67 | 4.02299 | 7.64833 | 2(Loss) | true |
| strtoll/strtoull | 150.704 | 1.25678 | 3.1161ms | 400 | 48 | 48577.1 | 2531.25 | 0.712865 | 16.2026 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 502.347 | 0.48246 | 9.3788ms | 4000 | 48 | 64428.2 | 7593.75 | 9.63407 | 4.90247 | -(Win) | false |
| std::from_chars | 393.538 | 0.591356 | 11.9927ms | 4000 | 30 | 98574.7 | 9693.33 | 0.85237 | 6.25711 | 2(Loss) | true |
| strtoll/strtoull | 164.767 | 0.125999 | 28.4457ms | 4000 | 48 | 40846.6 | 23152.1 | 0.149152 | 15.0103 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 499.437 | 1.6671 | 92.2588ms | 40000 | 30 | 4.8641e+07 | 76380 | 0.314318 | 4.95484 | 1(Win) | true |
| std::from_chars | 372.456 | 0.843752 | 123.362ms | 40000 | 30 | 2.24037e+07 | 102420 | 0.350263 | 6.64378 | 2(Loss) | true |
| strtoll/strtoull | 163.201 | 0.475638 | 282.06ms | 40000 | 48 | 5.93289e+07 | 233742 | 0.193607 | 15.167 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 503.046 | 0.346801 | 922.344ms | 400000 | 30 | 2.07485e+08 | 758320 | 0.0228523 | 4.92097 | 1(Win) | true |
| std::from_chars | 370.966 | 0.276222 | 1256.38ms | 400000 | 30 | 2.42041e+08 | 1.02831e+06 | 0.0710405 | 6.67305 | 2(Loss) | true |
| strtoll/strtoull | 162.999 | 0.0995495 | 2886.16ms | 400000 | 30 | 1.62836e+08 | 2.34032e+06 | 1.64152 | 15.1878 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 357.07 | 1.75953 | 2.6866ms | 800 | 30 | 42402.3 | 2136.67 | 0.465839 | 6.80546 | 1(Win) | true |
| std::from_chars | 319.222 | 1.27432 | 3.0099ms | 800 | 30 | 27827.6 | 2390 | 0.843882 | 7.72196 | 2(Loss) | true |
| strtoll/strtoull | 191.053 | 0.795824 | 4.9294ms | 800 | 30 | 30298.9 | 3993.33 | 0.167224 | 12.844 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 575.713 | 0.261043 | 16.2887ms | 8000 | 48 | 57442.4 | 13252.1 | 0.135016 | 4.29154 | 1(Win) | true |
| std::from_chars | 335.653 | 0.153783 | 27.7067ms | 8000 | 30 | 36655.2 | 22730 | 0.0880669 | 7.36146 | 2(Loss) | true |
| strtoll/strtoull | 195.406 | 1.41057 | 46.7827ms | 8000 | 48 | 1.45591e+07 | 39043.8 | 0.186408 | 12.6571 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 577.328 | 0.595991 | 161.242ms | 80000 | 30 | 1.86095e+07 | 132150 | 0.856518 | 4.28678 | 1(Win) | true |
| std::from_chars | 333.915 | 0.521357 | 276.563ms | 80000 | 30 | 4.25697e+07 | 228483 | 0.217449 | 7.4131 | 2(Loss) | true |
| strtoll/strtoull | 196.781 | 0.265659 | 467.764ms | 80000 | 48 | 5.09218e+07 | 387710 | 0.0947695 | 12.5792 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 572.581 | 0.233697 | 1637.28ms | 800000 | 30 | 2.90894e+08 | 1.33246e+06 | 0.0450093 | 4.32336 | 1(Win) | true |
| std::from_chars | 332.841 | 0.106861 | 2829.26ms | 800000 | 30 | 1.79998e+08 | 2.2922e+06 | 0.0407375 | 7.43672 | 2(Loss) | true |
| strtoll/strtoull | 196.114 | 0.321521 | 4751.67ms | 800000 | 30 | 4.69357e+09 | 3.89028e+06 | 0.124127 | 12.6228 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 605.307 | 2.21273 | 1.6393ms | 800 | 48 | 37336 | 1260.42 | 0.56516 | 4.04823 | 1(Win) | true |
| std::from_chars | 382.266 | 1.24779 | 2.532ms | 800 | 48 | 29769.5 | 1995.83 | 2.00491 | 6.34964 | 2(Loss) | true |
| strtoll/strtoull | 209.743 | 0.857032 | 4.5334ms | 800 | 48 | 46648.9 | 3637.5 | 0.114679 | 11.6858 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 744.18 | 0.360395 | 12.6741ms | 8000 | 48 | 65527.5 | 10252.1 | 0.368481 | 3.31439 | 1(Win) | true |
| std::from_chars | 415.998 | 0.234706 | 22.416ms | 8000 | 30 | 55586.2 | 18340 | 0.127389 | 5.93796 | 2(Loss) | true |
| strtoll/strtoull | 216.334 | 2.02221 | 42.2495ms | 8000 | 30 | 1.52582e+07 | 35266.7 | 0.629285 | 11.437 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 740.718 | 1.27281 | 124.668ms | 80000 | 30 | 5.15614e+07 | 103000 | 0.163567 | 3.34038 | 1(Win) | true |
| std::from_chars | 413.644 | 0.779671 | 222.633ms | 80000 | 30 | 6.20398e+07 | 184443 | 0.178597 | 5.98275 | 2(Loss) | true |
| strtoll/strtoull | 218.572 | 0.417731 | 421.306ms | 80000 | 48 | 1.02053e+08 | 349056 | 0.139499 | 11.3247 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 746.039 | 0.372595 | 1279.16ms | 800000 | 30 | 4.35565e+08 | 1.02265e+06 | 0.0400671 | 3.31796 | 1(Win) | true |
| std::from_chars | 404.82 | 0.0890971 | 2298.16ms | 800000 | 30 | 8.45873e+07 | 1.88464e+06 | 0.199551 | 6.11501 | 2(Loss) | true |
| strtoll/strtoull | 217.013 | 0.268041 | 4309.4ms | 800000 | 30 | 2.664e+09 | 3.51565e+06 | 0.112891 | 11.4078 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 616.932 | 3.64698 | 1.5934ms | 800 | 30 | 61023 | 1236.67 | 2.62467 | 3.88158 | 1(Win) | true |
| std::from_chars | 384.272 | 1.15181 | 2.5107ms | 800 | 48 | 25102 | 1985.42 | 0.894343 | 6.35508 | 2(Loss) | true |
| strtoll/strtoull | 205.459 | 1.40695 | 4.5823ms | 800 | 30 | 81885.1 | 3713.33 | 0.270027 | 11.9654 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 800.006 | 0.422087 | 11.7852ms | 8000 | 30 | 48609.2 | 9536.67 | 6.0234 | 3.08401 | -(Win) | false |
| std::from_chars | 405.891 | 0.265678 | 22.8384ms | 8000 | 30 | 74816.1 | 18796.7 | 4.37511 | 6.08605 | 2(Loss) | true |
| strtoll/strtoull | 211.751 | 2.06209 | 42.918ms | 8000 | 30 | 1.65601e+07 | 36030 | 0 | 11.6803 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 801.603 | 0.971629 | 116.997ms | 80000 | 30 | 2.56556e+07 | 95176.7 | 1.4122 | 3.08688 | 1(Win) | true |
| std::from_chars | 403.472 | 0.724043 | 229.423ms | 80000 | 30 | 5.62344e+07 | 189093 | 0.254932 | 6.13426 | 2(Loss) | true |
| strtoll/strtoull | 214.908 | 0.478923 | 434.32ms | 80000 | 30 | 8.67213e+07 | 355007 | 0.0178432 | 11.5182 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 799.141 | 0.249937 | 1225.33ms | 800000 | 30 | 1.70812e+08 | 954700 | 0.426103 | 3.09757 | 1(Win) | true |
| std::from_chars | 397.49 | 0.413899 | 2338.94ms | 800000 | 30 | 1.89338e+09 | 1.91939e+06 | 0.803299 | 6.22796 | 2(Loss) | true |
| strtoll/strtoull | 214.892 | 0.115686 | 4403.46ms | 800000 | 48 | 8.09737e+08 | 3.55034e+06 | 0.1927 | 11.52 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 462.972 | 1.56463 | 2.0959ms | 800 | 48 | 31910.5 | 1647.92 | 1.30635 | 5.21284 | 1(Win) | true |
| std::from_chars | 298.704 | 1.00927 | 3.1827ms | 800 | 48 | 31897.2 | 2554.17 | 0.557743 | 8.18318 | 2(Loss) | true |
| strtoll/strtoull | 116.243 | 0.568131 | 8.0197ms | 800 | 30 | 41712.6 | 6563.33 | 0.101471 | 21.2343 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 543.662 | 0.324727 | 17.2007ms | 8000 | 30 | 62298.9 | 14033.3 | 0.0889944 | 4.54144 | 1(Win) | true |
| std::from_chars | 315.438 | 0.146658 | 29.797ms | 8000 | 30 | 37747.1 | 24186.7 | 0.261168 | 7.84257 | 2(Loss) | true |
| strtoll/strtoull | 192.97 | 1.03801 | 47.6261ms | 8000 | 30 | 5.05275e+06 | 39536.7 | 0.176738 | 12.8164 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 543.417 | 0.617121 | 179.732ms | 80000 | 30 | 2.25203e+07 | 140397 | 0.0868805 | 4.55427 | 1(Win) | true |
| std::from_chars | 308.802 | 0.481596 | 296.637ms | 80000 | 48 | 6.7956e+07 | 247065 | 0.0547802 | 8.01519 | 2(Loss) | true |
| strtoll/strtoull | 194.272 | 0.450079 | 488.278ms | 80000 | 30 | 9.37256e+07 | 392717 | 3.8902 | 12.7425 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 542.591 | 0.191697 | 1785.7ms | 800000 | 30 | 2.17964e+08 | 1.4061e+06 | 0.0755656 | 4.56203 | 1(Win) | true |
| std::from_chars | 308.475 | 0.123517 | 3033.52ms | 800000 | 30 | 2.79971e+08 | 2.47326e+06 | 0.0433786 | 8.02515 | 2(Loss) | true |
| strtoll/strtoull | 193.11 | 0.227257 | 4845.65ms | 800000 | 30 | 2.41837e+09 | 3.95079e+06 | 0.203594 | 12.8199 | 3(Loss) | true |
