# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 120.211 | 2.55935 | 1.0261ms | 100 | 30 | 12367.8 | 793.333 | 1.2766 | 20.0617 | 1(Win) | true |
| std::from_chars | 95.6864 | 2.47566 | 1.2993ms | 100 | 30 | 18264.4 | 996.667 | 0.293501 | 24.9837 | 2(Loss) | true |
| strtoll/strtoull | 58.0329 | 1.64227 | 2.0252ms | 100 | 30 | 21850.6 | 1643.33 | 0.40404 | 41.7193 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 135.787 | 1.13759 | 8.6364ms | 1000 | 30 | 191506 | 7023.33 | 1.17261 | 18.1851 | 1(Win) | true |
| std::from_chars | 110.251 | 0.50706 | 10.6052ms | 1000 | 48 | 92340.4 | 8650 | 0.115473 | 22.3945 | 2(Loss) | true |
| strtoll/strtoull | 63.9192 | 0.303847 | 17.9776ms | 1000 | 30 | 61655.2 | 14920 | 0.176248 | 38.6515 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 128.401 | 0.750408 | 89.6461ms | 10000 | 30 | 9.31926e+06 | 74273.3 | 0.00617128 | 19.2779 | 1(Win) | true |
| std::from_chars | 108.747 | 0.507472 | 104.798ms | 10000 | 30 | 5.94171e+06 | 87696.7 | 0.0270893 | 22.7653 | 2(Loss) | true |
| strtoll/strtoull | 62.0047 | 0.398467 | 191.608ms | 10000 | 30 | 1.12682e+07 | 153807 | 0.367607 | 39.9223 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 136.418 | 0.198999 | 859.564ms | 100000 | 30 | 5.80607e+07 | 699083 | 0.363438 | 18.148 | 1(Win) | true |
| std::from_chars | 103.406 | 0.3008 | 1103.58ms | 100000 | 30 | 2.3088e+08 | 922263 | 0.238695 | 23.9403 | 2(Loss) | true |
| strtoll/strtoull | 61.963 | 0.214645 | 1867.01ms | 100000 | 48 | 5.23862e+08 | 1.5391e+06 | 0.823596 | 39.9557 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 157.199 | 5.5285 | 0.7493ms | 100 | 30 | 33747.1 | 606.667 | 1.08696 | 14.7923 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 122.397 | 2.85856 | 0.9696ms | 100 | 48 | 23812.1 | 779.167 | 6.25 | 19.5733 | -(Loss) | false |
| strtoll/strtoull | 84.1477 | 1.95401 | 1.4291ms | 100 | 30 | 14712.6 | 1133.33 | 0.293255 | 28.7027 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 215.601 | 1.33057 | 5.086ms | 1000 | 30 | 103920 | 4423.33 | 0.450113 | 11.4312 | 1(Win) | true |
| std::from_chars | 150.422 | 0.674719 | 7.5903ms | 1000 | 30 | 54896.6 | 6340 | 0.782473 | 16.3816 | 2(Loss) | true |
| strtoll/strtoull | 94.5793 | 0.496627 | 12.3338ms | 1000 | 30 | 75229.9 | 10083.3 | 0.362319 | 26.1021 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 226.313 | 0.76583 | 51.3172ms | 10000 | 48 | 4.99904e+06 | 42139.6 | 0.523815 | 10.9302 | 1(Win) | true |
| std::from_chars | 158.356 | 0.433125 | 72.0508ms | 10000 | 30 | 2.04116e+06 | 60223.3 | 0.0166021 | 15.6301 | 2(Loss) | true |
| strtoll/strtoull | 95.9431 | 0.512008 | 121.896ms | 10000 | 48 | 1.24328e+07 | 99400 | 0.0603258 | 25.7973 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 244.953 | 0.401548 | 467.357ms | 100000 | 30 | 7.33215e+07 | 389330 | 0.132561 | 10.1065 | 1(Win) | true |
| std::from_chars | 153.155 | 0.27584 | 757.563ms | 100000 | 48 | 1.4161e+08 | 622685 | 0.317712 | 16.1646 | 2(Loss) | true |
| strtoll/strtoull | 94.6566 | 0.191344 | 1256.4ms | 100000 | 30 | 1.11494e+08 | 1.00751e+06 | 1.11403 | 26.1557 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 183.399 | 5.63881 | 0.7001ms | 100 | 30 | 25793.1 | 520 | 1.88679 | 12.9123 | 1(Win) | true |
| std::from_chars | 132.685 | 2.7371 | 0.928ms | 100 | 48 | 18577.1 | 718.75 | 2.67857 | 17.781 | 2(Loss) | true |
| strtoll/strtoull | 88.8516 | 2.27484 | 1.4059ms | 100 | 30 | 17885.1 | 1073.33 | 2.05323 | 27.255 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 254.88 | 1.12771 | 4.6496ms | 1000 | 48 | 85461 | 3741.67 | 0.0445236 | 9.67452 | 1(Win) | true |
| std::from_chars | 159.444 | 0.55579 | 7.3579ms | 1000 | 48 | 53045.2 | 5981.25 | 0.132533 | 15.4535 | 2(Loss) | true |
| strtoll/strtoull | 96.8197 | 0.346767 | 12.1022ms | 1000 | 30 | 35000 | 9850 | 0.767263 | 25.4824 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 262.455 | 1.57996 | 44.2929ms | 10000 | 30 | 9.88792e+06 | 36336.7 | 0.897816 | 9.42759 | 1(Win) | true |
| std::from_chars | 155.626 | 0.750318 | 73.9281ms | 10000 | 30 | 6.34234e+06 | 61280 | 0.141228 | 15.8984 | 2(Loss) | true |
| strtoll/strtoull | 97.5759 | 0.617091 | 118.356ms | 10000 | 30 | 1.09127e+07 | 97736.7 | 0.211901 | 25.3658 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 265.187 | 0.369948 | 443.382ms | 100000 | 30 | 5.31005e+07 | 359623 | 0.0201559 | 9.33474 | 1(Win) | true |
| std::from_chars | 157.339 | 0.6761 | 721.702ms | 100000 | 30 | 5.03813e+08 | 606127 | 0.375917 | 15.7339 | 2(Loss) | true |
| strtoll/strtoull | 95.8316 | 0.159388 | 1215.46ms | 100000 | 48 | 1.20764e+08 | 995156 | 0.0750445 | 25.8338 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 153.098 | 3.14309 | 0.8061ms | 100 | 48 | 18399.8 | 622.917 | 1.5625 | 15.6202 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 149.792 | 4.73206 | 0.8058ms | 100 | 30 | 27229.9 | 636.667 | 3.24324 | 15.8417 | 1(Tie) | true |
| strtoll/strtoull | 76.4213 | 1.63554 | 1.5362ms | 100 | 48 | 19995.6 | 1247.92 | 4.28273 | 31.7673 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 199.653 | 0.966343 | 5.9201ms | 1000 | 30 | 63919.5 | 4776.67 | 0.0087222 | 12.3369 | 1(Win) | true |
| std::from_chars | 183.546 | 0.653269 | 6.3687ms | 1000 | 48 | 55301.4 | 5195.83 | 0.0481386 | 13.399 | 2(Loss) | true |
| strtoll/strtoull | 85.965 | 0.243639 | 13.6884ms | 1000 | 48 | 35066.5 | 11093.8 | 0.44496 | 28.7326 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 213.064 | 1.15959 | 59.9959ms | 10000 | 30 | 8.08179e+06 | 44760 | 1.47299 | 11.6067 | 1(Win) | true |
| std::from_chars | 196.913 | 0.855763 | 58.1858ms | 10000 | 48 | 8.24517e+06 | 48431.2 | 0.299355 | 12.5632 | 2(Loss) | true |
| strtoll/strtoull | 86.7667 | 0.676657 | 132.316ms | 10000 | 48 | 2.65505e+07 | 109912 | 0.260889 | 28.5284 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 196.489 | 0.224258 | 599.634ms | 100000 | 30 | 3.55419e+07 | 485357 | 0.149494 | 12.5997 | 1(Win) | true |
| std::from_chars | 187.617 | 0.3762 | 651.897ms | 100000 | 30 | 1.09702e+08 | 508310 | 0.575782 | 13.1958 | 2(Loss) | true |
| strtoll/strtoull | 82.1526 | 0.207192 | 1387.7ms | 100000 | 30 | 1.73549e+08 | 1.16086e+06 | 0.561924 | 30.1359 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 180.577 | 1.90992 | 1.3293ms | 200 | 48 | 19534.6 | 1056.25 | 2.54854 | 13.4273 | 1(Win) | true |
| std::from_chars | 168.295 | 2.29128 | 1.4288ms | 200 | 30 | 20229.9 | 1133.33 | 1.27042 | 14.2857 | 2(Loss) | true |
| strtoll/strtoull | 102.362 | 1.69678 | 2.3475ms | 200 | 30 | 29988.5 | 1863.33 | 0.400891 | 23.9628 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 215.52 | 0.397193 | 10.801ms | 2000 | 30 | 37069 | 8850 | 0.520587 | 11.439 | 1(Win) | true |
| std::from_chars | 196.499 | 0.359377 | 12.0745ms | 2000 | 30 | 36505.7 | 9706.67 | 0.74983 | 12.5627 | 2(Loss) | true |
| strtoll/strtoull | 108.045 | 0.258709 | 21.2867ms | 2000 | 30 | 62574.7 | 17653.3 | 1.50642 | 22.8873 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 209.009 | 0.433278 | 110.359ms | 20000 | 30 | 4.69013e+06 | 91256.7 | 0.714441 | 11.8413 | 1(Win) | true |
| std::from_chars | 196.35 | 0.580194 | 116.928ms | 20000 | 30 | 9.52938e+06 | 97140 | 0.811208 | 12.6057 | 2(Loss) | true |
| strtoll/strtoull | 110.281 | 0.351751 | 210.67ms | 20000 | 30 | 1.11033e+07 | 172953 | 1.14481 | 22.4441 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 212.337 | 0.261149 | 1136.6ms | 200000 | 30 | 1.65084e+08 | 898263 | 0.525234 | 11.6595 | 1(Win) | true |
| std::from_chars | 199.128 | 0.188135 | 1177.88ms | 200000 | 30 | 9.74219e+07 | 957850 | 0.495609 | 12.433 | 2(Loss) | true |
| strtoll/strtoull | 109.073 | 0.1709 | 2156.18ms | 200000 | 30 | 2.67932e+08 | 1.74868e+06 | 1.28557 | 22.6985 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 254.313 | 3.82236 | 0.9888ms | 200 | 30 | 24655.2 | 750 | 0.896861 | 9.33333 | 1(Win) | true |
| std::from_chars | 224.394 | 2.80231 | 1.1048ms | 200 | 48 | 27234 | 850 | 2 | 10.7054 | 2(Loss) | true |
| strtoll/strtoull | 132.149 | 2.47886 | 1.7772ms | 200 | 30 | 38402.3 | 1443.33 | 2.0362 | 18.2037 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 332.677 | 0.68622 | 7.1833ms | 2000 | 30 | 46436.8 | 5733.33 | 0.916758 | 7.40208 | 1(Win) | true |
| std::from_chars | 290.312 | 0.541954 | 8.0309ms | 2000 | 30 | 38034.5 | 6570 | 0.0507614 | 8.49068 | 2(Loss) | true |
| strtoll/strtoull | 154.943 | 0.458128 | 15.053ms | 2000 | 30 | 95413.8 | 12310 | 0.645682 | 15.9703 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 325.301 | 0.858787 | 70.197ms | 20000 | 30 | 7.60644e+06 | 58633.3 | 0.428204 | 7.60633 | 1(Win) | true |
| std::from_chars | 289.021 | 0.81365 | 78.8508ms | 20000 | 30 | 8.64961e+06 | 65993.3 | 0.517872 | 8.56309 | 2(Loss) | true |
| strtoll/strtoull | 153.976 | 0.57303 | 151.483ms | 20000 | 30 | 1.51158e+07 | 123873 | 0.105507 | 16.0775 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 314.997 | 0.250897 | 742.054ms | 200000 | 30 | 6.92405e+07 | 605513 | 0.145189 | 7.85925 | 1(Win) | true |
| std::from_chars | 273.959 | 0.719002 | 828.271ms | 200000 | 30 | 7.51746e+08 | 696217 | 1.24773 | 9.03669 | 2(Loss) | true |
| strtoll/strtoull | 150.359 | 0.227522 | 1569.46ms | 200000 | 30 | 2.49904e+08 | 1.26853e+06 | 1.38021 | 16.4656 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 236.448 | 4.3244 | 1.0519ms | 200 | 30 | 36505.7 | 806.667 | 0 | 9.8795 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 230.728 | 3.22581 | 1.1403ms | 200 | 30 | 21333.3 | 826.667 | 0.8 | 10.2955 | 1(Tie) | true |
| strtoll/strtoull | 129.458 | 2.34519 | 1.8284ms | 200 | 30 | 35816.1 | 1473.33 | 0.674157 | 18.8275 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 330.372 | 0.728427 | 7.2204ms | 2000 | 30 | 53057.5 | 5773.33 | 0.100937 | 7.44593 | 1(Win) | true |
| std::from_chars | 281.458 | 0.777254 | 8.4202ms | 2000 | 30 | 83229.9 | 6776.67 | 0.343137 | 8.75715 | 2(Loss) | true |
| strtoll/strtoull | 86.2663 | 0.362444 | 23.5913ms | 2000 | 30 | 192655 | 22110 | 0.66778 | 28.658 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 315.623 | 0.691928 | 72.5694ms | 20000 | 48 | 8.39241e+06 | 60431.2 | 0.129101 | 7.83965 | 1(Win) | true |
| std::from_chars | 294.903 | 0.975786 | 77.4416ms | 20000 | 48 | 1.91184e+07 | 64677.1 | 0.153733 | 8.39225 | 2(Loss) | true |
| strtoll/strtoull | 150.997 | 0.550813 | 153.012ms | 20000 | 30 | 1.45228e+07 | 126317 | 0.155274 | 16.3924 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 344.851 | 0.212446 | 674.886ms | 200000 | 48 | 6.62729e+07 | 553094 | 0.266197 | 7.17915 | 1(Win) | true |
| std::from_chars | 280.991 | 0.52905 | 832.845ms | 200000 | 30 | 3.86892e+08 | 678793 | 0.623095 | 8.81073 | 2(Loss) | true |
| strtoll/strtoull | 152.957 | 0.182722 | 1569.43ms | 200000 | 30 | 1.55749e+08 | 1.24698e+06 | 3.2949 | 16.1858 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 291.941 | 5.94995 | 0.8474ms | 200 | 30 | 45333.3 | 653.333 | 1.38365 | 8.17533 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 275.098 | 5.52939 | 0.8913ms | 200 | 30 | 44092 | 693.333 | 0.478469 | 8.53183 | 1(Tie) | true |
| strtoll/strtoull | 149.012 | 2.19697 | 1.6344ms | 200 | 30 | 23724.1 | 1280 | 0.52356 | 16.4837 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 427.617 | 0.70246 | 5.528ms | 2000 | 48 | 47123.2 | 4460.42 | 0.288748 | 5.77025 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 425.827 | 0.734098 | 5.5201ms | 2000 | 48 | 51897.2 | 4479.17 | 0.167162 | 5.77518 | 1(Tie) | true |
| strtoll/strtoull | 167.526 | 0.204232 | 14.0135ms | 2000 | 48 | 25953 | 11385.4 | 0.0987131 | 14.7484 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 426.859 | 0.892415 | 53.5488ms | 20000 | 48 | 7.63248e+06 | 44683.3 | 0.0372856 | 5.79534 | 1(Win) | true |
| std::from_chars | 399.808 | 1.37427 | 66.2402ms | 20000 | 30 | 1.28951e+07 | 47706.7 | 0.788732 | 6.18925 | 2(Loss) | true |
| strtoll/strtoull | 168.573 | 0.635839 | 147.003ms | 20000 | 30 | 1.55274e+07 | 113147 | 0.867705 | 14.684 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 417.18 | 0.228858 | 557.906ms | 200000 | 48 | 5.25515e+07 | 457200 | 0.0809929 | 5.93437 | 1(Win) | true |
| std::from_chars | 408.098 | 0.388877 | 563.661ms | 200000 | 48 | 1.58561e+08 | 467375 | 0.665901 | 6.06616 | 2(Loss) | true |
| strtoll/strtoull | 168.036 | 0.202213 | 1411.21ms | 200000 | 48 | 2.52881e+08 | 1.13509e+06 | 0.0927736 | 14.7331 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 289.266 | 1.91122 | 1.6925ms | 400 | 48 | 30492 | 1318.75 | 0.845865 | 8.41182 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 273.782 | 2.38242 | 1.8123ms | 400 | 30 | 33057.5 | 1393.33 | 0.918519 | 8.87442 | 1(Tie) | true |
| strtoll/strtoull | 152.385 | 1.24838 | 3.2044ms | 400 | 30 | 29298.9 | 2503.33 | 0.132979 | 16.1958 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 327.348 | 0.457666 | 14.3463ms | 4000 | 30 | 85333.3 | 11653.3 | 0.604317 | 7.56077 | 1(Win) | true |
| std::from_chars | 315.873 | 0.352168 | 15.1127ms | 4000 | 30 | 54264.4 | 12076.7 | 0.0138026 | 7.82119 | 2(Loss) | true |
| strtoll/strtoull | 165.929 | 0.218085 | 28.2465ms | 4000 | 30 | 75413.8 | 22990 | 0.538982 | 14.8997 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 297.628 | 0.98308 | 153.333ms | 40000 | 30 | 4.76291e+07 | 128170 | 0.786349 | 8.31696 | 1(Win) | true |
| vn::from_chars | 286.253 | 0.567773 | 158.123ms | 40000 | 30 | 1.71748e+07 | 133263 | 1.78598 | 8.64675 | 2(Loss) | true |
| strtoll/strtoull | 158.308 | 0.419961 | 302.971ms | 40000 | 30 | 3.07223e+07 | 240967 | 0.237108 | 15.6374 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 315.294 | 0.166719 | 1533.09ms | 400000 | 48 | 1.95299e+08 | 1.20989e+06 | 3.99716 | 7.85221 | 1(Win) | true |
| std::from_chars | 287.375 | 0.322837 | 1590.17ms | 400000 | 30 | 5.50945e+08 | 1.32743e+06 | 1.1567 | 8.61512 | 2(Loss) | true |
| strtoll/strtoull | 144.802 | 2.4865 | 2997.99ms | 400000 | 48 | 2.05963e+11 | 2.63442e+06 | 0.634685 | 17.0979 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 361.155 | 2.88722 | 1.3837ms | 400 | 48 | 44641 | 1056.25 | 3.97727 | 6.64448 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 355.407 | 4.46556 | 1.3267ms | 400 | 30 | 68919.5 | 1073.33 | 1.89873 | 6.93733 | 1(Tie) | true |
| strtoll/strtoull | 181.652 | 1.79776 | 2.5773ms | 400 | 30 | 42758.6 | 2100 | 0.198807 | 13.4526 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 472.165 | 0.686464 | 10.0622ms | 4000 | 48 | 147642 | 8079.17 | 0.0515464 | 5.22743 | 1(Win) | true |
| std::from_chars | 463.699 | 0.511198 | 10.1914ms | 4000 | 30 | 53057.5 | 8226.67 | 0.282828 | 5.32587 | 2(Loss) | true |
| strtoll/strtoull | 210.757 | 0.271438 | 21.9871ms | 4000 | 30 | 72413.8 | 18100 | 0.128747 | 11.724 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 482.199 | 0.532546 | 96.8349ms | 40000 | 48 | 8.51968e+06 | 79110.4 | 0.287872 | 5.13303 | 1(Win) | true |
| std::from_chars | 455.377 | 0.595723 | 103.991ms | 40000 | 30 | 7.47114e+06 | 83770 | 1.07853 | 5.43534 | 2(Loss) | true |
| strtoll/strtoull | 198.413 | 0.436588 | 224.36ms | 40000 | 30 | 2.1137e+07 | 192260 | 2.48138 | 12.4754 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 482.358 | 0.165609 | 989.007ms | 400000 | 48 | 8.23357e+07 | 790844 | 0.255707 | 5.13258 | 1(Win) | true |
| std::from_chars | 459.121 | 0.580637 | 995.982ms | 400000 | 30 | 6.98227e+08 | 830870 | 2.05239 | 5.39228 | 2(Loss) | true |
| strtoll/strtoull | 211.278 | 0.0802746 | 2231.75ms | 400000 | 30 | 6.30217e+07 | 1.80554e+06 | 0.109197 | 11.718 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 375.216 | 4.1136 | 1.2398ms | 400 | 30 | 52471.3 | 1016.67 | 0.651466 | 6.45408 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 366.211 | 2.69404 | 1.284ms | 400 | 48 | 37801.4 | 1041.67 | 0.806452 | 6.6213 | 1(Tie) | true |
| strtoll/strtoull | 171.93 | 3.89318 | 2.494ms | 400 | 48 | 358152 | 2218.75 | 1.53476 | 14.1748 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 493.493 | 0.754965 | 9.7016ms | 4000 | 30 | 102172 | 7730 | 1.15594 | 5.00105 | 1(Win) | true |
| std::from_chars | 460.898 | 0.747904 | 10.2301ms | 4000 | 30 | 114954 | 8276.67 | 1.97125 | 5.3562 | 2(Loss) | true |
| strtoll/strtoull | 212.874 | 0.233864 | 21.8924ms | 4000 | 30 | 52689.7 | 17920 | 0.178716 | 11.6181 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 509.759 | 0.564272 | 89.9503ms | 40000 | 30 | 5.3492e+06 | 74833.3 | 0.273575 | 4.85541 | 1(Win) | true |
| std::from_chars | 450.023 | 0.517075 | 102.595ms | 40000 | 48 | 9.22142e+06 | 84766.7 | 0.430473 | 5.49853 | 2(Loss) | true |
| strtoll/strtoull | 212.309 | 0.446304 | 218.644ms | 40000 | 30 | 1.92915e+07 | 179677 | 0.526176 | 11.6605 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 511.326 | 0.294891 | 934.183ms | 400000 | 30 | 1.45201e+08 | 746040 | 0.0162551 | 4.84144 | 1(Win) | true |
| std::from_chars | 455.146 | 0.473889 | 1039.34ms | 400000 | 30 | 4.73254e+08 | 838127 | 0.16278 | 5.43893 | 2(Loss) | true |
| strtoll/strtoull | 211.506 | 0.200259 | 2221.73ms | 400000 | 30 | 3.91362e+08 | 1.80359e+06 | 0.946279 | 11.7053 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 465.207 | 4.80033 | 1.0743ms | 400 | 30 | 46482.8 | 820 | 2.38095 | 5.04808 | 1(Win) | true |
| std::from_chars | 411.658 | 3.7998 | 1.1285ms | 400 | 30 | 37195.4 | 926.667 | 2.20588 | 5.707 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 67.9982 | 40.4171 | 4.6268ms | 400 | 30 | 1.54233e+08 | 5610 | 10.2878 | 36.2522 | -(Loss) | false |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 673.578 | 0.787317 | 7.0268ms | 4000 | 30 | 59643.7 | 5663.33 | 0.643275 | 3.66832 | 1(Win) | true |
| std::from_chars | 547.302 | 0.718678 | 8.5297ms | 4000 | 30 | 75275.9 | 6970 | 1.18147 | 4.51183 | 2(Loss) | true |
| strtoll/strtoull | 234.462 | 0.420026 | 20.1797ms | 4000 | 30 | 140103 | 16270 | 0.953734 | 10.5354 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 661.46 | 0.753457 | 74.7152ms | 40000 | 48 | 9.06296e+06 | 57670.8 | 0.0563226 | 3.74038 | 1(Win) | true |
| std::from_chars | 552.214 | 0.755529 | 93.1272ms | 40000 | 30 | 8.172e+06 | 69080 | 2.12525 | 4.48133 | 2(Loss) | true |
| strtoll/strtoull | 235.164 | 0.401879 | 205.482ms | 40000 | 48 | 2.03991e+07 | 162215 | 0.15925 | 10.527 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 675.275 | 0.1961 | 705.013ms | 400000 | 48 | 5.89056e+07 | 564910 | 0.0541828 | 3.66631 | 1(Win) | true |
| std::from_chars | 554.259 | 0.487334 | 829.274ms | 400000 | 48 | 5.39994e+08 | 688252 | 0.204146 | 4.46681 | 2(Loss) | true |
| strtoll/strtoull | 222.668 | 0.44189 | 2047.54ms | 400000 | 30 | 1.71931e+09 | 1.71318e+06 | 0.0760192 | 11.1187 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 597.603 | 3.74964 | 1.5841ms | 800 | 30 | 68747.1 | 1276.67 | 1.32275 | 4.06775 | 1(Win) | true |
| std::from_chars | 434.311 | 2.75227 | 2.1648ms | 800 | 30 | 70126.4 | 1756.67 | 2.63279 | 5.59504 | 2(Loss) | true |
| strtoll/strtoull | 254.031 | 1.28196 | 3.7911ms | 800 | 30 | 44471.3 | 3003.33 | 0.110865 | 9.65462 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 752.901 | 0.464399 | 13.0177ms | 8000 | 30 | 66436.8 | 10133.3 | 0.977199 | 3.28421 | 1(Win) | true |
| std::from_chars | 481.35 | 0.235378 | 19.4992ms | 8000 | 48 | 66808.5 | 15850 | 0.634921 | 5.13972 | 2(Loss) | true |
| strtoll/strtoull | 253.524 | 1.03536 | 36.3811ms | 8000 | 30 | 2.91237e+06 | 30093.3 | 0.517906 | 9.75659 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 751.017 | 0.441108 | 124.983ms | 80000 | 48 | 9.63856e+06 | 101588 | 0.388135 | 3.29549 | 1(Win) | true |
| std::from_chars | 496.174 | 0.353988 | 195.045ms | 80000 | 48 | 1.42211e+07 | 153765 | 0.0159902 | 4.98929 | 2(Loss) | true |
| strtoll/strtoull | 268.304 | 0.314751 | 343.977ms | 80000 | 30 | 2.40315e+07 | 284357 | 0.352476 | 9.22681 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 738.11 | 0.223373 | 1305.73ms | 800000 | 48 | 2.55882e+08 | 1.03364e+06 | 1.45724 | 3.35413 | 1(Win) | true |
| std::from_chars | 496.007 | 0.116678 | 1886ms | 800000 | 30 | 9.66279e+07 | 1.53816e+06 | 0.00425309 | 4.99135 | 2(Loss) | true |
| strtoll/strtoull | 259.842 | 0.231273 | 3563.04ms | 800000 | 30 | 1.38335e+09 | 2.93616e+06 | 0.33841 | 9.52803 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 782.502 | 3.69624 | 1.2891ms | 800 | 48 | 62340.4 | 975 | 3.78289 | 3.02312 | 1(Win) | true |
| std::from_chars | 529.819 | 3.06251 | 1.7597ms | 800 | 30 | 58344.8 | 1440 | 1.88679 | 4.567 | 2(Loss) | true |
| strtoll/strtoull | 294.571 | 1.36476 | 3.1969ms | 800 | 30 | 37482.8 | 2590 | 0.128866 | 8.30042 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1061.17 | 0.950022 | 8.8656ms | 8000 | 48 | 223932 | 7189.58 | 0.36645 | 2.3259 | 1(Win) | true |
| std::from_chars | 633.671 | 0.582009 | 14.7694ms | 8000 | 30 | 147310 | 12040 | 0.305471 | 3.89792 | 2(Loss) | true |
| strtoll/strtoull | 318.688 | 1.59351 | 29.0407ms | 8000 | 30 | 4.36593e+06 | 23940 | 0.685184 | 7.76346 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1076.3 | 0.616626 | 85.4521ms | 80000 | 48 | 9.17063e+06 | 70885.4 | 0.00764202 | 2.29932 | 1(Win) | true |
| std::from_chars | 652.399 | 0.467151 | 141.779ms | 80000 | 48 | 1.43255e+07 | 116944 | 1.07398 | 3.79403 | 2(Loss) | true |
| strtoll/strtoull | 319.837 | 0.371384 | 289.063ms | 80000 | 30 | 2.35446e+07 | 238540 | 0.345471 | 7.7401 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1033.74 | 0.209195 | 912.205ms | 800000 | 48 | 1.14419e+08 | 738035 | 0.956115 | 2.39493 | 1(Win) | true |
| std::from_chars | 673.099 | 0.343794 | 1395.37ms | 800000 | 30 | 4.55554e+08 | 1.13347e+06 | 1.16093 | 3.67813 | 2(Loss) | true |
| strtoll/strtoull | 305.586 | 0.10315 | 2967.2ms | 800000 | 30 | 1.98963e+08 | 2.49665e+06 | 0.399995 | 8.10179 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 665.354 | 4.63233 | 1.343ms | 800 | 30 | 84643.7 | 1146.67 | 4.24242 | 3.57908 | 1(Win) | true |
| std::from_chars | 547.564 | 2.61918 | 1.8886ms | 800 | 30 | 39954 | 1393.33 | 3.46535 | 4.46104 | 2(Loss) | true |
| strtoll/strtoull | 307.637 | 1.13392 | 3.0877ms | 800 | 30 | 23724.1 | 2480 | 0.667557 | 7.94379 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1096.11 | 0.815841 | 8.9621ms | 8000 | 48 | 154783 | 6960.42 | 0.729619 | 2.25251 | 1(Win) | true |
| std::from_chars | 634.725 | 0.379258 | 14.74ms | 8000 | 30 | 62344.8 | 12020 | 0.770501 | 3.88895 | 2(Loss) | true |
| strtoll/strtoull | 325.209 | 0.185745 | 28.6119ms | 8000 | 30 | 56965.5 | 23460 | 0.551081 | 7.60075 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1087.07 | 0.597882 | 85.9638ms | 80000 | 48 | 8.45163e+06 | 70183.3 | 0.0475172 | 2.27673 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 615.671 | 1.29235 | 153.807ms | 80000 | 30 | 7.69417e+07 | 123920 | 13.6283 | 4.02038 | -(Loss) | false |
| strtoll/strtoull | 322.582 | 0.435585 | 296.257ms | 80000 | 30 | 3.18396e+07 | 236510 | 0.668656 | 7.67416 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1110.14 | 0.198907 | 876.815ms | 800000 | 48 | 8.9694e+07 | 687246 | 0.0940625 | 2.23008 | 1(Win) | true |
| std::from_chars | 629.689 | 0.473802 | 1476.55ms | 800000 | 30 | 9.88651e+08 | 1.21161e+06 | 0.573029 | 3.93161 | 2(Loss) | true |
| strtoll/strtoull | 322.737 | 0.147734 | 2937.78ms | 800000 | 48 | 5.85441e+08 | 2.36397e+06 | 0.486517 | 7.67121 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 537.281 | 4.02923 | 1.7622ms | 800 | 30 | 98206.9 | 1420 | 1.16009 | 4.51854 | 1(Win) | true |
| std::from_chars | 449.67 | 2.37248 | 2.1341ms | 800 | 30 | 48609.2 | 1696.67 | 0.924574 | 5.41437 | 2(Loss) | true |
| strtoll/strtoull | 260.389 | 1.2262 | 3.6252ms | 800 | 30 | 38724.1 | 2930 | 0.340136 | 9.41304 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 693.371 | 0.488117 | 13.6082ms | 8000 | 30 | 86540.2 | 11003.3 | 3.9185 | 3.56394 | 1(Win) | true |
| std::from_chars | 583.584 | 0.403313 | 16.0455ms | 8000 | 30 | 83402.3 | 13073.3 | 0.0510204 | 4.22975 | 2(Loss) | true |
| strtoll/strtoull | 283.621 | 0.207095 | 32.6572ms | 8000 | 30 | 93103.4 | 26900 | 0.123762 | 8.7168 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 735.576 | 0.439042 | 125.389ms | 80000 | 30 | 6.22097e+06 | 103720 | 0.139204 | 3.36517 | 1(Win) | true |
| std::from_chars | 584.419 | 0.815386 | 164.174ms | 80000 | 30 | 3.39922e+07 | 130547 | 0.00510699 | 4.23582 | 2(Loss) | true |
| strtoll/strtoull | 280.534 | 0.35638 | 338.692ms | 80000 | 30 | 2.81811e+07 | 271960 | 1.00106 | 8.8242 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 719.613 | 0.709003 | 1345.64ms | 800000 | 48 | 2.71219e+09 | 1.06021e+06 | 3.1766 | 3.44041 | 1(Win) | true |
| std::from_chars | 548.025 | 1.0676 | 1676.67ms | 800000 | 48 | 1.06032e+10 | 1.39216e+06 | 0.465887 | 4.51763 | 2(Loss) | true |
| strtoll/strtoull | 276.073 | 0.112166 | 3378.13ms | 800000 | 30 | 2.88252e+08 | 2.76354e+06 | 1.20546 | 8.96774 | 3(Loss) | true |
