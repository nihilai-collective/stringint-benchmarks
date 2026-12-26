# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 135.993 | 1.17727 | 1.8825ms | 100 | 30 | 2044.75 | 701.267 | 0.979169 | 1(Win) | true |
| vn::from_chars | 123.3 | 0.949557 | 0.976708ms | 100 | 48 | 2589.15 | 773.458 | 0.0226205 | 2(Loss) | true |
| strtoll/strtoull | 75.6244 | 0.524626 | 1.57279ms | 100 | 30 | 1313.1 | 1261.07 | 0.544178 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 153.166 | 0.325088 | 7.94917ms | 1000 | 30 | 12291.3 | 6226.4 | 0.179023 | 1(Win) | true |
| vn::from_chars | 125.989 | 0.343517 | 9.74696ms | 1000 | 30 | 20284.1 | 7569.53 | 0.164967 | 2(Loss) | true |
| strtoll/strtoull | 75.4302 | 0.222973 | 15.3252ms | 1000 | 30 | 23841.6 | 12643.1 | 0.642659 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 134.658 | 1.89387 | 83.656ms | 10000 | 30 | 5.39706e+07 | 70822.1 | 0.98213 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 129.825 | 0.463415 | 88.5403ms | 10000 | 30 | 3.47653e+06 | 73458.5 | 0.218003 | 1(Tie) | true |
| strtoll/strtoull | 78.5734 | 0.22221 | 157.046ms | 10000 | 30 | 2.18221e+06 | 121374 | 0.628805 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 154.631 | 0.297049 | 811.495ms | 100000 | 30 | 1.0069e+08 | 616743 | 0.431428 | 1(Win) | true |
| vn::from_chars | 129.194 | 0.139464 | 964.587ms | 100000 | 30 | 3.17951e+07 | 738171 | 0.000555424 | 2(Loss) | true |
| strtoll/strtoull | 78.6855 | 0.0983064 | 1507.54ms | 100000 | 30 | 4.25888e+07 | 1.21201e+06 | 0.292966 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 202.007 | 3.97496 | 0.639958ms | 100 | 30 | 10564.6 | 472.1 | 0.589598 | 1(Win) | true |
| std::from_chars | 140.674 | 3.0478 | 0.883542ms | 100 | 30 | 12807.6 | 677.933 | 0.0245906 | 2(Loss) | true |
| strtoll/strtoull | 95.4916 | 1.55462 | 1.29517ms | 100 | 30 | 7231.67 | 998.7 | 1.35972 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 151.435 | 0.427364 | 7.61892ms | 1000 | 48 | 34768.5 | 6297.58 | 0.314066 | 1(Win) | true |
| vn::from_chars | 135.756 | 2.06529 | 8.19671ms | 1000 | 30 | 631489 | 7024.93 | 0.674995 | 2(Loss) | true |
| strtoll/strtoull | 107.624 | 0.263342 | 10.6875ms | 1000 | 30 | 16335.8 | 8861.13 | 0.156244 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 236.153 | 0.138354 | 48.7839ms | 10000 | 48 | 149843 | 40383.8 | 0.142912 | 1(Win) | true |
| std::from_chars | 150.482 | 0.744908 | 77.1904ms | 10000 | 30 | 6.68589e+06 | 63374.8 | 0.0390423 | 2(Loss) | true |
| strtoll/strtoull | 106.307 | 0.450911 | 106.802ms | 10000 | 30 | 4.90888e+06 | 89709.8 | 0.0524008 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 200.561 | 0.197587 | 526.965ms | 100000 | 30 | 2.64817e+07 | 475503 | 0.0084409 | 1(Win) | true |
| std::from_chars | 131.707 | 0.730864 | 857.321ms | 100000 | 30 | 8.40196e+08 | 724090 | 0.424126 | 2(Loss) | true |
| strtoll/strtoull | 96.6532 | 0.520906 | 1152.73ms | 100000 | 30 | 7.92516e+08 | 986697 | 0.55348 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 218.616 | 1.69912 | 0.553042ms | 100 | 30 | 1648.19 | 436.233 | 1.30727 | 1(Win) | true |
| std::from_chars | 143.951 | 1.10085 | 0.834333ms | 100 | 30 | 1595.71 | 662.5 | 0.965202 | 2(Loss) | true |
| strtoll/strtoull | 97.1254 | 0.902372 | 1.18988ms | 100 | 30 | 2355.2 | 981.9 | 0.146189 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 239.162 | 0.532582 | 5.10458ms | 1000 | 30 | 13530.4 | 3987.57 | 0.558157 | 1(Win) | true |
| std::from_chars | 151.115 | 0.457572 | 7.86833ms | 1000 | 30 | 25016.5 | 6310.93 | 0.243953 | 2(Loss) | true |
| strtoll/strtoull | 102.376 | 0.343129 | 10.9082ms | 1000 | 30 | 30650.4 | 9315.37 | 0.349567 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 226.316 | 1.93948 | 50.9093ms | 10000 | 30 | 2.00383e+07 | 42139 | 3.23292 | 1(Win) | true |
| std::from_chars | 131.697 | 1.24854 | 81.7481ms | 10000 | 48 | 3.9237e+07 | 72414.1 | 3.22958 | 2(Loss) | true |
| strtoll/strtoull | 90.4433 | 1.04841 | 122.977ms | 10000 | 30 | 3.66632e+07 | 105444 | 1.20505 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 243.166 | 0.426478 | 512.229ms | 100000 | 30 | 8.39283e+07 | 392190 | 3.51728 | 1(Win) | true |
| std::from_chars | 155.239 | 0.20314 | 839.046ms | 100000 | 30 | 4.67208e+07 | 614328 | 1.91552 | 2(Loss) | true |
| strtoll/strtoull | 108.646 | 0.106523 | 1084.47ms | 100000 | 30 | 2.62289e+07 | 877779 | 0.155143 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 174.939 | 1.1341 | 0.708625ms | 100 | 48 | 1834.72 | 545.146 | 0.363257 | 1(Win) | true |
| std::from_chars | 144.382 | 0.991652 | 0.834542ms | 100 | 48 | 2059.36 | 660.521 | 0.556303 | 2(Loss) | true |
| strtoll/strtoull | 93.9303 | 0.694851 | 1.26625ms | 100 | 30 | 1493.11 | 1015.3 | 0.134426 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 184.928 | 0.411212 | 6.94529ms | 1000 | 30 | 13491.1 | 5157 | 1.08412 | 1(Win) | true |
| std::from_chars | 126.64 | 1.84795 | 9.64667ms | 1000 | 30 | 580971 | 7530.57 | 0.622875 | 2(Loss) | true |
| strtoll/strtoull | 80.2216 | 1.29475 | 14.6183ms | 1000 | 48 | 1.13719e+06 | 11888 | 0.321418 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 185.932 | 0.163722 | 66.0207ms | 10000 | 30 | 211558 | 51291.6 | 0.0923029 | 1(Win) | true |
| std::from_chars | 130.812 | 0.715855 | 84.2731ms | 10000 | 30 | 8.17101e+06 | 72904.2 | 0.0637658 | 2(Loss) | true |
| strtoll/strtoull | 98.3593 | 0.317141 | 119.536ms | 10000 | 30 | 2.83658e+06 | 96958.3 | 0.0600619 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 157.353 | 1.16907 | 853.671ms | 100000 | 30 | 1.5061e+09 | 606073 | 3.39683 | 1(Win) | true |
| std::from_chars | 135.299 | 0.155786 | 814.476ms | 100000 | 30 | 3.61738e+07 | 704867 | 0.00489017 | 2(Loss) | true |
| strtoll/strtoull | 98.3586 | 0.138792 | 1196.8ms | 100000 | 30 | 5.43282e+07 | 969589 | 0.0739972 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 196.742 | 1.27207 | 1.29075ms | 200 | 30 | 4562.53 | 969.467 | 1.15822 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 193.981 | 1.04958 | 1.24362ms | 200 | 30 | 3195.17 | 983.267 | 2.22838 | 1(Tie) | true |
| strtoll/strtoull | 121.852 | 0.48879 | 1.89508ms | 200 | 30 | 1756.15 | 1565.3 | 0.350465 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 229.76 | 0.2473 | 11.0205ms | 2000 | 30 | 12643.9 | 8301.5 | 1.59708 | 1(Win) | true |
| vn::from_chars | 211.95 | 0.269966 | 11.0075ms | 2000 | 48 | 28330.5 | 8999.06 | 0.283749 | 2(Loss) | true |
| strtoll/strtoull | 127.534 | 1.53141 | 18.4407ms | 2000 | 30 | 1.57368e+06 | 14955.7 | 1.9652 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 227.502 | 0.361281 | 103.055ms | 20000 | 30 | 2.75234e+06 | 83838.9 | 0.164514 | 1(Win) | true |
| vn::from_chars | 212.344 | 0.334983 | 108.705ms | 20000 | 30 | 2.71611e+06 | 89823.7 | 0.168158 | 2(Loss) | true |
| strtoll/strtoull | 127.3 | 0.506824 | 175.765ms | 20000 | 30 | 1.72996e+07 | 149831 | 0.777805 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 210.509 | 0.20737 | 1111.03ms | 200000 | 30 | 1.05909e+08 | 906065 | 0.031264 | 1(Win) | true |
| strtoll/strtoull | 121.574 | 0.609224 | 1927.5ms | 200000 | 30 | 2.74066e+09 | 1.56888e+06 | 3.91192 | 2(Loss) | true |
| std::from_chars | 76.2949 | 0.269554 | 3218.18ms | 200000 | 30 | 1.36232e+09 | 2.49997e+06 | 0.508914 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 317.169 | 2.19565 | 0.819125ms | 200 | 30 | 5230.31 | 601.367 | 0.00554262 | 1(Win) | true |
| std::from_chars | 181.135 | 1.76041 | 1.33662ms | 200 | 48 | 16494 | 1053 | 2.44519 | 2(Loss) | true |
| strtoll/strtoull | 148.946 | 1.09205 | 1.60367ms | 200 | 30 | 5866.87 | 1280.57 | 1.18224 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 335.356 | 2.01558 | 6.95908ms | 2000 | 30 | 394247 | 5687.53 | 0.0762481 | 1(Win) | true |
| std::from_chars | 227.101 | 0.431806 | 10.215ms | 2000 | 30 | 39456.6 | 8398.67 | 0.242191 | 2(Loss) | true |
| strtoll/strtoull | 170.343 | 0.144902 | 13.6993ms | 2000 | 48 | 12635.8 | 11197.1 | 1.04497 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 321.118 | 1.18204 | 71.2307ms | 20000 | 30 | 1.47883e+07 | 59397.2 | 0.882109 | 1(Win) | true |
| std::from_chars | 224.035 | 0.6329 | 106.435ms | 20000 | 30 | 8.71004e+06 | 85136.2 | 1.90575 | 2(Loss) | true |
| strtoll/strtoull | 168.734 | 0.452336 | 135.509ms | 20000 | 30 | 7.84334e+06 | 113039 | 0.393591 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 348.774 | 0.374324 | 698.753ms | 200000 | 30 | 1.25715e+08 | 546872 | 1.0722 | 1(Win) | true |
| std::from_chars | 196.54 | 0.465023 | 1214.06ms | 200000 | 30 | 6.10984e+08 | 970464 | 2.80838 | 2(Loss) | true |
| strtoll/strtoull | 162.753 | 0.248781 | 1505.42ms | 200000 | 30 | 2.55011e+08 | 1.17193e+06 | 0.0246492 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 305.16 | 1.46224 | 0.841541ms | 200 | 30 | 2505.9 | 625.033 | 1.5984 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 205.563 | 1.03162 | 1.29958ms | 200 | 30 | 2748.74 | 927.867 | 5.53133 | -(Loss) | false |
| strtoll/strtoull | 164.858 | 0.412701 | 1.45225ms | 200 | 30 | 683.964 | 1156.97 | 0.238561 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 343.971 | 0.397522 | 6.72692ms | 2000 | 48 | 23322.7 | 5545.08 | 0.0634598 | 1(Win) | true |
| std::from_chars | 226.848 | 1.09718 | 10.2216ms | 2000 | 48 | 408494 | 8408.06 | 0.201828 | 2(Loss) | true |
| strtoll/strtoull | 167.434 | 0.228333 | 13.5796ms | 2000 | 30 | 20297.1 | 11391.7 | 0.417242 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 333.607 | 0.711404 | 69.3272ms | 20000 | 48 | 7.9408e+06 | 57173.6 | 0.751041 | 1(Win) | true |
| std::from_chars | 210.331 | 1.26765 | 109.557ms | 20000 | 30 | 3.96435e+07 | 90683.3 | 0.261216 | 2(Loss) | true |
| strtoll/strtoull | 164.805 | 0.516281 | 139.865ms | 20000 | 48 | 1.71369e+07 | 115734 | 0.27147 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 345.049 | 0.330255 | 667.328ms | 200000 | 30 | 9.99814e+07 | 552776 | 0.39989 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 188.33 | 0.579724 | 1100.25ms | 200000 | 30 | 1.03415e+09 | 1.01277e+06 | 5.95977 | -(Loss) | false |
| strtoll/strtoull | 164.059 | 0.287777 | 1403.82ms | 200000 | 48 | 5.37296e+08 | 1.1626e+06 | 0.850629 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 425.787 | 2.34386 | 0.605667ms | 200 | 48 | 5291.53 | 447.958 | 0.461077 | 1(Win) | true |
| std::from_chars | 286.719 | 3.91284 | 0.898916ms | 200 | 30 | 20326.1 | 665.233 | 1.89421 | 2(Loss) | true |
| strtoll/strtoull | 171.694 | 0.9762 | 1.40358ms | 200 | 30 | 3528.16 | 1110.9 | 0.507508 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 420.473 | 2.41132 | 5.47967ms | 2000 | 30 | 358935 | 4536.2 | 3.04978 | 1(Win) | true |
| std::from_chars | 271.19 | 4.8642 | 9.16671ms | 2000 | 30 | 3.51123e+06 | 7033.27 | 0.706356 | 2(Loss) | true |
| strtoll/strtoull | 137.673 | 2.01795 | 17.685ms | 2000 | 48 | 3.75166e+06 | 13854.2 | 0.221028 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 464.745 | 0.3205 | 49.6676ms | 20000 | 48 | 830481 | 41040.8 | 0.191171 | 1(Win) | true |
| std::from_chars | 328.264 | 0.641191 | 71.8029ms | 20000 | 30 | 4.16398e+06 | 58104.1 | 0.112373 | 2(Loss) | true |
| strtoll/strtoull | 168.725 | 0.987973 | 137.537ms | 20000 | 30 | 3.74206e+07 | 113045 | 2.85216 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 467.141 | 0.318106 | 556.21ms | 200000 | 30 | 5.06094e+07 | 408303 | 1.22305 | 1(Win) | true |
| std::from_chars | 239.122 | 0.693907 | 1047.8ms | 200000 | 48 | 1.4705e+09 | 797646 | 3.08222 | 2(Loss) | true |
| strtoll/strtoull | 173.438 | 0.325254 | 1427.75ms | 200000 | 30 | 3.8383e+08 | 1.09973e+06 | 0.662677 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 296.602 | 1.92465 | 1.67717ms | 400 | 30 | 18382.3 | 1286.13 | 5.45165 | -(Win) | false |
| std::from_chars | 246.321 | 1.13488 | 1.91237ms | 400 | 30 | 9266.99 | 1548.67 | 0.00430496 | 2(Loss) | true |
| strtoll/strtoull | 184.71 | 0.920818 | 2.55217ms | 400 | 30 | 10849.4 | 2065.23 | 1.12351 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 359.92 | 0.215359 | 12.838ms | 4000 | 30 | 15629.9 | 10598.7 | 0.170484 | 1(Win) | true |
| std::from_chars | 263.816 | 0.165626 | 17.6157ms | 4000 | 30 | 17206.6 | 14459.7 | 0.457224 | 2(Loss) | true |
| strtoll/strtoull | 185.742 | 0.95459 | 25.5206ms | 4000 | 30 | 1.15307e+06 | 20537.6 | 0.964273 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 360.27 | 0.384772 | 127.298ms | 40000 | 48 | 7.96732e+06 | 105884 | 0.054051 | 1(Win) | true |
| std::from_chars | 251.763 | 1.0396 | 184.267ms | 40000 | 30 | 7.44379e+07 | 151519 | 1.48561 | 2(Loss) | true |
| strtoll/strtoull | 190.686 | 0.322516 | 240.01ms | 40000 | 48 | 1.99814e+07 | 200051 | 0.148733 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 164.933 | 0.821881 | 4164.47ms | 400000 | 30 | 1.08404e+10 | 2.31288e+06 | 4.96846 | 1(Win) | true |
| vn::from_chars | 119.287 | 1.17193 | 4180.15ms | 400000 | 30 | 4.21366e+10 | 3.19791e+06 | 2.19254 | 2(Loss) | true |
| strtoll/strtoull | 91.8678 | 0.880481 | 5205.22ms | 400000 | 48 | 6.41616e+10 | 4.15238e+06 | 1.15104 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 470.527 | 0.87738 | 1.0165ms | 400 | 48 | 2428.67 | 810.729 | 0.118861 | 1(Win) | true |
| std::from_chars | 255.74 | 0.544038 | 1.85542ms | 400 | 30 | 1975.62 | 1491.63 | 0.255405 | 2(Loss) | true |
| strtoll/strtoull | 221.155 | 0.31975 | 2.14712ms | 400 | 30 | 912.576 | 1724.9 | 0.564939 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 456.994 | 1.22905 | 10.5696ms | 4000 | 30 | 315760 | 8347.37 | 1.23133 | 1(Win) | true |
| std::from_chars | 265.014 | 0.169137 | 17.8937ms | 4000 | 30 | 17782.1 | 14394.3 | 0.0565357 | 2(Loss) | true |
| strtoll/strtoull | 225.242 | 0.479429 | 20.7225ms | 4000 | 30 | 197784 | 16936 | 1.40304 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 491.634 | 0.430715 | 94.0311ms | 40000 | 48 | 5.36114e+06 | 77592.2 | 0.135129 | 1(Win) | true |
| std::from_chars | 245.076 | 0.654624 | 182.758ms | 40000 | 48 | 4.98361e+07 | 155654 | 0.009461 | 2(Loss) | true |
| strtoll/strtoull | 226.269 | 0.170962 | 203.448ms | 40000 | 48 | 3.98758e+06 | 168591 | 0.175442 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 207.02 | 1.90832 | 3371.82ms | 400000 | 30 | 3.70953e+10 | 1.84267e+06 | 9.85215 | -(Win) | false |
| vn::from_chars | 136.614 | 1.24839 | 4133.13ms | 400000 | 30 | 3.64547e+10 | 2.79232e+06 | 2.89408 | 2(Loss) | true |
| strtoll/strtoull | 107.402 | 1.05513 | 4606.28ms | 400000 | 30 | 4.21341e+10 | 3.5518e+06 | 2.91458 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 390.717 | 8.17274 | 1.27742ms | 400 | 30 | 191008 | 976.333 | 9.00548 | -(Win) | false |
| std::from_chars | 225.682 | 1.6284 | 2.18187ms | 400 | 30 | 22728.4 | 1690.3 | 2.09592 | 2(Loss) | true |
| strtoll/strtoull | 210.063 | 0.973006 | 2.19875ms | 400 | 48 | 14986.3 | 1815.98 | 0.807459 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 452.711 | 3.15974 | 10.3258ms | 4000 | 30 | 2.12667e+06 | 8426.33 | 0.281652 | 1(Win) | true |
| std::from_chars | 252.746 | 1.06064 | 18.0653ms | 4000 | 30 | 768793 | 15093 | 0.240069 | 2(Loss) | true |
| strtoll/strtoull | 226.112 | 0.13772 | 20.4387ms | 4000 | 30 | 16195.3 | 16870.8 | 0.205849 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 506.032 | 0.47053 | 93.4233ms | 40000 | 30 | 3.77452e+06 | 75384.6 | 0.882524 | 1(Win) | true |
| std::from_chars | 256.424 | 0.410846 | 184.465ms | 40000 | 30 | 1.12068e+07 | 148765 | 0.100516 | 2(Loss) | true |
| strtoll/strtoull | 223.714 | 0.436498 | 206.999ms | 40000 | 30 | 1.66195e+07 | 170517 | 0.124023 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 174.662 | 1.02407 | 3682.97ms | 400000 | 30 | 1.50072e+10 | 2.18404e+06 | 9.59219 | -(Win) | false |
| vn::from_chars DID NOT CONVERGE | 125.113 | 1.41623 | 4204.55ms | 400000 | 30 | 5.59379e+10 | 3.04901e+06 | 10.7967 | -(Loss) | false |
| strtoll/strtoull | 98.8537 | 0.863771 | 5003.8ms | 400000 | 30 | 3.33313e+10 | 3.85893e+06 | 0.988207 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 616.309 | 3.03295 | 0.819792ms | 400 | 48 | 16915.9 | 618.958 | 2.27488 | 1(Win) | true |
| std::from_chars | 335.378 | 1.71217 | 1.48167ms | 400 | 30 | 11378 | 1137.43 | 1.47501 | 2(Loss) | true |
| strtoll/strtoull | 228.32 | 0.988533 | 2.06446ms | 400 | 30 | 8183.43 | 1670.77 | 1.08093 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 719.935 | 0.315496 | 6.60146ms | 4000 | 30 | 8383.82 | 5298.67 | 0.0192696 | 1(Win) | true |
| std::from_chars | 345.66 | 2.23215 | 12.8873ms | 4000 | 30 | 1.82048e+06 | 11036 | 0.150644 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 229.916 | 2.04355 | 23.4044ms | 4000 | 30 | 3.44884e+06 | 16591.7 | 5.74694 | -(Loss) | false |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 697.526 | 1.1287 | 65.4175ms | 40000 | 30 | 1.14309e+07 | 54688.9 | 0.980155 | 1(Win) | true |
| std::from_chars | 364.229 | 0.556604 | 127.144ms | 40000 | 30 | 1.01949e+07 | 104733 | 1.11063 | 2(Loss) | true |
| strtoll/strtoull | 242.1 | 0.379352 | 191.72ms | 40000 | 30 | 1.07185e+07 | 157567 | 0.282172 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 147.456 | 1.38623 | 3806.36ms | 400000 | 30 | 3.85823e+10 | 2.58701e+06 | 5.62727 | -(Tie) | false |
| vn::from_chars STATISTICAL TIE | 146.231 | 1.14467 | 3864.61ms | 400000 | 30 | 2.67498e+10 | 2.60868e+06 | 1.11101 | 1(Tie) | true |
| strtoll/strtoull | 102.633 | 0.965757 | 4968.18ms | 400000 | 30 | 3.86547e+10 | 3.71683e+06 | 3.44265 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 763.933 | 1.8385 | 1.41196ms | 800 | 30 | 10113.9 | 998.7 | 3.09528 | 1(Win) | true |
| std::from_chars | 354.867 | 0.271957 | 2.75208ms | 800 | 30 | 1025.58 | 2149.93 | 0.329156 | 2(Loss) | true |
| strtoll/strtoull | 274.521 | 0.217452 | 3.35417ms | 800 | 30 | 1095.66 | 2779.17 | 0.114073 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 822.452 | 0.242162 | 11.3233ms | 8000 | 30 | 15138.9 | 9276.4 | 0.517179 | 1(Win) | true |
| std::from_chars | 351.802 | 1.10095 | 25.8299ms | 8000 | 48 | 2.73626e+06 | 21686.6 | 0.143478 | 2(Loss) | true |
| strtoll/strtoull | 281.932 | 0.0903527 | 33.6076ms | 8000 | 30 | 17934.7 | 27061.1 | 0.692603 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 790.576 | 0.958196 | 115.216ms | 80000 | 30 | 2.56521e+07 | 96504.2 | 0.632711 | 1(Win) | true |
| std::from_chars | 335.309 | 0.477177 | 269.163ms | 80000 | 30 | 3.53647e+07 | 227533 | 0.522168 | 2(Loss) | true |
| strtoll/strtoull | 279.326 | 0.416494 | 334.984ms | 80000 | 48 | 6.21179e+07 | 273136 | 0.022287 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 165.662 | 3.34833 | 25017.5ms | 800000 | 30 | 7.13362e+11 | 4.60539e+06 | 10.3 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 29.4388 | 7.66947 | 31872.2ms | 800000 | 48 | 1.89632e+14 | 2.59161e+07 | 41.8229 | -(Loss) | false |
| strtoll/strtoull DID NOT CONVERGE | 17.1599 | 12.4125 | 20595.1ms | 800000 | 30 | 9.13666e+14 | 4.44606e+07 | 10.2039 | -(Loss) | false |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1132.52 | 2.28181 | 0.909416ms | 800 | 30 | 7088.78 | 673.667 | 0.622355 | 1(Win) | true |
| strtoll/strtoull | 295.48 | 0.294739 | 3.14863ms | 800 | 30 | 1737.48 | 2582.03 | 1.79271 | 2(Loss) | true |
| std::from_chars | 277.023 | 1.98925 | 3.28575ms | 800 | 30 | 90042.9 | 2754.07 | 0.334866 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1122.88 | 0.289138 | 8.15454ms | 8000 | 30 | 11578.3 | 6794.47 | 3.85387 | 1(Win) | true |
| std::from_chars | 327.695 | 0.555212 | 27.2179ms | 8000 | 30 | 501279 | 23282 | 0.381031 | 2(Loss) | true |
| strtoll/strtoull | 280.65 | 1.55827 | 31.9455ms | 8000 | 30 | 5.38343e+06 | 27184.8 | 0.1433 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1223.12 | 0.104849 | 75.4933ms | 80000 | 30 | 128318 | 62376.5 | 0.232984 | 1(Win) | true |
| std::from_chars | 348.357 | 0.614565 | 272.906ms | 80000 | 30 | 5.43487e+07 | 219011 | 0.739717 | 2(Loss) | true |
| strtoll/strtoull | 316.026 | 0.301869 | 293.764ms | 80000 | 48 | 2.54925e+07 | 241417 | 2.34883 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 104.359 | 19.2778 | 18098.8ms | 800000 | 30 | 5.95881e+13 | 7.31075e+06 | 3.84523 | -(Win) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 21.198 | 9.53245 | 24304.7ms | 800000 | 30 | 3.5312e+14 | 3.59912e+07 | 14.9731 | -(Tie) | false |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 19.496 | 8.16505 | 39015.7ms | 800000 | 30 | 3.06288e+14 | 3.91332e+07 | 32.2654 | -(Tie) | false |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1210.12 | 0.879434 | 0.814208ms | 800 | 30 | 922.257 | 630.467 | 0.723581 | 1(Win) | true |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 289.105 | 2.05265 | 3.17667ms | 800 | 30 | 88027.3 | 2638.97 | 6.80472 | -(Tie) | false |
| strtoll/strtoull STATISTICAL TIE | 288.821 | 2.70292 | 3.243ms | 800 | 30 | 152937 | 2641.57 | 1.97787 | 2(Tie) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1262.8 | 0.264715 | 7.37533ms | 8000 | 30 | 7673.47 | 6041.67 | 0.386364 | 1(Win) | true |
| std::from_chars | 361.584 | 0.137727 | 25.576ms | 8000 | 30 | 25335 | 21099.9 | 0.236251 | 2(Loss) | true |
| strtoll/strtoull | 324.158 | 0.0554282 | 28.5396ms | 8000 | 30 | 5105.65 | 23536.1 | 0.998471 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1216.62 | 1.82895 | 74.8953ms | 80000 | 30 | 3.94635e+07 | 62709.7 | 0.137701 | 1(Win) | true |
| std::from_chars | 358.01 | 0.315067 | 259.719ms | 80000 | 30 | 1.35243e+07 | 213106 | 0.0475577 | 2(Loss) | true |
| strtoll/strtoull | 324.495 | 0.153766 | 285.916ms | 80000 | 48 | 6.27371e+06 | 235116 | 0.275263 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 197.403 | 6.4544 | 16515ms | 800000 | 30 | 1.86683e+12 | 3.86487e+06 | 7.7716 | -(Win) | false |
| std::from_chars | 165.2 | 1.2407 | 12026.9ms | 800000 | 30 | 9.84959e+10 | 4.61828e+06 | 1.24771 | 2(Loss) | true |
| strtoll/strtoull | 26.5122 | 9.68759 | 27917.6ms | 800000 | 30 | 2.33154e+14 | 2.8777e+07 | 3.50461 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 784.783 | 1.77027 | 1.25125ms | 800 | 30 | 8885.52 | 972.167 | 0.278504 | 1(Win) | true |
| std::from_chars | 350.326 | 0.908084 | 2.74437ms | 800 | 30 | 11733 | 2177.8 | 0.125352 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 269.263 | 0.398006 | 3.60683ms | 800 | 30 | 3815.29 | 2833.43 | 7.08278 | -(Loss) | false |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 790.024 | 2.65169 | 11.5166ms | 8000 | 30 | 1.96728e+06 | 9657.17 | 1.65217 | 1(Win) | true |
| std::from_chars | 338.666 | 0.125619 | 27.7682ms | 8000 | 30 | 24025.4 | 22527.8 | 1.50982 | 2(Loss) | true |
| strtoll/strtoull | 286.494 | 0.0684059 | 32.1507ms | 8000 | 48 | 15928.5 | 26630.2 | 0.0251658 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 830.195 | 0.21751 | 111.541ms | 80000 | 30 | 1.19867e+06 | 91898.8 | 0.0306454 | 1(Win) | true |
| std::from_chars | 358.719 | 0.611538 | 257.6ms | 80000 | 30 | 5.07505e+07 | 212685 | 0.0451169 | 2(Loss) | true |
| strtoll/strtoull | 285.508 | 0.174067 | 323.211ms | 80000 | 48 | 1.03853e+07 | 267222 | 0.114971 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 86.3916 | 12.3416 | 31716.2ms | 800000 | 48 | 5.70192e+13 | 8.83118e+06 | 0.547499 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 71.9234 | 5.21307 | 20023.1ms | 800000 | 30 | 9.17377e+12 | 1.06077e+07 | 15.4881 | -(Tie) | false |
| vn::from_chars DID NOT CONVERGE | 16.754 | 9.51193 | 21773.8ms | 800000 | 30 | 5.62863e+14 | 4.55378e+07 | 45.5103 | -(Loss) | false |
