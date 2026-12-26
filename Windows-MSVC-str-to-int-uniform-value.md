# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 7763 64-Core Processor-AVX2): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 93.4975 | 1.84466 | 1.306ms | 100 | 30 | 10620.7 | 1020 | 0.0816327 | 24.3367 | 1(Win) | true |
| std::from_chars | 73.1719 | 1.35082 | 1.6436ms | 100 | 30 | 9298.85 | 1303.33 | 2.08877 | 30.4787 | 2(Loss) | true |
| strtoll/strtoull | 41.7287 | 0.974841 | 2.8541ms | 100 | 48 | 23825.4 | 2285.42 | 1.77292 | 54.9006 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 102.179 | 0.338166 | 11.5372ms | 1000 | 30 | 29885.1 | 9333.33 | 2.9042 | 22.7515 | 1(Win) | true |
| std::from_chars | 79.5834 | 1.49978 | 14.4146ms | 1000 | 30 | 969023 | 11983.3 | 3.24526 | 29.1982 | 2(Loss) | true |
| strtoll/strtoull | 43.1983 | 0.465134 | 26.6228ms | 1000 | 30 | 316333 | 22076.7 | 0.34045 | 53.8779 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 98.8413 | 0.805873 | 116.568ms | 10000 | 48 | 2.902e+07 | 96485.4 | 0.289741 | 23.5833 | 1(Win) | true |
| std::from_chars | 82.2582 | 1.24922 | 139.306ms | 10000 | 30 | 6.29279e+07 | 115937 | 0.333835 | 28.3405 | 2(Loss) | true |
| strtoll/strtoull | 44.2408 | 0.544033 | 260.777ms | 10000 | 48 | 6.60155e+07 | 215565 | 0.166147 | 52.6976 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 102.733 | 0.249249 | 1129.56ms | 100000 | 48 | 2.56972e+08 | 928300 | 0.0643165 | 22.6989 | 1(Win) | true |
| std::from_chars | 81.4896 | 0.254667 | 1406.34ms | 100000 | 48 | 4.26366e+08 | 1.1703e+06 | 0.103108 | 28.615 | 2(Loss) | true |
| strtoll/strtoull | 44.1816 | 0.145429 | 2642.1ms | 100000 | 30 | 2.95623e+08 | 2.15853e+06 | 0.222841 | 52.7797 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 134.954 | 2.79198 | 0.9116ms | 100 | 30 | 11678.2 | 706.667 | 0 | 16.4723 | 1(Win) | true |
| std::from_chars | 93.4212 | 2.71986 | 1.2762ms | 100 | 48 | 37003.5 | 1020.83 | 0.409836 | 24.2908 | 2(Loss) | true |
| strtoll/strtoull | 50.8175 | 1.41521 | 2.3475ms | 100 | 30 | 21160.9 | 1876.67 | 0.356506 | 45.1047 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 163.862 | 0.700974 | 7.1881ms | 1000 | 30 | 49931 | 5820 | 0.983227 | 14.1446 | 1(Win) | true |
| std::from_chars | 107.004 | 0.521443 | 10.878ms | 1000 | 48 | 103670 | 8912.5 | 0.668298 | 21.6652 | 2(Loss) | true |
| strtoll/strtoull | 51.5268 | 1.44622 | 21.8667ms | 1000 | 48 | 3.43908e+06 | 18508.3 | 1.7687 | 45.1699 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 155.372 | 1.47351 | 72.9442ms | 10000 | 30 | 2.45403e+07 | 61380 | 0.0630915 | 14.9979 | 1(Win) | true |
| std::from_chars | 110.562 | 1.1234 | 104.273ms | 10000 | 30 | 2.81694e+07 | 86256.7 | 0.223636 | 21.0814 | 2(Loss) | true |
| strtoll/strtoull | 54.3301 | 0.722553 | 213.16ms | 10000 | 48 | 7.72146e+07 | 175533 | 0.0208931 | 42.9103 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 164.887 | 0.36937 | 708.955ms | 100000 | 30 | 1.36922e+08 | 578380 | 0.0466603 | 14.142 | 1(Win) | true |
| std::from_chars | 106.959 | 1.48491 | 1061.79ms | 100000 | 30 | 5.25887e+09 | 891630 | 1.34363 | 21.8007 | 2(Loss) | true |
| strtoll/strtoull | 54.1097 | 0.244776 | 2139.57ms | 100000 | 30 | 5.58351e+08 | 1.76248e+06 | 0.188157 | 43.0966 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 149.012 | 3.05232 | 0.8929ms | 100 | 30 | 11448.3 | 640 | 1.05263 | 14.8473 | 1(Win) | true |
| std::from_chars | 99.3411 | 2.03488 | 1.2719ms | 100 | 30 | 11448.3 | 960 | 1.05263 | 22.663 | 2(Loss) | true |
| strtoll/strtoull | 54.186 | 0.886943 | 2.296ms | 100 | 30 | 7310.34 | 1760 | 0.380228 | 42.123 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 170.909 | 0.465902 | 6.96ms | 1000 | 30 | 20275.9 | 5580 | 0.763246 | 13.5656 | 1(Win) | true |
| std::from_chars | 111.151 | 0.46553 | 10.6702ms | 1000 | 30 | 47862.1 | 8580 | 1.86809 | 20.8674 | 2(Loss) | true |
| strtoll/strtoull | 55.975 | 0.160764 | 21.1656ms | 1000 | 48 | 36010.6 | 17037.5 | 0.867921 | 41.5883 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 166.738 | 1.11806 | 68.6374ms | 10000 | 48 | 1.96289e+07 | 57195.8 | 0.614225 | 13.9763 | 1(Win) | true |
| std::from_chars | 111.794 | 1.30298 | 102.822ms | 10000 | 30 | 3.70648e+07 | 85306.7 | 0.10929 | 20.8497 | 2(Loss) | true |
| strtoll/strtoull | 56.5909 | 0.686531 | 203.151ms | 10000 | 48 | 6.42493e+07 | 168521 | 0.665586 | 41.1962 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 170.322 | 0.448829 | 685.762ms | 100000 | 30 | 1.8947e+08 | 559923 | 0.288491 | 13.6904 | 1(Win) | true |
| std::from_chars | 110.152 | 0.379408 | 1043.98ms | 100000 | 30 | 3.23708e+08 | 865783 | 0.154006 | 21.1697 | 2(Loss) | true |
| strtoll/strtoull | 56.1576 | 0.294077 | 2047.4ms | 100000 | 30 | 7.48216e+08 | 1.69821e+06 | 0.143691 | 41.524 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 126.106 | 1.92502 | 0.9732ms | 100 | 48 | 10172.9 | 756.25 | 0.387168 | 17.7119 | 1(Win) | true |
| std::from_chars | 116.776 | 2.20325 | 1.0854ms | 100 | 30 | 9712.64 | 816.667 | 1.20968 | 19.2413 | 2(Loss) | true |
| strtoll/strtoull | 49.7569 | 0.904832 | 2.7523ms | 100 | 30 | 9022.99 | 1916.67 | 0 | 45.5453 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 139.52 | 0.421175 | 8.3625ms | 1000 | 48 | 39782.8 | 6835.42 | 1.36555 | 16.6044 | 1(Win) | true |
| std::from_chars | 135.401 | 0.560039 | 8.7929ms | 1000 | 30 | 46678.2 | 7043.33 | 0.290715 | 17.1198 | 2(Loss) | true |
| strtoll/strtoull | 53.5471 | 0.168874 | 22.1677ms | 1000 | 30 | 27137.9 | 17810 | 0.130841 | 43.4949 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 149.123 | 0.86666 | 76.9986ms | 10000 | 48 | 1.47451e+07 | 63952.1 | 0.358974 | 15.6292 | 1(Win) | true |
| std::from_chars | 134.632 | 0.680286 | 90.8405ms | 10000 | 48 | 1.11462e+07 | 70835.4 | 0.276637 | 17.314 | 2(Loss) | true |
| strtoll/strtoull | 51.8095 | 1.23652 | 221.383ms | 10000 | 30 | 1.55419e+08 | 184073 | 0.0994989 | 45.0025 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 140.447 | 0.449795 | 815.627ms | 100000 | 30 | 2.7985e+08 | 679027 | 0.0436709 | 16.6026 | 1(Win) | true |
| std::from_chars | 134.189 | 0.619583 | 866.898ms | 100000 | 30 | 5.81686e+08 | 710697 | 0.292645 | 17.3779 | 2(Loss) | true |
| strtoll/strtoull | 52.9219 | 0.112072 | 2209.78ms | 100000 | 30 | 1.22362e+08 | 1.80204e+06 | 0.329279 | 44.064 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 148.625 | 1.126 | 1.6604ms | 200 | 30 | 6264.37 | 1283.33 | 1.53453 | 15.2967 | 1(Win) | true |
| std::from_chars | 83.0486 | 1.07434 | 2.906ms | 200 | 30 | 18264.4 | 2296.67 | 0.144928 | 27.5667 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 63.4022 | 4.06616 | 3.3777ms | 200 | 48 | 718227 | 3008.33 | 9.5267 | 36.227 | -(Loss) | false |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 165.377 | 0.289017 | 14.2326ms | 2000 | 30 | 33333.3 | 11533.3 | 0.162837 | 14.0519 | 1(Win) | true |
| std::from_chars | 137.384 | 0.172016 | 17.0525ms | 2000 | 48 | 27375.9 | 13883.3 | 0.382684 | 16.8991 | 2(Loss) | true |
| strtoll/strtoull | 75.1813 | 0.162739 | 33.9628ms | 2000 | 30 | 51137.9 | 25370 | 2.62594 | 30.9774 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 159.349 | 0.831185 | 144.064ms | 20000 | 30 | 2.96948e+07 | 119697 | 0.159336 | 14.6277 | 1(Win) | true |
| std::from_chars | 135.803 | 0.724392 | 169.277ms | 20000 | 30 | 3.10536e+07 | 140450 | 0.254294 | 17.1667 | 2(Loss) | true |
| strtoll/strtoull | 73.7891 | 0.735178 | 319.782ms | 20000 | 30 | 1.08338e+08 | 258487 | 0.548901 | 31.5945 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 156.995 | 0.428691 | 1465.28ms | 200000 | 30 | 8.13765e+08 | 1.21491e+06 | 0.271435 | 14.852 | 1(Win) | true |
| std::from_chars | 135.269 | 0.249768 | 1708.66ms | 200000 | 30 | 3.72099e+08 | 1.41004e+06 | 0.0550507 | 17.2387 | 2(Loss) | true |
| strtoll/strtoull | 73.6039 | 0.197245 | 3136.01ms | 200000 | 30 | 7.83777e+08 | 2.59137e+06 | 0.0303319 | 31.6814 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 196.044 | 1.77762 | 1.2491ms | 200 | 48 | 14357.3 | 972.917 | 0.0428082 | 11.4154 | 1(Win) | true |
| std::from_chars | 103.684 | 1.22988 | 2.3138ms | 200 | 48 | 24570 | 1839.58 | 0.0226449 | 21.9662 | 2(Loss) | true |
| strtoll/strtoull | 83.0787 | 0.685742 | 2.8658ms | 200 | 48 | 11897.2 | 2295.83 | 0.325615 | 27.7307 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 237.331 | 0.384252 | 9.9863ms | 2000 | 30 | 28609.2 | 8036.67 | 0.985626 | 9.80615 | 1(Win) | true |
| std::from_chars | 186.007 | 0.560005 | 12.5652ms | 2000 | 48 | 158280 | 10254.2 | 0.0731945 | 12.4838 | 2(Loss) | true |
| strtoll/strtoull | 89.184 | 0.177567 | 26.2281ms | 2000 | 30 | 43264.4 | 21386.7 | 3.11816 | 26.0884 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 234.943 | 1.05715 | 107.539ms | 20000 | 30 | 2.20966e+07 | 81183.3 | 0.185109 | 9.91916 | 1(Win) | true |
| std::from_chars | 181.906 | 1.19049 | 135.734ms | 20000 | 30 | 4.67453e+07 | 104853 | 0.224227 | 12.8125 | 2(Loss) | true |
| strtoll/strtoull | 86.8121 | 0.74408 | 264.23ms | 20000 | 30 | 8.01789e+07 | 219710 | 0.0892426 | 26.8558 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 219.232 | 0.325621 | 1050.65ms | 200000 | 48 | 3.85228e+08 | 870012 | 0.532991 | 10.6364 | 1(Win) | true |
| std::from_chars | 183.271 | 0.319036 | 1264.58ms | 200000 | 30 | 3.30728e+08 | 1.04072e+06 | 0.665903 | 12.7233 | 2(Loss) | true |
| strtoll/strtoull | 85.7004 | 0.184797 | 2704.65ms | 200000 | 30 | 5.07461e+08 | 2.2256e+06 | 0.028315 | 27.208 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 211.146 | 2.67939 | 1.1638ms | 200 | 30 | 17574.7 | 903.333 | 0.138568 | 10.649 | 1(Win) | true |
| std::from_chars | 164.427 | 2.00795 | 1.4809ms | 200 | 30 | 16275.9 | 1160 | 0 | 13.6097 | 2(Loss) | true |
| strtoll/strtoull | 85.7878 | 0.956754 | 2.7595ms | 200 | 30 | 13574.7 | 2223.33 | 0.603318 | 26.8482 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 241.743 | 0.371384 | 9.7358ms | 2000 | 30 | 25758.6 | 7890 | 0.168705 | 9.60075 | 1(Win) | true |
| std::from_chars | 188.148 | 0.206902 | 12.5775ms | 2000 | 48 | 21117 | 10137.5 | 0.936482 | 12.347 | 2(Loss) | true |
| strtoll/strtoull | 91.3044 | 1.2416 | 25.0394ms | 2000 | 30 | 2.01817e+06 | 20890 | 0.0637857 | 25.4906 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 231.119 | 0.81096 | 110.9ms | 20000 | 30 | 1.34372e+07 | 82526.7 | 0.575272 | 10.0849 | 1(Win) | true |
| std::from_chars | 184.612 | 0.719177 | 126.004ms | 20000 | 30 | 1.65628e+07 | 103317 | 0.271748 | 12.6271 | 2(Loss) | true |
| strtoll/strtoull | 91.1081 | 0.70111 | 251.549ms | 20000 | 30 | 6.46309e+07 | 209350 | 0.451034 | 25.5898 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 233.287 | 0.324479 | 995.475ms | 200000 | 30 | 2.11141e+08 | 817597 | 0.0666522 | 9.99503 | 1(Win) | true |
| std::from_chars | 181.61 | 0.274414 | 1261.03ms | 200000 | 48 | 3.98689e+08 | 1.05024e+06 | 0.182442 | 12.8401 | 2(Loss) | true |
| strtoll/strtoull | 90.0342 | 0.0808316 | 2588.96ms | 200000 | 48 | 1.4075e+08 | 2.11847e+06 | 0.0142025 | 25.9005 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 234.751 | 1.81849 | 1.1098ms | 200 | 48 | 10478.7 | 812.5 | 1.31579 | 9.60354 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 227.97 | 2.32662 | 1.0846ms | 200 | 30 | 11367.8 | 836.667 | 0.803213 | 9.559 | 1(Tie) | true |
| strtoll/strtoull | 66.6129 | 0.637262 | 3.6011ms | 200 | 30 | 9988.51 | 2863.33 | 1.26437 | 34.4883 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 270.802 | 0.41788 | 8.7396ms | 2000 | 30 | 25988.5 | 7043.33 | 0.14218 | 8.55495 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 253.076 | 3.49055 | 8.6965ms | 2000 | 30 | 2.0762e+06 | 7536.67 | 1.18007 | 9.14383 | 1(Tie) | true |
| strtoll/strtoull | 98.3676 | 0.258575 | 23.8015ms | 2000 | 30 | 75413.8 | 19390 | 0.457754 | 23.6523 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 270.219 | 1.16358 | 84.9855ms | 20000 | 48 | 3.23791e+07 | 70585.4 | 0.541896 | 8.62285 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 268.83 | 1.12534 | 92.9385ms | 20000 | 30 | 1.91247e+07 | 70950 | 0.346458 | 8.67018 | 1(Tie) | true |
| strtoll/strtoull | 96.8863 | 0.625719 | 236.19ms | 20000 | 48 | 7.28343e+07 | 196865 | 0.309756 | 24.0622 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 269.914 | 0.413905 | 854.998ms | 200000 | 30 | 2.56644e+08 | 706650 | 0.0618321 | 8.63917 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 268.631 | 0.265752 | 864.731ms | 200000 | 30 | 1.06813e+08 | 710027 | 0.105977 | 8.68025 | 1(Tie) | true |
| strtoll/strtoull | 95.9458 | 0.0929025 | 2399.75ms | 200000 | 48 | 1.63721e+08 | 1.98794e+06 | 0.129972 | 24.3049 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 237.429 | 1.33235 | 2.0289ms | 400 | 30 | 13747.1 | 1606.67 | 0.2079 | 9.57342 | 1(Win) | true |
| std::from_chars | 214.913 | 0.847066 | 2.2456ms | 400 | 48 | 10851.1 | 1775 | 1.04364 | 10.5388 | 2(Loss) | true |
| strtoll/strtoull | 104.512 | 0.482599 | 4.5091ms | 400 | 48 | 14893.6 | 3650 | 0.921659 | 22.0412 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 253.363 | 0.26451 | 18.5325ms | 4000 | 48 | 76130.3 | 15056.2 | 3.341 | 9.18624 | 1(Win) | true |
| std::from_chars | 229.455 | 0.156644 | 20.4844ms | 4000 | 48 | 32553.2 | 16625 | 0.170136 | 10.135 | 2(Loss) | true |
| strtoll/strtoull | 107.627 | 0.913878 | 42.7901ms | 4000 | 48 | 5.03613e+06 | 35443.8 | 0.606422 | 21.6371 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 253.149 | 0.720282 | 188.562ms | 40000 | 30 | 3.53423e+07 | 150690 | 0.381925 | 9.20904 | 1(Win) | true |
| std::from_chars | 226.882 | 0.497165 | 202.622ms | 40000 | 48 | 3.35398e+07 | 168135 | 0.139326 | 10.2748 | 2(Loss) | true |
| strtoll/strtoull | 107.6 | 0.641023 | 427.794ms | 40000 | 48 | 2.47904e+08 | 354525 | 0.222806 | 21.6674 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 236.169 | 0.211106 | 1991.87ms | 400000 | 30 | 3.48816e+08 | 1.61524e+06 | 0.795008 | 9.87341 | 1(Win) | true |
| std::from_chars | 225.428 | 0.227907 | 2059.02ms | 400000 | 30 | 4.4621e+08 | 1.6922e+06 | 0.245054 | 10.3429 | 2(Loss) | true |
| strtoll/strtoull | 106.476 | 0.177653 | 4352.52ms | 400000 | 30 | 1.2153e+09 | 3.58269e+06 | 0.121363 | 21.9015 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 287.54 | 1.87559 | 1.712ms | 400 | 30 | 18574.7 | 1326.67 | 2.05128 | 7.86467 | 1(Win) | true |
| std::from_chars | 268.877 | 1.38664 | 1.7907ms | 400 | 48 | 18577.1 | 1418.75 | 1.01744 | 8.39641 | 2(Loss) | true |
| strtoll/strtoull | 116.896 | 0.578131 | 4.1003ms | 400 | 30 | 10678.2 | 3263.33 | 0.50813 | 19.7101 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 318.068 | 0.426718 | 14.7762ms | 4000 | 30 | 78574.7 | 11993.3 | 0.250766 | 7.31141 | 1(Win) | true |
| std::from_chars | 300.075 | 0.237269 | 15.6519ms | 4000 | 48 | 43670.2 | 12712.5 | 0.605942 | 7.74635 | 2(Loss) | true |
| strtoll/strtoull | 122.031 | 0.160573 | 38.3552ms | 4000 | 30 | 75586.2 | 31260 | 0.021322 | 19.0851 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 318.254 | 0.725676 | 151.145ms | 40000 | 30 | 2.26976e+07 | 119863 | 1.72989 | 7.3248 | 1(Win) | true |
| std::from_chars | 295.117 | 0.763531 | 158.352ms | 40000 | 48 | 4.67548e+07 | 129260 | 0.159307 | 7.89766 | 2(Loss) | true |
| strtoll/strtoull | 120.058 | 0.526627 | 382.575ms | 40000 | 48 | 1.34396e+08 | 317738 | 0.00812974 | 19.4203 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 315.637 | 0.365629 | 1479.26ms | 400000 | 30 | 5.85797e+08 | 1.20857e+06 | 0.376161 | 7.38786 | 1(Win) | true |
| std::from_chars | 293.376 | 0.361904 | 1592.24ms | 400000 | 30 | 6.64323e+08 | 1.30028e+06 | 0.438742 | 7.94826 | 2(Loss) | true |
| strtoll/strtoull | 119.633 | 0.238826 | 3876.28ms | 400000 | 30 | 1.73982e+09 | 3.18867e+06 | 0.261606 | 19.4932 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 300.37 | 2.47995 | 1.6383ms | 400 | 30 | 29758.6 | 1270 | 3.32203 | 7.60908 | 1(Win) | true |
| std::from_chars | 275.098 | 1.6486 | 1.7823ms | 400 | 30 | 15678.2 | 1386.67 | 0 | 8.27275 | 2(Loss) | true |
| strtoll/strtoull | 120.862 | 0.79994 | 3.962ms | 400 | 48 | 30598.4 | 3156.25 | 0.0131996 | 19.0554 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 335.998 | 0.300801 | 14.0351ms | 4000 | 30 | 34988.5 | 11353.3 | 4.75391 | 6.92267 | 1(Win) | true |
| std::from_chars | 301.081 | 0.21457 | 15.7791ms | 4000 | 30 | 22172.4 | 12670 | 0.121531 | 7.7218 | 2(Loss) | true |
| strtoll/strtoull | 126.384 | 0.129132 | 37.2182ms | 4000 | 30 | 45574.7 | 30183.3 | 2.18742 | 18.4218 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 330.525 | 1.00895 | 138.166ms | 40000 | 30 | 4.06791e+07 | 115413 | 0.115393 | 7.05302 | 1(Win) | true |
| std::from_chars | 295.194 | 0.957539 | 155.684ms | 40000 | 30 | 4.59344e+07 | 129227 | 0.188655 | 7.8968 | 2(Loss) | true |
| strtoll/strtoull | 123.832 | 0.758784 | 370.782ms | 40000 | 30 | 1.63912e+08 | 308053 | 0.678701 | 18.8295 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 294.892 | 0.311944 | 1577.54ms | 400000 | 30 | 4.88502e+08 | 1.29359e+06 | 0.443777 | 7.90716 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 292.825 | 0.193481 | 1573.77ms | 400000 | 48 | 3.04943e+08 | 1.30272e+06 | 0.32537 | 7.96352 | 1(Tie) | true |
| strtoll/strtoull | 122.077 | 0.199284 | 3754.47ms | 400000 | 30 | 1.16336e+09 | 3.12482e+06 | 1.70096 | 19.1022 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 371.561 | 2.79946 | 1.3271ms | 400 | 30 | 24781.6 | 1026.67 | 0.653595 | 6.13525 | 1(Win) | true |
| std::from_chars | 299.682 | 1.25397 | 1.626ms | 400 | 48 | 12229.6 | 1272.92 | 0.0327225 | 7.55932 | 2(Loss) | true |
| strtoll/strtoull | 125.483 | 0.979886 | 3.8116ms | 400 | 30 | 26620.7 | 3040 | 4.70723 | 18.3587 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 421.358 | 0.435861 | 11.2057ms | 4000 | 30 | 46712.6 | 9053.33 | 0.622027 | 5.51209 | 1(Win) | true |
| std::from_chars | 331.041 | 0.281226 | 14.1604ms | 4000 | 30 | 31505.7 | 11523.3 | 4.84776 | 7.02093 | 2(Loss) | true |
| strtoll/strtoull | 131.951 | 0.0913664 | 35.1129ms | 4000 | 30 | 20931 | 28910 | 0.76659 | 17.6559 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 413.742 | 1.06928 | 111.215ms | 40000 | 30 | 2.91586e+07 | 92200 | 0.322803 | 5.63308 | 1(Win) | true |
| std::from_chars | 328.217 | 0.709696 | 140.562ms | 40000 | 48 | 3.26577e+07 | 116225 | 0.7557 | 7.10088 | 2(Loss) | true |
| strtoll/strtoull | 130.802 | 0.444221 | 359.8ms | 40000 | 48 | 8.05624e+07 | 291640 | 0.456379 | 17.8242 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 407.497 | 0.297157 | 1153.47ms | 400000 | 30 | 2.32148e+08 | 936130 | 0.270596 | 5.7222 | 1(Win) | true |
| std::from_chars | 327.231 | 0.245284 | 1421.4ms | 400000 | 48 | 3.92456e+08 | 1.16575e+06 | 0.180467 | 7.12586 | 2(Loss) | true |
| strtoll/strtoull | 129.259 | 0.243422 | 3569.15ms | 400000 | 30 | 1.54824e+09 | 2.9512e+06 | 0.139233 | 18.0409 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 469.02 | 1.79129 | 2.0974ms | 800 | 30 | 25471.3 | 1626.67 | 0.231065 | 4.82954 | 1(Win) | true |
| std::from_chars | 280.149 | 1.15023 | 3.5702ms | 800 | 30 | 29436.8 | 2723.33 | 0.894617 | 8.20958 | 2(Loss) | true |
| strtoll/strtoull | 163.137 | 0.855822 | 6.0759ms | 800 | 30 | 48057.5 | 4676.67 | 0.213371 | 14.2008 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 501.521 | 0.908512 | 18.7236ms | 8000 | 48 | 916862 | 15212.5 | 2.91959 | 4.63848 | 1(Win) | true |
| std::from_chars | 285.424 | 1.9265 | 32.4628ms | 8000 | 30 | 7.95528e+06 | 26730 | 1.59635 | 8.15705 | 2(Loss) | true |
| strtoll/strtoull | 157.102 | 1.70217 | 58.6779ms | 8000 | 30 | 2.04996e+07 | 48563.3 | 1.56746 | 14.833 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 497.711 | 0.673834 | 187.171ms | 80000 | 48 | 5.1212e+07 | 153290 | 0.451889 | 4.68358 | 1(Win) | true |
| std::from_chars | 286.568 | 0.743909 | 330.325ms | 80000 | 30 | 1.17675e+08 | 266233 | 0.246317 | 8.13562 | 2(Loss) | true |
| strtoll/strtoull | 155.522 | 0.550161 | 602.2ms | 80000 | 30 | 2.18523e+08 | 490567 | 0.195394 | 14.9932 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 497.308 | 0.176177 | 1915.49ms | 800000 | 30 | 2.19155e+08 | 1.53414e+06 | 0.321834 | 4.68912 | 1(Win) | true |
| std::from_chars | 284.868 | 0.178255 | 3258.45ms | 800000 | 30 | 6.83753e+08 | 2.67822e+06 | 0.123189 | 8.18597 | 2(Loss) | true |
| strtoll/strtoull | 154.65 | 0.270499 | 5986.46ms | 800000 | 30 | 5.34237e+09 | 4.93333e+06 | 1.33451 | 15.0794 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 582.397 | 2.57115 | 1.6535ms | 800 | 30 | 34034.5 | 1310 | 0.511509 | 3.89038 | 1(Win) | true |
| std::from_chars | 329.326 | 1.20827 | 3.0007ms | 800 | 30 | 23505.7 | 2316.67 | 0.2886 | 6.97037 | 2(Loss) | true |
| strtoll/strtoull | 160.127 | 0.553639 | 5.684ms | 800 | 48 | 33399.8 | 4764.58 | 0.873324 | 14.4684 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 659.721 | 0.307331 | 14.2541ms | 8000 | 48 | 60633.9 | 11564.6 | 0.0396482 | 3.52366 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 349.385 | 0.149699 | 26.9821ms | 8000 | 30 | 32057.5 | 21836.7 | 6.01148 | 6.66248 | -(Loss) | false |
| strtoll/strtoull | 175.887 | 1.68161 | 54.5157ms | 8000 | 30 | 1.59619e+07 | 43376.7 | 0.845779 | 13.2427 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 650.066 | 0.909805 | 141.495ms | 80000 | 30 | 3.42045e+07 | 117363 | 0.148264 | 3.58358 | 1(Win) | true |
| std::from_chars | 343.234 | 0.637368 | 270.231ms | 80000 | 30 | 6.02148e+07 | 222280 | 0.0547657 | 6.79224 | 2(Loss) | true |
| strtoll/strtoull | 169.298 | 0.716598 | 554.636ms | 80000 | 30 | 3.12861e+08 | 450650 | 0.205944 | 13.7725 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 649.353 | 0.22299 | 1448.05ms | 800000 | 48 | 3.29482e+08 | 1.17492e+06 | 0.0953808 | 3.59106 | 1(Win) | true |
| std::from_chars | 338.739 | 0.317146 | 2736.93ms | 800000 | 48 | 2.44911e+09 | 2.25229e+06 | 0.100072 | 6.88399 | 2(Loss) | true |
| strtoll/strtoull | 168.145 | 0.172499 | 5551.09ms | 800000 | 48 | 2.94054e+09 | 4.53738e+06 | 0.126472 | 13.8689 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 613.624 | 2.27106 | 1.6502ms | 800 | 30 | 23919.5 | 1243.33 | 2.35602 | 3.67808 | 1(Win) | true |
| std::from_chars | 328.735 | 0.869728 | 2.8893ms | 800 | 48 | 19556.7 | 2320.83 | 0.0359195 | 6.98573 | 2(Loss) | true |
| strtoll/strtoull | 162.558 | 0.884324 | 5.5995ms | 800 | 30 | 51678.2 | 4693.33 | 1.5873 | 14.1927 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 645.647 | 3.46827 | 13.7975ms | 8000 | 48 | 8.06227e+06 | 11816.7 | 0.538854 | 3.59837 | 1(Win) | true |
| std::from_chars | 349.105 | 0.110649 | 27.0286ms | 8000 | 48 | 28067.4 | 21854.2 | 0.497041 | 6.66796 | 2(Loss) | true |
| strtoll/strtoull | 172.416 | 0.745731 | 54.3648ms | 8000 | 30 | 3.26672e+06 | 44250 | 0.169779 | 13.5199 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 675.586 | 0.907016 | 137.318ms | 80000 | 30 | 3.14753e+07 | 112930 | 0.695416 | 3.44957 | 1(Win) | true |
| std::from_chars | 343.455 | 0.88827 | 268.909ms | 80000 | 30 | 1.16802e+08 | 222137 | 0.870568 | 6.78772 | 2(Loss) | true |
| strtoll/strtoull | 170.796 | 0.537332 | 536.721ms | 80000 | 48 | 2.76535e+08 | 446696 | 0.85837 | 13.6515 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 673.685 | 0.25399 | 1419.97ms | 800000 | 48 | 3.97138e+08 | 1.13249e+06 | 0.00448885 | 3.46134 | 1(Win) | true |
| std::from_chars | 341.843 | 0.141943 | 2726.36ms | 800000 | 48 | 4.81725e+08 | 2.23184e+06 | 0.0378754 | 6.82167 | 2(Loss) | true |
| strtoll/strtoull | 168.445 | 0.179591 | 5426.85ms | 800000 | 30 | 1.98498e+09 | 4.52932e+06 | 0.274819 | 13.8442 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 433.386 | 1.26273 | 2.2421ms | 800 | 48 | 23719 | 1760.42 | 0.595238 | 5.29107 | 1(Win) | true |
| std::from_chars | 328.44 | 0.802923 | 2.941ms | 800 | 48 | 16697.7 | 2322.92 | 0.161175 | 6.98958 | 2(Loss) | true |
| strtoll/strtoull | 153.922 | 0.68865 | 6.0646ms | 800 | 30 | 34954 | 4956.67 | 0.0672948 | 15.0072 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 461.362 | 0.914337 | 20.3324ms | 8000 | 30 | 685851 | 16536.7 | 0.00755953 | 5.03934 | 1(Win) | true |
| std::from_chars | 345.221 | 0.186629 | 27.0986ms | 8000 | 30 | 51034.5 | 22100 | 0.0452284 | 6.74075 | 2(Loss) | true |
| strtoll/strtoull | 158.231 | 0.443937 | 59.1082ms | 8000 | 30 | 1.37454e+06 | 48216.7 | 1.26715 | 14.7262 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 457.638 | 0.510671 | 203.539ms | 80000 | 48 | 3.47905e+07 | 166712 | 0.0584497 | 5.0936 | 1(Win) | true |
| std::from_chars | 340.694 | 0.633761 | 271.079ms | 80000 | 30 | 6.04259e+07 | 223937 | 0.372966 | 6.84295 | 2(Loss) | true |
| strtoll/strtoull | 140.14 | 0.466881 | 669.195ms | 80000 | 48 | 3.10106e+08 | 544412 | 0.40506 | 16.6386 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 459.883 | 0.134741 | 2094.67ms | 800000 | 30 | 1.49903e+08 | 1.65899e+06 | 0.133237 | 5.07075 | 1(Win) | true |
| std::from_chars | 338.715 | 0.162201 | 2735ms | 800000 | 30 | 4.00444e+08 | 2.25245e+06 | 0.128766 | 6.88442 | 2(Loss) | true |
| strtoll/strtoull | 155.18 | 0.092345 | 6031ms | 800000 | 30 | 6.1838e+08 | 4.91648e+06 | 0.107752 | 15.0276 | 3(Loss) | true |
