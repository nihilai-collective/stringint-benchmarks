# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 123.624 | 1.33387 | 0.996621ms | 100 | 30 | 3176.46 | 771.433 | 0.56286 | 19.2487 | 1(Win) | true |
| std::from_chars | 107.472 | 1.23091 | 1.21357ms | 100 | 30 | 3579.14 | 887.367 | 0.407782 | 22.2643 | 2(Loss) | true |
| strtoll/strtoull | 70.3801 | 0.597898 | 1.69959ms | 100 | 30 | 1969.14 | 1355.03 | 0.180175 | 34.4153 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 128.815 | 0.933904 | 8.86765ms | 1000 | 30 | 143414 | 7403.43 | 0.621999 | 19.1454 | 1(Win) | true |
| std::from_chars | 118.384 | 0.298047 | 9.76714ms | 1000 | 30 | 17294.4 | 8055.77 | 0.703157 | 20.8242 | 2(Loss) | true |
| strtoll/strtoull | 70.7701 | 0.208986 | 16.2674ms | 1000 | 30 | 23793.3 | 13475.7 | 0.68647 | 34.9059 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 125.441 | 0.736754 | 90.7045ms | 10000 | 30 | 9.41214e+06 | 76025.9 | 0.535417 | 19.7291 | 1(Win) | true |
| std::from_chars | 122.209 | 0.493048 | 94.4087ms | 10000 | 30 | 4.44116e+06 | 78036.6 | 0.901669 | 20.2511 | 2(Loss) | true |
| strtoll/strtoull | 71.4164 | 0.320559 | 161.149ms | 10000 | 30 | 5.49719e+06 | 133537 | 0.00851272 | 34.6578 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 127.412 | 0.104426 | 901.673ms | 100000 | 48 | 2.93248e+07 | 748497 | 0.125088 | 19.4296 | 1(Win) | true |
| std::from_chars | 120.974 | 0.269702 | 956.889ms | 100000 | 30 | 1.35614e+08 | 788330 | 0.760264 | 20.4637 | 2(Loss) | true |
| strtoll/strtoull | 69.883 | 0.129928 | 1653.76ms | 100000 | 48 | 1.50904e+08 | 1.36467e+06 | 0.383393 | 35.425 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 187.461 | 2.95515 | 0.664771ms | 100 | 30 | 6780.48 | 508.733 | 3.81607 | 12.4797 | 1(Win) | true |
| std::from_chars | 158.12 | 1.83589 | 0.784832ms | 100 | 30 | 3678.26 | 603.133 | 1.75381 | 14.9067 | 2(Loss) | true |
| strtoll/strtoull | 93.1171 | 0.576738 | 1.34537ms | 100 | 30 | 1046.7 | 1024.17 | 0.874133 | 25.835 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 208.306 | 0.501323 | 5.63044ms | 1000 | 30 | 15803.5 | 4578.23 | 1.34664 | 11.8101 | 1(Win) | true |
| std::from_chars | 198.728 | 0.555761 | 5.83291ms | 1000 | 30 | 21339.3 | 4798.9 | 1.0919 | 12.3803 | 2(Loss) | true |
| strtoll/strtoull | 94.4033 | 0.154515 | 12.3631ms | 1000 | 48 | 11695.2 | 10102.1 | 0.11157 | 26.1387 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 197.822 | 0.533775 | 57.5206ms | 10000 | 48 | 3.17839e+06 | 48208.7 | 0.0444101 | 12.5075 | 1(Win) | true |
| std::from_chars | 191.155 | 0.601676 | 59.3897ms | 10000 | 30 | 2.70319e+06 | 49890.2 | 0.0569909 | 12.9441 | 2(Loss) | true |
| strtoll/strtoull | 95.3858 | 0.342901 | 120.114ms | 10000 | 48 | 5.64172e+06 | 99980.8 | 0.0760432 | 25.947 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 198.128 | 0.154254 | 586.008ms | 100000 | 48 | 2.64621e+07 | 481343 | 0.101153 | 12.4946 | 1(Win) | true |
| std::from_chars | 190.845 | 0.277495 | 596.559ms | 100000 | 30 | 5.76861e+07 | 499712 | 0.267633 | 12.9715 | 2(Loss) | true |
| strtoll/strtoull | 92.108 | 0.113674 | 1261.73ms | 100000 | 30 | 4.15578e+07 | 1.03539e+06 | 0.0229113 | 26.8764 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 205.859 | 1.16537 | 0.609779ms | 100 | 30 | 874.409 | 463.267 | 1.2236 | 11.2833 | 1(Win) | true |
| std::from_chars | 171.05 | 0.903384 | 0.741457ms | 100 | 48 | 1217.7 | 557.542 | 3.47201 | 13.7148 | 2(Loss) | true |
| strtoll/strtoull | 99.2205 | 0.57996 | 1.22981ms | 100 | 30 | 932.213 | 961.167 | 0.695237 | 24.206 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 216.787 | 0.411761 | 5.38431ms | 1000 | 48 | 15749.4 | 4399.12 | 0.0494172 | 11.3451 | 1(Win) | true |
| std::from_chars | 198.77 | 0.574079 | 5.80372ms | 1000 | 30 | 22759.4 | 4797.87 | 0.264705 | 12.3828 | 2(Loss) | true |
| strtoll/strtoull | 98.0343 | 0.194951 | 11.7339ms | 1000 | 30 | 10789.9 | 9727.97 | 0.278401 | 25.155 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 232.025 | 0.700635 | 49.3906ms | 10000 | 30 | 2.48791e+06 | 41102.2 | 0.0412318 | 10.6621 | 1(Win) | true |
| std::from_chars | 211.421 | 0.884216 | 54.0679ms | 10000 | 48 | 7.63596e+06 | 45107.9 | 0.753855 | 11.6998 | 2(Loss) | true |
| strtoll/strtoull | 101.89 | 0.401603 | 114.905ms | 10000 | 30 | 4.23887e+06 | 93598.3 | 0.871241 | 24.2904 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 226.382 | 0.269912 | 522.005ms | 100000 | 30 | 3.87866e+07 | 421268 | 0.188226 | 10.9347 | 1(Win) | true |
| std::from_chars | 209.421 | 0.185277 | 546.817ms | 100000 | 30 | 2.13562e+07 | 455387 | 0.0474609 | 11.8205 | 2(Loss) | true |
| strtoll/strtoull | 99.9822 | 0.16866 | 1143.54ms | 100000 | 30 | 7.76424e+07 | 953844 | 0.0650144 | 24.7606 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 174.092 | 1.02294 | 0.698722ms | 100 | 30 | 942.028 | 547.8 | 0.242807 | 13.476 | 1(Win) | true |
| std::from_chars | 137.741 | 1.66506 | 0.854958ms | 100 | 30 | 3987.07 | 692.367 | 0.0865843 | 17.2373 | 2(Loss) | true |
| strtoll/strtoull | 85.9967 | 0.44445 | 1.40086ms | 100 | 30 | 728.792 | 1108.97 | 0.485324 | 28.0443 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 151.801 | 0.375377 | 7.68746ms | 1000 | 30 | 16684.3 | 6282.4 | 0.0526326 | 16.2335 | 1(Win) | true |
| vn::from_chars | 149.23 | 0.360405 | 7.70312ms | 1000 | 30 | 15914.4 | 6390.63 | 0.897046 | 16.516 | 2(Loss) | true |
| strtoll/strtoull | 88.4448 | 0.156332 | 13.2027ms | 1000 | 48 | 13639.4 | 10782.7 | 0.282908 | 27.9137 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 197.077 | 0.751107 | 58.0542ms | 10000 | 48 | 6.3412e+06 | 48390.8 | 0.323834 | 12.5527 | 1(Win) | true |
| std::from_chars | 159.63 | 0.445498 | 72.5868ms | 10000 | 30 | 2.12514e+06 | 59743 | 0.393218 | 15.502 | 2(Loss) | true |
| strtoll/strtoull | 88.5926 | 0.433273 | 129.492ms | 10000 | 30 | 6.52602e+06 | 107647 | 0.140998 | 27.9367 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 186.661 | 0.166376 | 615.341ms | 100000 | 30 | 2.16768e+07 | 510913 | 0.0795354 | 13.2613 | 1(Win) | true |
| std::from_chars | 170.901 | 0.155945 | 679.54ms | 100000 | 30 | 2.27185e+07 | 558029 | 0.492945 | 14.4855 | 2(Loss) | true |
| strtoll/strtoull | 88.494 | 0.148762 | 1314.85ms | 100000 | 30 | 7.71038e+07 | 1.07767e+06 | 0.0379473 | 27.974 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 215.388 | 0.545107 | 1.13456ms | 200 | 48 | 1118.47 | 885.542 | 2.44115 | 11.1174 | 1(Win) | true |
| std::from_chars | 172.19 | 0.662652 | 1.40468ms | 200 | 30 | 1616.36 | 1107.7 | 0.486846 | 14.0092 | 2(Loss) | true |
| strtoll/strtoull | 114.585 | 0.925144 | 2.04834ms | 200 | 30 | 7114.46 | 1664.57 | 1.14028 | 21.2203 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 223.968 | 0.231245 | 10.4264ms | 2000 | 30 | 11634.6 | 8516.17 | 0.423533 | 11.0153 | 1(Win) | true |
| std::from_chars | 191.053 | 0.241735 | 12.3383ms | 2000 | 30 | 17472.5 | 9983.37 | 0.632014 | 12.9203 | 2(Loss) | true |
| strtoll/strtoull | 117.468 | 0.160893 | 19.8713ms | 2000 | 30 | 20474.5 | 16237.1 | 1.03671 | 21.0379 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 219.736 | 0.636207 | 104.05ms | 20000 | 48 | 1.46384e+07 | 86801.8 | 0.203192 | 11.2621 | 1(Win) | true |
| std::from_chars | 206.26 | 0.451732 | 111.418ms | 20000 | 30 | 5.23495e+06 | 92472.9 | 0.000310903 | 11.9993 | 2(Loss) | true |
| strtoll/strtoull | 117.366 | 0.342152 | 196.065ms | 20000 | 30 | 9.27543e+06 | 162513 | 0.106916 | 21.0898 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 215.374 | 0.109228 | 1050.02ms | 200000 | 30 | 2.80713e+07 | 885599 | 0.0193226 | 11.4947 | 1(Win) | true |
| std::from_chars | 205.644 | 0.105429 | 1126.98ms | 200000 | 30 | 2.86859e+07 | 927500 | 0.165229 | 12.0386 | 2(Loss) | true |
| strtoll/strtoull | 117.215 | 0.0867431 | 1965.4ms | 200000 | 30 | 5.97705e+07 | 1.62723e+06 | 0.0011963 | 21.1207 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 279.312 | 0.561374 | 0.873235ms | 200 | 48 | 705.388 | 682.875 | 1.41362 | 8.4824 | 1(Win) | true |
| std::from_chars | 250.035 | 0.447815 | 0.986806ms | 200 | 48 | 560.142 | 762.833 | 0.213657 | 9.52219 | 2(Loss) | true |
| strtoll/strtoull | 143.087 | 1.27268 | 1.6858ms | 200 | 30 | 8634.21 | 1333 | 0.879765 | 16.9173 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 304.26 | 0.292606 | 7.70037ms | 2000 | 48 | 16150.2 | 6268.81 | 0.206748 | 8.09818 | 1(Win) | true |
| std::from_chars | 272.768 | 2.45087 | 8.55886ms | 2000 | 48 | 1.40979e+06 | 6992.56 | 2.38062 | 9.03876 | 2(Loss) | true |
| strtoll/strtoull | 146.198 | 0.145939 | 15.9666ms | 2000 | 30 | 10875.2 | 13046.3 | 0.119813 | 16.8965 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 316.054 | 0.599854 | 72.2169ms | 20000 | 30 | 3.93143e+06 | 60348.9 | 0.185101 | 7.8286 | 1(Win) | true |
| vn::from_chars | 310.015 | 0.427187 | 74.4497ms | 20000 | 48 | 3.31566e+06 | 61524.3 | 0.104058 | 7.98151 | 2(Loss) | true |
| strtoll/strtoull | 147.27 | 0.51265 | 156.143ms | 20000 | 30 | 1.32249e+07 | 129513 | 0.149308 | 16.806 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 316.191 | 0.206778 | 721.805ms | 200000 | 30 | 4.66757e+07 | 603227 | 0.188576 | 7.82931 | 1(Win) | true |
| vn::from_chars | 312.076 | 0.12035 | 734.187ms | 200000 | 48 | 2.59702e+07 | 611181 | 0.000966698 | 7.93257 | 2(Loss) | true |
| strtoll/strtoull | 146.045 | 0.139931 | 1571.84ms | 200000 | 30 | 1.00193e+08 | 1.306e+06 | 0.0613904 | 16.9512 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 316.616 | 0.574117 | 0.777431ms | 200 | 48 | 574.163 | 602.417 | 0.251131 | 7.445 | 1(Win) | true |
| std::from_chars | 249.926 | 0.873073 | 0.986656ms | 200 | 30 | 1331.87 | 763.167 | 0.464636 | 9.52883 | 2(Loss) | true |
| strtoll/strtoull | 150.803 | 0.411713 | 1.58018ms | 200 | 48 | 1301.57 | 1264.79 | 0.218923 | 15.9954 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 328.451 | 0.371441 | 7.11902ms | 2000 | 30 | 13957.9 | 5807.1 | 0.543077 | 7.5018 | 1(Win) | true |
| std::from_chars | 279.153 | 0.44305 | 8.47243ms | 2000 | 30 | 27491.8 | 6832.63 | 0.335006 | 8.83088 | 2(Loss) | true |
| strtoll/strtoull | 153.768 | 0.174134 | 15.0855ms | 2000 | 30 | 13996.5 | 12404.1 | 0.088793 | 16.0623 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 345.348 | 0.824717 | 66.5403ms | 20000 | 30 | 6.22412e+06 | 55229.8 | 0.293062 | 7.16464 | 1(Win) | true |
| std::from_chars | 317.462 | 0.659777 | 72.0357ms | 20000 | 30 | 4.71403e+06 | 60081.1 | 0.248061 | 7.79441 | 2(Loss) | true |
| strtoll/strtoull | 155.781 | 0.355279 | 147.451ms | 20000 | 30 | 5.67666e+06 | 122438 | 0.0170796 | 15.888 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 332.526 | 0.239398 | 687.005ms | 200000 | 48 | 9.05091e+07 | 573594 | 0.562581 | 7.44495 | 1(Win) | true |
| std::from_chars | 313.328 | 0.180528 | 723.216ms | 200000 | 30 | 3.62301e+07 | 608738 | 0.159509 | 7.90078 | 2(Loss) | true |
| strtoll/strtoull | 155.495 | 0.139985 | 1512.75ms | 200000 | 30 | 8.84535e+07 | 1.22663e+06 | 0.0264924 | 15.9207 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 375.247 | 0.805714 | 0.681817ms | 200 | 48 | 805.062 | 508.292 | 1.30041 | 6.22344 | 1(Win) | true |
| std::from_chars | 271.818 | 0.473551 | 0.892123ms | 200 | 30 | 331.252 | 701.7 | 0.599146 | 8.73583 | 2(Loss) | true |
| strtoll/strtoull | 160.989 | 0.387926 | 1.49018ms | 200 | 30 | 633.702 | 1184.77 | 0.3756 | 14.9973 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 387.749 | 0.456705 | 6.08835ms | 2000 | 30 | 15140.9 | 4919.03 | 0.0137203 | 6.34572 | 1(Win) | true |
| std::from_chars | 283.181 | 0.248211 | 8.28637ms | 2000 | 30 | 8384.81 | 6735.43 | 0.00705275 | 8.70263 | 2(Loss) | true |
| strtoll/strtoull | 164.822 | 0.115438 | 14.195ms | 2000 | 30 | 5353.59 | 11572.2 | 0.135855 | 14.982 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 422.131 | 1.00817 | 53.8582ms | 20000 | 48 | 9.96044e+06 | 45183.9 | 0.330246 | 5.86053 | 1(Win) | true |
| std::from_chars | 386.317 | 0.551723 | 60.286ms | 20000 | 30 | 2.22606e+06 | 49372.7 | 0.027673 | 6.40467 | 2(Loss) | true |
| strtoll/strtoull | 165.786 | 0.66047 | 137.817ms | 20000 | 30 | 1.73218e+07 | 115049 | 0.460972 | 14.9281 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 438.994 | 0.258097 | 521.366ms | 200000 | 30 | 3.77249e+07 | 434482 | 0.593028 | 5.63855 | 1(Win) | true |
| std::from_chars | 381.762 | 0.216448 | 600.244ms | 200000 | 30 | 3.50836e+07 | 499618 | 0.0110897 | 6.48449 | 2(Loss) | true |
| strtoll/strtoull | 167.91 | 0.201626 | 1384.21ms | 200000 | 30 | 1.57371e+08 | 1.13594e+06 | 0.164243 | 14.7431 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 315.83 | 1.68174 | 1.50326ms | 400 | 30 | 12378.1 | 1207.83 | 0.31144 | 7.64617 | 1(Win) | true |
| std::from_chars | 228.909 | 1.06942 | 2.05347ms | 400 | 30 | 9528.12 | 1666.47 | 0.0355169 | 10.6252 | 2(Loss) | true |
| strtoll/strtoull | 158.97 | 0.589919 | 2.99078ms | 400 | 30 | 6011.69 | 2399.63 | 0.102899 | 15.3812 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 342.956 | 0.411875 | 13.527ms | 4000 | 30 | 62964.6 | 11123 | 1.28847 | 7.1994 | 1(Win) | true |
| std::from_chars | 285.487 | 0.230816 | 16.2285ms | 4000 | 30 | 28536.5 | 13362.1 | 0.345196 | 8.64933 | 2(Loss) | true |
| strtoll/strtoull | 164.742 | 0.176167 | 28.2222ms | 4000 | 30 | 49920.7 | 23155.6 | 0.306696 | 15.0074 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 341.933 | 0.319399 | 133.859ms | 40000 | 48 | 6.0946e+06 | 111563 | 0.206151 | 7.23832 | 1(Win) | true |
| std::from_chars | 295.134 | 0.582456 | 155.887ms | 40000 | 30 | 1.70031e+07 | 129253 | 0.165557 | 8.38589 | 2(Loss) | true |
| strtoll/strtoull | 165.026 | 0.447353 | 283.339ms | 40000 | 30 | 3.20802e+07 | 231157 | 0.0928224 | 14.9996 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 340.763 | 0.0590982 | 1366.19ms | 400000 | 30 | 1.31306e+07 | 1.11946e+06 | 0.0915824 | 7.26518 | 1(Win) | true |
| std::from_chars | 288.275 | 0.14615 | 1581.04ms | 400000 | 30 | 1.12208e+08 | 1.32328e+06 | 0.172293 | 8.58742 | 2(Loss) | true |
| strtoll/strtoull | 165.073 | 0.0889565 | 2782.37ms | 400000 | 30 | 1.26778e+08 | 2.31092e+06 | 0.0192053 | 14.9972 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 417.927 | 1.22031 | 1.19225ms | 400 | 30 | 3722.05 | 912.767 | 1.59914 | 5.73075 | 1(Win) | true |
| std::from_chars | 289.061 | 0.870027 | 1.6464ms | 400 | 48 | 6327.75 | 1319.69 | 0.628436 | 8.37667 | 2(Loss) | true |
| strtoll/strtoull | 185.504 | 0.597025 | 2.58509ms | 400 | 30 | 4521.9 | 2056.4 | 0.388915 | 13.1452 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 448.762 | 0.396289 | 10.4202ms | 4000 | 30 | 34043.4 | 8500.5 | 0.791662 | 5.4966 | 1(Win) | true |
| std::from_chars | 360.971 | 0.287329 | 12.9299ms | 4000 | 30 | 27660.1 | 10567.9 | 0.590785 | 6.83884 | 2(Loss) | true |
| strtoll/strtoull | 190.508 | 1.19952 | 23.9604ms | 4000 | 30 | 1.73072e+06 | 20023.8 | 0.117269 | 12.9757 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 442.694 | 0.403621 | 103.648ms | 40000 | 48 | 5.80632e+06 | 86170 | 0.11617 | 5.59039 | 1(Win) | true |
| std::from_chars | 380.603 | 0.456466 | 120.874ms | 40000 | 30 | 6.27931e+06 | 100228 | 0.0707097 | 6.50204 | 2(Loss) | true |
| strtoll/strtoull | 193.785 | 0.504397 | 236.686ms | 40000 | 30 | 2.95763e+07 | 196852 | 0.00462255 | 12.7731 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 433.663 | 0.178901 | 1080.24ms | 400000 | 30 | 7.42955e+07 | 879645 | 0.0889842 | 5.70862 | 1(Win) | true |
| std::from_chars | 383.418 | 0.060222 | 1222.76ms | 400000 | 30 | 1.07698e+07 | 994918 | 0.0721014 | 6.45638 | 2(Loss) | true |
| strtoll/strtoull | 193.34 | 0.124444 | 2472.83ms | 400000 | 30 | 1.80862e+08 | 1.97305e+06 | 0.0882909 | 12.8047 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 403.876 | 1.00738 | 1.18739ms | 400 | 48 | 4345.62 | 944.521 | 2.07725 | 5.93781 | 1(Win) | true |
| std::from_chars | 284.158 | 1.56585 | 1.65688ms | 400 | 48 | 21210.1 | 1342.46 | 0.161034 | 8.52172 | 2(Loss) | true |
| strtoll/strtoull | 188.543 | 0.371506 | 2.49551ms | 400 | 48 | 2711.89 | 2023.25 | 2.13869 | 12.9376 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 462.664 | 0.269647 | 10.1994ms | 4000 | 30 | 14828.6 | 8245.07 | 1.35002 | 5.3315 | 1(Win) | true |
| std::from_chars | 360.712 | 0.178128 | 12.9322ms | 4000 | 48 | 17033.6 | 10575.5 | 0.5839 | 6.84232 | 2(Loss) | true |
| strtoll/strtoull | 199.791 | 0.105498 | 23.2721ms | 4000 | 30 | 12172.4 | 19093.4 | 1.17441 | 12.3708 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 467.839 | 0.449708 | 99.2398ms | 40000 | 48 | 6.454e+06 | 81538.7 | 0.178639 | 5.28977 | 1(Win) | true |
| std::from_chars | 387.748 | 0.707608 | 118.581ms | 40000 | 30 | 1.45388e+07 | 98380.8 | 0.00566284 | 6.382 | 2(Loss) | true |
| strtoll/strtoull | 202.11 | 0.294153 | 230.065ms | 40000 | 30 | 9.24722e+06 | 188743 | 0.0556312 | 12.2471 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 475.28 | 0.107832 | 967.743ms | 400000 | 30 | 2.2472e+07 | 802622 | 0.281619 | 5.20877 | 1(Win) | true |
| std::from_chars | 378.535 | 0.37296 | 1197.85ms | 400000 | 30 | 4.23794e+08 | 1.00775e+06 | 0.358917 | 6.53987 | 2(Loss) | true |
| strtoll/strtoull | 202.057 | 0.115061 | 2271.73ms | 400000 | 30 | 1.41563e+08 | 1.88793e+06 | 0.0328788 | 12.2523 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 506.432 | 2.14672 | 0.95608ms | 400 | 48 | 12550.7 | 753.25 | 0.464589 | 4.69339 | 1(Win) | true |
| std::from_chars | 281.722 | 1.27536 | 1.6397ms | 400 | 30 | 8946.75 | 1354.07 | 0.910121 | 8.59933 | 2(Loss) | true |
| strtoll/strtoull | 202.03 | 0.435117 | 2.32206ms | 400 | 48 | 3239.99 | 1888.19 | 0.731986 | 12.0561 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 575.858 | 0.301329 | 8.07667ms | 4000 | 30 | 11953.4 | 6624.37 | 1.02997 | 4.28044 | 1(Win) | true |
| std::from_chars | 333.45 | 0.14561 | 14.1374ms | 4000 | 30 | 8324.64 | 11440.1 | 3.71282 | 7.40413 | 2(Loss) | true |
| strtoll/strtoull | 215.971 | 0.120356 | 21.7717ms | 4000 | 30 | 13557.6 | 17663 | 0.0829672 | 11.4428 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 595.968 | 0.596807 | 76.15ms | 40000 | 30 | 4.37788e+06 | 64008.4 | 0.0815373 | 4.15213 | 1(Win) | true |
| std::from_chars | 438.872 | 0.615359 | 105.143ms | 40000 | 30 | 8.5827e+06 | 86920.6 | 0.146165 | 5.63814 | 2(Loss) | true |
| strtoll/strtoull | 217.936 | 0.271884 | 210.758ms | 40000 | 48 | 1.0871e+07 | 175037 | 0.0343928 | 11.3574 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 598.114 | 0.144595 | 763.831ms | 400000 | 30 | 2.55142e+07 | 637788 | 0.00995728 | 4.13893 | 1(Win) | true |
| std::from_chars | 462.719 | 0.153557 | 991.48ms | 400000 | 30 | 4.80776e+07 | 824408 | 0.302202 | 5.34967 | 2(Loss) | true |
| strtoll/strtoull | 213.777 | 0.220984 | 2130.96ms | 400000 | 30 | 4.66486e+08 | 1.78443e+06 | 0.135903 | 11.5805 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 630.095 | 1.0696 | 1.52013ms | 800 | 30 | 5031.87 | 1210.83 | 0.42489 | 3.83271 | 1(Win) | true |
| std::from_chars | 365.593 | 0.725014 | 2.59619ms | 800 | 48 | 10988 | 2086.85 | 0.284109 | 6.67799 | 2(Loss) | true |
| strtoll/strtoull | 238.879 | 0.425912 | 3.8897ms | 800 | 30 | 5551.18 | 3193.83 | 0.113629 | 10.2657 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 734.205 | 0.338268 | 12.644ms | 8000 | 30 | 37067.1 | 10391.4 | 0.487706 | 3.36255 | 1(Win) | true |
| std::from_chars | 401.647 | 0.164827 | 23.0752ms | 8000 | 30 | 29408.1 | 18995.3 | 2.74302 | 6.15398 | 2(Loss) | true |
| strtoll/strtoull | 247.544 | 1.32113 | 36.9354ms | 8000 | 48 | 7.95803e+06 | 30820.3 | 0.198823 | 9.99043 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 698.948 | 0.513087 | 130.576ms | 80000 | 30 | 9.41011e+06 | 109155 | 0.0952778 | 3.54102 | 1(Win) | true |
| std::from_chars | 396.118 | 0.294793 | 231.565ms | 80000 | 48 | 1.54741e+07 | 192604 | 0.301756 | 6.24868 | 2(Loss) | true |
| strtoll/strtoull | 247.636 | 0.387129 | 370.419ms | 80000 | 30 | 4.26761e+07 | 308089 | 0.00695773 | 9.99605 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 686.586 | 0.0952092 | 1361.57ms | 800000 | 30 | 3.35791e+07 | 1.11121e+06 | 0.101254 | 3.60561 | 1(Win) | true |
| std::from_chars | 401.793 | 0.211889 | 2381.36ms | 800000 | 30 | 4.85639e+08 | 1.89884e+06 | 1.31581 | 6.16164 | 2(Loss) | true |
| strtoll/strtoull | 245.286 | 0.14205 | 4316.09ms | 800000 | 30 | 5.85649e+08 | 3.1104e+06 | 0.19293 | 10.0929 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 828.176 | 2.17961 | 1.15108ms | 800 | 48 | 19352.3 | 921.229 | 0.82403 | 2.88638 | 1(Win) | true |
| std::from_chars | 400.598 | 0.960396 | 2.34644ms | 800 | 30 | 10036.5 | 1904.5 | 0.534236 | 6.08504 | 2(Loss) | true |
| strtoll/strtoull | 271.68 | 0.418822 | 3.49975ms | 800 | 30 | 4149.98 | 2808.23 | 0.0118713 | 9.01546 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1172.41 | 0.591398 | 7.89698ms | 8000 | 30 | 44432.9 | 6507.47 | 2.23157 | 2.10134 | 1(Win) | true |
| std::from_chars | 498.317 | 0.156602 | 18.5402ms | 8000 | 30 | 17245.9 | 15310.3 | 0.0137143 | 4.95755 | 2(Loss) | true |
| strtoll/strtoull | 280.105 | 0.606135 | 32.8081ms | 8000 | 48 | 1.30833e+06 | 27237.6 | 0.116767 | 8.82759 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1182.45 | 0.616932 | 77.9003ms | 80000 | 30 | 4.75349e+06 | 64522.1 | 0.449455 | 2.09233 | 1(Win) | true |
| std::from_chars | 506.052 | 0.407387 | 181.934ms | 80000 | 30 | 1.13169e+07 | 150763 | 0.201406 | 4.89076 | 2(Loss) | true |
| strtoll/strtoull | 281.08 | 0.250937 | 326.787ms | 80000 | 30 | 1.39179e+07 | 271432 | 0.0793831 | 8.8067 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1108.86 | 0.209238 | 826.269ms | 800000 | 30 | 6.2177e+07 | 688041 | 0.0517918 | 2.23248 | 1(Win) | true |
| std::from_chars | 503.921 | 0.127385 | 1827.53ms | 800000 | 30 | 1.11587e+08 | 1.51401e+06 | 0.0784956 | 4.91247 | 2(Loss) | true |
| strtoll/strtoull | 276.027 | 0.152215 | 3320.64ms | 800000 | 48 | 8.49639e+08 | 2.764e+06 | 0.0681027 | 8.96887 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 840.647 | 1.9195 | 1.12204ms | 800 | 48 | 14567 | 907.562 | 4.37316 | 2.83753 | 1(Win) | true |
| std::from_chars | 404.571 | 0.928916 | 2.33346ms | 800 | 30 | 9205.89 | 1885.8 | 0.0746252 | 6.02754 | 2(Loss) | true |
| strtoll/strtoull | 276.711 | 0.975394 | 3.38868ms | 800 | 30 | 21697.4 | 2757.17 | 0.188501 | 8.854 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1235.21 | 0.398686 | 7.69772ms | 8000 | 48 | 29107.2 | 6176.58 | 0.607836 | 1.99441 | 1(Win) | true |
| std::from_chars | 501.387 | 0.151193 | 18.532ms | 8000 | 30 | 15878.7 | 15216.6 | 0.508196 | 4.92807 | 2(Loss) | true |
| strtoll/strtoull | 288.773 | 0.588343 | 31.9094ms | 8000 | 48 | 1.15976e+06 | 26420 | 0.263874 | 8.56246 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1219.48 | 0.635437 | 75.4031ms | 80000 | 30 | 4.74126e+06 | 62562.5 | 0.348966 | 2.02913 | 1(Win) | true |
| std::from_chars | 507.21 | 0.563107 | 180.567ms | 80000 | 30 | 2.15232e+07 | 150419 | 0.0308567 | 4.87939 | 2(Loss) | true |
| strtoll/strtoull | 289.142 | 0.389576 | 318.395ms | 80000 | 30 | 3.17004e+07 | 263863 | 0.0534839 | 8.56089 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1149.9 | 0.186025 | 810.484ms | 800000 | 30 | 4.57006e+07 | 663482 | 0.217789 | 2.15275 | 1(Win) | true |
| std::from_chars | 506.639 | 0.117942 | 1804.91ms | 800000 | 30 | 9.46333e+07 | 1.50588e+06 | 0.180972 | 4.88619 | 2(Loss) | true |
| strtoll/strtoull | 282.906 | 0.184045 | 3235.99ms | 800000 | 48 | 1.18245e+09 | 2.6968e+06 | 0.0587759 | 8.75081 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 609.62 | 1.2547 | 1.5779ms | 800 | 30 | 7397.16 | 1251.5 | 0.28054 | 3.96604 | 1(Win) | true |
| std::from_chars | 412.667 | 0.837658 | 2.28021ms | 800 | 30 | 7195.06 | 1848.8 | 0.382788 | 5.903 | 2(Loss) | true |
| strtoll/strtoull | 243.282 | 0.318355 | 3.95328ms | 800 | 30 | 2990.24 | 3136.03 | 0.00212578 | 10.0814 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 648.548 | 1.60851 | 14.1358ms | 8000 | 48 | 1.71865e+06 | 11763.8 | 1.31814 | 3.80764 | 1(Win) | true |
| std::from_chars | 453.501 | 0.199584 | 21.1692ms | 8000 | 30 | 33821.7 | 16823.3 | 0.0136696 | 5.4484 | 2(Loss) | true |
| strtoll/strtoull | 252.335 | 0.850898 | 36.3587ms | 8000 | 30 | 1.98564e+06 | 30235.2 | 0.193858 | 9.80092 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 716.851 | 0.709587 | 126.399ms | 80000 | 30 | 1.71102e+07 | 106429 | 0.260501 | 3.4524 | 1(Win) | true |
| std::from_chars | 427.931 | 0.521041 | 210.838ms | 80000 | 48 | 4.14206e+07 | 178285 | 0.203518 | 5.7838 | 2(Loss) | true |
| strtoll/strtoull | 255.482 | 0.257932 | 358.743ms | 80000 | 30 | 1.77989e+07 | 298628 | 0.135547 | 9.68939 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 689.175 | 0.140599 | 1334.22ms | 800000 | 30 | 7.26786e+07 | 1.10703e+06 | 0.444855 | 3.59212 | 1(Win) | true |
| std::from_chars | 443.076 | 0.138461 | 2094.89ms | 800000 | 48 | 2.72846e+08 | 1.72191e+06 | 0.0733533 | 5.58717 | 2(Loss) | true |
| strtoll/strtoull | 250.644 | 0.0967655 | 3665.27ms | 800000 | 30 | 2.60272e+08 | 3.04391e+06 | 0.28856 | 9.8768 | 3(Loss) | true |
