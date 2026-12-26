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
| std::from_chars | 131.796 | 1.52322 | 0.972708ms | 100 | 30 | 3644.52 | 723.6 | 1.75784 | 1(Win) | true |
| vn::from_chars | 93.0535 | 2.14247 | 1.26521ms | 100 | 30 | 14463.9 | 1024.87 | 0.292675 | 2(Loss) | true |
| strtoll/strtoull | 67.6915 | 1.02545 | 1.75087ms | 100 | 48 | 10018.5 | 1408.85 | 0.146017 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 127.275 | 1.5163 | 10.3278ms | 1000 | 48 | 619616 | 7493 | 5.66774 | -(Tie) | false |
| vn::from_chars STATISTICAL TIE | 126.829 | 0.415581 | 9.54942ms | 1000 | 30 | 29295.1 | 7519.37 | 0.20571 | 1(Tie) | true |
| strtoll/strtoull | 72.4002 | 0.228293 | 16.5911ms | 1000 | 30 | 27128.6 | 13172.3 | 0.906463 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 133.177 | 1.23548 | 99.6419ms | 10000 | 30 | 2.34822e+07 | 71609.7 | 0.0855364 | 1(Win) | true |
| vn::from_chars | 125.3 | 0.389204 | 95.3089ms | 10000 | 48 | 4.21204e+06 | 76111.1 | 3.48386 | 2(Loss) | true |
| strtoll/strtoull | 72.5573 | 0.774149 | 159.035ms | 10000 | 48 | 4.96968e+07 | 131437 | 1.42605 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 140.249 | 0.645885 | 849.121ms | 100000 | 30 | 5.78669e+08 | 679985 | 0.677774 | 1(Win) | true |
| vn::from_chars | 106.13 | 1.66154 | 1100.66ms | 100000 | 30 | 6.68756e+09 | 898592 | 1.30308 | 2(Loss) | true |
| strtoll/strtoull | 72.9441 | 0.590599 | 1611.59ms | 100000 | 30 | 1.78865e+09 | 1.3074e+06 | 0.38786 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 189.234 | 1.7455 | 0.696292ms | 100 | 30 | 2321.48 | 503.967 | 6.10569 | -(Win) | false |
| std::from_chars | 137.312 | 1.22886 | 0.944708ms | 100 | 30 | 2185.29 | 694.533 | 1.5591 | 2(Loss) | true |
| strtoll/strtoull | 94.8654 | 1.04224 | 1.30325ms | 100 | 48 | 5269.45 | 1005.29 | 0.0140901 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 232.367 | 0.289876 | 5.03092ms | 1000 | 48 | 6793.84 | 4104.17 | 0.371732 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 145.324 | 0.457412 | 8.22379ms | 1000 | 30 | 27031 | 6562.4 | 10.247 | -(Loss) | false |
| strtoll/strtoull | 97.3412 | 1.92168 | 12.1258ms | 1000 | 30 | 1.06339e+06 | 9797.23 | 3.27893 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 207.873 | 1.92292 | 53.9858ms | 10000 | 30 | 2.3348e+07 | 45877.8 | 1.62742 | 1(Win) | true |
| std::from_chars | 154.632 | 0.162216 | 74.7104ms | 10000 | 30 | 300268 | 61673.7 | 0.733256 | 2(Loss) | true |
| strtoll/strtoull | 107.968 | 0.238006 | 106.331ms | 10000 | 30 | 1.32588e+06 | 88329.2 | 0.0298038 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 225.633 | 0.429301 | 498.039ms | 100000 | 30 | 9.87728e+07 | 422665 | 3.86845 | 1(Win) | true |
| std::from_chars | 154.739 | 0.189053 | 760.622ms | 100000 | 48 | 6.51641e+07 | 616310 | 0.0101765 | 2(Loss) | true |
| strtoll/strtoull | 101.276 | 1.03621 | 1137.7ms | 100000 | 48 | 4.57012e+09 | 941663 | 0.720274 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 215.024 | 1.75517 | 0.564792ms | 100 | 48 | 2908.77 | 443.521 | 0.419811 | 1(Win) | true |
| std::from_chars | 144.278 | 1.50377 | 0.838417ms | 100 | 30 | 2964.07 | 661 | 0.202122 | 2(Loss) | true |
| strtoll/strtoull | 102.026 | 1.74577 | 1.17142ms | 100 | 30 | 7988.62 | 934.733 | 1.20908 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 242.809 | 0.686047 | 4.84258ms | 1000 | 30 | 21782 | 3927.67 | 0.775572 | 1(Win) | true |
| std::from_chars | 142.489 | 1.33789 | 8.48471ms | 1000 | 30 | 240547 | 6692.97 | 0.225995 | 2(Loss) | true |
| strtoll/strtoull | 107.204 | 0.263358 | 10.7376ms | 1000 | 48 | 26345.9 | 8895.88 | 0.0946089 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 243.292 | 0.161134 | 47.774ms | 10000 | 30 | 119685 | 39198.7 | 0.585302 | 1(Win) | true |
| strtoll/strtoull | 95.6358 | 0.990172 | 118.529ms | 10000 | 30 | 2.92484e+07 | 99719.4 | 0.0237723 | 2(Loss) | true |
| std::from_chars | 75.9035 | 1.19878 | 222.411ms | 10000 | 30 | 6.80581e+07 | 125643 | 1.40454 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 197.02 | 0.141514 | 558.181ms | 100000 | 30 | 1.40766e+07 | 484049 | 0.179636 | 1(Win) | true |
| std::from_chars | 154.964 | 0.182252 | 748.867ms | 100000 | 48 | 6.03848e+07 | 615418 | 0.0115958 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 93.9683 | 0.650421 | 1117.41ms | 100000 | 30 | 1.30722e+09 | 1.01489e+06 | 5.18488 | -(Loss) | false |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 164.474 | 1.29937 | 0.751541ms | 100 | 48 | 2724.65 | 579.833 | 0.59432 | 1(Win) | true |
| std::from_chars | 133.593 | 1.14571 | 0.976ms | 100 | 30 | 2006.81 | 713.867 | 1.5311 | 2(Loss) | true |
| strtoll/strtoull | 69.3531 | 1.40033 | 1.62662ms | 100 | 30 | 11123.7 | 1375.1 | 0.0096972 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 176.972 | 0.586628 | 7.08483ms | 1000 | 30 | 29980.4 | 5388.83 | 3.55556 | 1(Win) | true |
| std::from_chars | 143.59 | 0.474998 | 8.07925ms | 1000 | 30 | 29857.6 | 6641.63 | 0.0519181 | 2(Loss) | true |
| strtoll/strtoull | 98.7421 | 0.126326 | 12.5175ms | 1000 | 30 | 4465.84 | 9658.23 | 0.18671 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 162.239 | 1.31003 | 70.1579ms | 10000 | 30 | 1.77898e+07 | 58782.1 | 0.783539 | 1(Win) | true |
| std::from_chars | 146.678 | 0.567161 | 81.0919ms | 10000 | 30 | 4.07945e+06 | 65018 | 0.0589681 | 2(Loss) | true |
| strtoll/strtoull | 98.2776 | 0.332944 | 118.877ms | 10000 | 30 | 3.13152e+06 | 97038.8 | 0.0702318 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 183.753 | 0.211106 | 649.605ms | 100000 | 30 | 3.60125e+07 | 518997 | 0.166833 | 1(Win) | true |
| std::from_chars | 145.7 | 0.203232 | 789.676ms | 100000 | 30 | 5.30871e+07 | 654549 | 1.31134 | 2(Loss) | true |
| strtoll/strtoull | 94.2867 | 0.165464 | 1264.84ms | 100000 | 48 | 1.34446e+08 | 1.01146e+06 | 0.635274 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 213.345 | 0.8869 | 1.18742ms | 200 | 48 | 3017.77 | 894.021 | 0.67171 | 1(Win) | true |
| vn::from_chars | 202.859 | 1.38939 | 1.23696ms | 200 | 30 | 5119.63 | 940.233 | 0.0704116 | 2(Loss) | true |
| strtoll/strtoull | 128.594 | 0.346543 | 1.87033ms | 200 | 30 | 792.599 | 1483.23 | 0.369163 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 196.268 | 2.16914 | 12.471ms | 2000 | 30 | 1.33309e+06 | 9718.1 | 1.71261 | 1(Win) | true |
| vn::from_chars | 183.202 | 1.80444 | 12.7026ms | 2000 | 30 | 1.05878e+06 | 10411.2 | 1.20448 | 2(Loss) | true |
| strtoll/strtoull | 117.92 | 1.10527 | 20.161ms | 2000 | 30 | 958834 | 16174.9 | 2.53598 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 205.272 | 0.917802 | 115.059ms | 20000 | 30 | 2.18183e+07 | 92918.2 | 1.45397 | 1(Win) | true |
| vn::from_chars | 191.045 | 0.8146 | 118.996ms | 20000 | 48 | 3.17482e+07 | 99837.7 | 0.974969 | 2(Loss) | true |
| strtoll/strtoull | 111.38 | 2.29613 | 212.899ms | 20000 | 30 | 4.63831e+08 | 171247 | 0.845011 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 183.666 | 1.42241 | 1301.71ms | 200000 | 30 | 6.54592e+09 | 1.03849e+06 | 2.86937 | 1(Win) | true |
| strtoll/strtoull | 115.733 | 0.354016 | 2071.51ms | 200000 | 48 | 1.63392e+09 | 1.64806e+06 | 4.88354 | 2(Loss) | true |
| std::from_chars | 66.8124 | 1.80695 | 4147.59ms | 200000 | 30 | 7.98286e+10 | 2.85478e+06 | 1.2085 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 295.362 | 1.77195 | 0.93275ms | 200 | 30 | 3928.05 | 645.767 | 1.28911 | 1(Win) | true |
| std::from_chars | 191.809 | 1.97729 | 1.30267ms | 200 | 30 | 11598 | 994.4 | 2.58939 | 2(Loss) | true |
| strtoll/strtoull | 131.799 | 7.92791 | 1.75971ms | 200 | 30 | 394889 | 1447.17 | 0.350032 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 260.288 | 3.89648 | 9.32537ms | 2000 | 30 | 2.44578e+06 | 7327.83 | 0.382195 | 1(Win) | true |
| std::from_chars | 202.638 | 1.6966 | 11.3265ms | 2000 | 30 | 765070 | 9412.6 | 0.336663 | 2(Loss) | true |
| strtoll/strtoull | 118.656 | 2.32906 | 19.0953ms | 2000 | 48 | 6.72792e+06 | 16074.6 | 2.41197 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 197.029 | 2.44424 | 150.491ms | 20000 | 30 | 1.67962e+08 | 96805.6 | 2.61705 | 1(Win) | true |
| strtoll/strtoull DID NOT CONVERGE | 91.2289 | 7.00352 | 211.018ms | 20000 | 48 | 1.02913e+10 | 209073 | 9.34852 | -(Loss) | false |
| vn::from_chars DID NOT CONVERGE | 36.4169 | 12.5977 | 316.351ms | 20000 | 30 | 1.30604e+11 | 523754 | 23.5332 | -(Loss) | false |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 75.04 | 7.15368 | 3419.68ms | 200000 | 48 | 1.58699e+12 | 2.54178e+06 | 0.177236 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 73.8842 | 10.17 | 2776.01ms | 200000 | 30 | 2.06787e+12 | 2.58154e+06 | 1.07467 | -(Tie) | false |
| strtoll/strtoull | 45.6133 | 8.13714 | 4737.3ms | 200000 | 48 | 5.55729e+12 | 4.18157e+06 | 3.15722 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 161.562 | 1.6604 | 1.49188ms | 200 | 30 | 11527.3 | 1180.57 | 4.60324 | 1(Win) | true |
| strtoll/strtoull STATISTICAL TIE | 147.346 | 0.770748 | 1.72717ms | 200 | 30 | 2986.26 | 1294.47 | 4.71792 | 2(Tie) | true |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 109.085 | 24.0424 | 5.245ms | 200 | 30 | 5.30163e+06 | 1748.5 | 1.43484 | -(Tie) | false |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 213.265 | 0.234542 | 10.9618ms | 2000 | 48 | 21120.4 | 8943.54 | 0.24084 | 1(Win) | true |
| vn::from_chars | 187.753 | 2.71771 | 12.8043ms | 2000 | 48 | 3.65876e+06 | 10158.8 | 4.29998 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 86.4081 | 11.6835 | 26.8734ms | 2000 | 30 | 1.99534e+08 | 22073.7 | 5.94663 | -(Loss) | false |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 324.317 | 0.639208 | 71.9234ms | 20000 | 30 | 4.23961e+06 | 58811.2 | 0.66839 | 1(Win) | true |
| std::from_chars | 192.015 | 2.77016 | 129.389ms | 20000 | 30 | 2.27154e+08 | 99333.5 | 1.48146 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 157.571 | 0.540418 | 175.474ms | 20000 | 30 | 1.28378e+07 | 121047 | 22.0537 | -(Loss) | false |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 88.8905 | 13.3162 | 2451.32ms | 200000 | 30 | 2.44923e+12 | 2.14573e+06 | 5.5744 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 72.7079 | 10.1909 | 3324.44ms | 200000 | 30 | 2.14409e+12 | 2.6233e+06 | 19.4402 | -(Tie) | false |
| strtoll/strtoull | 57.7134 | 7.62355 | 3682.26ms | 200000 | 48 | 3.04694e+12 | 3.30487e+06 | 4.33544 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 427.849 | 1.80284 | 0.617416ms | 200 | 30 | 1937.82 | 445.8 | 0.594619 | 1(Win) | true |
| std::from_chars | 263.592 | 1.5948 | 0.863041ms | 200 | 30 | 3995.14 | 723.6 | 0.394604 | 2(Loss) | true |
| strtoll/strtoull | 158.05 | 0.972524 | 1.87504ms | 200 | 30 | 4132.3 | 1206.8 | 0.01657 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 440.428 | 2.85622 | 5.17871ms | 2000 | 30 | 459000 | 4330.67 | 4.30576 | 1(Win) | true |
| std::from_chars | 319.373 | 1.95075 | 7.29258ms | 2000 | 30 | 407182 | 5972.17 | 0.160557 | 2(Loss) | true |
| strtoll/strtoull | 169.439 | 2.24623 | 13.9399ms | 2000 | 30 | 1.91808e+06 | 11256.9 | 0.307898 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 436.755 | 1.14218 | 52.8806ms | 20000 | 30 | 7.46402e+06 | 43670.9 | 3.00737 | 1(Win) | true |
| std::from_chars | 263.532 | 3.40512 | 79.8697ms | 20000 | 30 | 1.82214e+08 | 72376.4 | 0.441262 | 2(Loss) | true |
| strtoll/strtoull | 164.728 | 0.897239 | 158.099ms | 20000 | 30 | 3.23788e+07 | 115787 | 0.627113 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 415.041 | 0.778987 | 528.029ms | 200000 | 30 | 3.84468e+08 | 459557 | 0.293116 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 188.934 | 1.07552 | 1435.82ms | 200000 | 48 | 5.65872e+09 | 1.00953e+06 | 5.55816 | -(Loss) | false |
| strtoll/strtoull DID NOT CONVERGE | 176.269 | 0.118833 | 1487.12ms | 200000 | 30 | 4.96025e+07 | 1.08207e+06 | 19.7398 | -(Loss) | false |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 321.469 | 1.34586 | 1.52133ms | 400 | 48 | 12242.9 | 1186.65 | 0.5354 | 1(Win) | true |
| std::from_chars | 239.667 | 1.32343 | 1.99204ms | 400 | 30 | 13311.5 | 1591.67 | 0.244167 | 2(Loss) | true |
| strtoll/strtoull | 174.516 | 0.959593 | 2.66725ms | 400 | 48 | 21118.6 | 2185.88 | 0.629546 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 253.538 | 0.219723 | 18.8548ms | 4000 | 30 | 32787.3 | 15045.8 | 0.519551 | 1(Win) | true |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 159.741 | 13.8343 | 43.1956ms | 4000 | 30 | 3.27433e+08 | 23880.5 | 9.57677 | -(Tie) | false |
| strtoll/strtoull STATISTICAL TIE | 144.45 | 0.985435 | 34.2004ms | 4000 | 30 | 2.03172e+06 | 26408.5 | 3.85692 | 2(Tie) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 319.909 | 0.83477 | 145.936ms | 40000 | 48 | 4.75599e+07 | 119243 | 3.25541 | 1(Win) | true |
| std::from_chars | 218.036 | 3.00177 | 209.841ms | 40000 | 30 | 8.27445e+08 | 174957 | 0.444918 | 2(Loss) | true |
| strtoll/strtoull | 165.995 | 0.921663 | 281.449ms | 40000 | 48 | 2.15336e+08 | 229808 | 0.696263 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 57.8663 | 4.00556 | 10472.3ms | 400000 | 30 | 2.09178e+12 | 6.59226e+06 | 14.5233 | -(Win) | false |
| strtoll/strtoull STATISTICAL TIE | 44.2757 | 3.92788 | 11854.1ms | 400000 | 30 | 3.4358e+12 | 8.61579e+06 | 1.02223 | 2(Tie) | true |
| std::from_chars STATISTICAL TIE | 38.4622 | 7.69418 | 9521.03ms | 400000 | 30 | 1.74702e+13 | 9.91804e+06 | 2.05995 | 2(Tie) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 427.162 | 1.06506 | 1.16296ms | 400 | 30 | 2713.96 | 893.033 | 0.476298 | 1(Win) | true |
| std::from_chars | 213.752 | 2.31812 | 2.28175ms | 400 | 30 | 51344 | 1784.63 | 4.01757 | 2(Loss) | true |
| strtoll/strtoull | 203.762 | 0.533233 | 2.40021ms | 400 | 30 | 2989.71 | 1872.13 | 0.36634 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 473.622 | 0.416704 | 9.90108ms | 4000 | 30 | 33793.4 | 8054.3 | 0.63167 | 1(Win) | true |
| std::from_chars | 263.983 | 0.135151 | 17.5849ms | 4000 | 48 | 18308.1 | 14450.5 | 0.673921 | 2(Loss) | true |
| strtoll/strtoull | 173.297 | 1.77035 | 24.2015ms | 4000 | 30 | 4.55597e+06 | 22012.5 | 1.41999 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 363.247 | 6.49449 | 132.245ms | 40000 | 30 | 1.39549e+09 | 105017 | 5.37963 | -(Win) | false |
| std::from_chars STATISTICAL TIE | 220.413 | 1.19729 | 210.7ms | 40000 | 48 | 2.06105e+08 | 173070 | 0.835051 | 2(Tie) | true |
| strtoll/strtoull STATISTICAL TIE | 217.57 | 0.668785 | 222.298ms | 40000 | 30 | 4.12493e+07 | 175332 | 0.86383 | 2(Tie) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 172.618 | 1.48211 | 5441.93ms | 400000 | 30 | 3.21834e+10 | 2.20991e+06 | 47.4023 | -(Win) | false |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 57.817 | 10.9046 | 9790.16ms | 400000 | 30 | 1.55292e+13 | 6.59788e+06 | 2.92524 | -(Tie) | false |
| strtoll/strtoull STATISTICAL TIE | 51.2688 | 4.61574 | 11120ms | 400000 | 48 | 5.66159e+12 | 7.44058e+06 | 3.26621 | 2(Tie) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 454.69 | 2.79567 | 1.04121ms | 400 | 30 | 16503.8 | 838.967 | 0.490254 | 1(Win) | true |
| strtoll/strtoull STATISTICAL TIE | 183.859 | 2.42008 | 2.86183ms | 400 | 30 | 75636.5 | 2074.8 | 0.452405 | 2(Tie) | true |
| std::from_chars STATISTICAL TIE | 183.472 | 3.4908 | 2.26033ms | 400 | 30 | 158033 | 2079.17 | 2.8883 | 2(Tie) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 486.287 | 1.37121 | 9.75125ms | 4000 | 30 | 347105 | 7844.53 | 0.626844 | 1(Win) | true |
| std::from_chars | 206.976 | 2.14281 | 20.6633ms | 4000 | 30 | 4.67916e+06 | 18430.6 | 0.220341 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 122.637 | 3.10463 | 33.2648ms | 4000 | 30 | 2.79781e+07 | 31105.6 | 11.1405 | -(Loss) | false |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 431.505 | 1.4209 | 99.9328ms | 40000 | 48 | 7.57388e+07 | 88404.5 | 0.0678782 | 1(Win) | true |
| std::from_chars | 247.103 | 0.845717 | 185.093ms | 40000 | 30 | 5.11369e+07 | 154376 | 1.03172 | 2(Loss) | true |
| strtoll/strtoull | 208.479 | 0.781913 | 219.893ms | 40000 | 30 | 6.14093e+07 | 182978 | 0.748714 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 98.471 | 4.27806 | 9224.98ms | 400000 | 30 | 8.23984e+11 | 3.87393e+06 | 6.3997 | -(Win) | false |
| vn::from_chars STATISTICAL TIE | 34.2584 | 7.14269 | 12230.2ms | 400000 | 30 | 1.89771e+13 | 1.11351e+07 | 1.54211 | 2(Tie) | true |
| strtoll/strtoull STATISTICAL TIE | 30.3867 | 5.22503 | 13922.1ms | 400000 | 48 | 2.06525e+13 | 1.25538e+07 | 2.73585 | 2(Tie) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 446.634 | 4.08257 | 1.25675ms | 400 | 30 | 36476 | 854.1 | 9.44336 | -(Win) | false |
| std::from_chars | 261.897 | 1.72113 | 1.82383ms | 400 | 48 | 30166.5 | 1456.56 | 0.547355 | 2(Loss) | true |
| strtoll/strtoull | 138.792 | 7.74432 | 3.44825ms | 400 | 30 | 1.35919e+06 | 2748.5 | 0.255244 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 555.429 | 1.43168 | 8.27325ms | 4000 | 48 | 464081 | 6868.02 | 0.643939 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 333.849 | 0.343435 | 22.7708ms | 4000 | 30 | 46198.6 | 11426.4 | 18.8969 | -(Loss) | false |
| strtoll/strtoull | 193.489 | 1.57582 | 29.0795ms | 4000 | 30 | 2.89563e+06 | 19715.3 | 1.45688 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 673.645 | 0.316059 | 68.8ms | 40000 | 48 | 1.53757e+06 | 56627.7 | 0.425578 | 1(Win) | true |
| std::from_chars | 331.993 | 1.07476 | 159.597ms | 40000 | 30 | 4.57511e+07 | 114903 | 4.74516 | 2(Loss) | true |
| strtoll/strtoull | 204.958 | 0.716622 | 228.937ms | 40000 | 48 | 8.53907e+07 | 186121 | 4.24496 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 100.881 | 6.37882 | 7098.83ms | 400000 | 30 | 1.74542e+12 | 3.78137e+06 | 9.43803 | -(Win) | false |
| std::from_chars | 78.1815 | 2.76536 | 5948ms | 400000 | 48 | 8.73889e+11 | 4.87929e+06 | 1.40647 | 2(Loss) | true |
| strtoll/strtoull | 56.4234 | 5.86858 | 8050.62ms | 400000 | 48 | 7.5563e+12 | 6.76084e+06 | 4.76228 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 736.381 | 1.06779 | 1.33438ms | 800 | 30 | 3671.72 | 1036.07 | 1.52238 | 1(Win) | true |
| std::from_chars | 330.32 | 0.331263 | 2.91692ms | 800 | 30 | 1756.22 | 2309.7 | 0.421074 | 2(Loss) | true |
| strtoll/strtoull | 260.472 | 0.29056 | 3.60263ms | 800 | 30 | 2172.96 | 2929.07 | 0.0534583 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 766.239 | 0.249464 | 12.3679ms | 8000 | 30 | 18509.2 | 9956.93 | 0.387709 | 1(Win) | true |
| std::from_chars | 331.872 | 0.492076 | 27.7386ms | 8000 | 30 | 383905 | 22988.9 | 0.998814 | 2(Loss) | true |
| strtoll/strtoull | 257.716 | 1.18395 | 36.203ms | 8000 | 30 | 3.68538e+06 | 29603.9 | 0.685604 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 442.569 | 0.915253 | 235.655ms | 80000 | 30 | 7.46829e+07 | 172389 | 0.165764 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 306.941 | 1.00577 | 403.688ms | 80000 | 30 | 1.87495e+08 | 248563 | 33.9181 | -(Loss) | false |
| strtoll/strtoull | 262.896 | 0.416934 | 405.068ms | 80000 | 30 | 4.39206e+07 | 290206 | 1.61075 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull DID NOT CONVERGE | 75.9975 | 1.5042 | 35653.9ms | 800000 | 30 | 6.84093e+11 | 1.0039e+07 | 5.48726 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 30.286 | 18.8316 | 37175.2ms | 800000 | 30 | 6.75135e+14 | 2.51911e+07 | 28.551 | -(Loss) | false |
| vn::from_chars | 9.63744 | 6.25302 | 36743.5ms | 800000 | 30 | 7.35119e+14 | 7.91641e+07 | 4.81717 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 960.518 | 3.17079 | 1.33396ms | 800 | 30 | 19029.4 | 794.3 | 0.954954 | 1(Win) | true |
| std::from_chars | 341.167 | 0.581405 | 2.81425ms | 800 | 30 | 5071.37 | 2236.27 | 0.0686137 | 2(Loss) | true |
| strtoll/strtoull | 246.099 | 1.60528 | 3.83288ms | 800 | 30 | 74299.2 | 3100.13 | 0.00430108 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1121.91 | 0.286795 | 8.83158ms | 8000 | 48 | 18257.8 | 6800.38 | 0.319424 | 1(Win) | true |
| std::from_chars STATISTICAL TIE | 298.526 | 4.31852 | 42.3069ms | 8000 | 30 | 3.65432e+07 | 25556.9 | 3.66031 | 2(Tie) | true |
| strtoll/strtoull STATISTICAL TIE | 297.781 | 0.770983 | 31.9151ms | 8000 | 30 | 1.17057e+06 | 25620.8 | 0.665599 | 2(Tie) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1161.32 | 0.7482 | 79.4297ms | 80000 | 30 | 7.24822e+06 | 65695.8 | 0.492911 | 1(Win) | true |
| std::from_chars | 345.426 | 0.448672 | 306.852ms | 80000 | 48 | 4.71376e+07 | 220869 | 3.47337 | 2(Loss) | true |
| strtoll/strtoull | 283.531 | 1.53029 | 317.116ms | 80000 | 30 | 5.08685e+08 | 269085 | 0.195027 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull DID NOT CONVERGE | 52.8052 | 8.55152 | 34720.8ms | 800000 | 48 | 7.32749e+13 | 1.44482e+07 | 37.8332 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 28.803 | 11.1981 | 30948.9ms | 800000 | 30 | 2.63943e+14 | 2.64882e+07 | 38.0887 | -(Loss) | false |
| vn::from_chars DID NOT CONVERGE | 7.4462 | 6.00976 | 41341.9ms | 800000 | 30 | 1.13749e+15 | 1.0246e+08 | 13.2264 | -(Loss) | false |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 476.36 | 9.87048 | 2.51225ms | 800 | 48 | 1.19958e+06 | 1601.6 | 1.51853 | 1(Win) | true |
| strtoll/strtoull DID NOT CONVERGE | 251.975 | 3.71027 | 4.20862ms | 800 | 30 | 378614 | 3027.83 | 5.58379 | -(Loss) | false |
| std::from_chars | 120.334 | 5.85757 | 5.23471ms | 800 | 30 | 4.13773e+06 | 6340.2 | 1.4716 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 1023.5 | 2.21583 | 8.68212ms | 8000 | 30 | 818455 | 7454.2 | 9.29423 | -(Win) | false |
| std::from_chars | 345.155 | 0.137861 | 27.5212ms | 8000 | 30 | 27858.2 | 22104.2 | 0.0002639 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 267.37 | 1.70564 | 39.7709ms | 8000 | 30 | 7.1064e+06 | 28535 | 9.77076 | -(Loss) | false |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 1062.38 | 1.50851 | 124.907ms | 80000 | 30 | 3.52077e+07 | 71813.9 | 34.6258 | -(Win) | false |
| strtoll/strtoull STATISTICAL TIE | 287.875 | 1.24908 | 343.499ms | 80000 | 48 | 5.26004e+08 | 265024 | 2.80732 | 2(Tie) | true |
| std::from_chars STATISTICAL TIE | 278.77 | 2.10857 | 346.854ms | 80000 | 30 | 9.99042e+08 | 273680 | 0.499441 | 2(Tie) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 95.5688 | 10.9532 | 37661ms | 800000 | 30 | 2.29376e+13 | 7.98314e+06 | 7.74825 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 59.1667 | 6.27537 | 29840.4ms | 800000 | 30 | 1.96438e+13 | 1.28948e+07 | 8.26947 | -(Loss) | false |
| strtoll/strtoull DID NOT CONVERGE | 16.921 | 10.0184 | 27785.6ms | 800000 | 30 | 6.1213e+14 | 4.50883e+07 | 26.5541 | -(Loss) | false |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 774.82 | 2.13012 | 1.22754ms | 800 | 30 | 13198 | 984.667 | 0.155479 | 1(Win) | true |
| std::from_chars STATISTICAL TIE | 263.232 | 3.33634 | 4.50488ms | 800 | 48 | 448832 | 2898.35 | 1.70517 | 2(Tie) | true |
| strtoll/strtoull STATISTICAL TIE | 233.263 | 5.65101 | 4.28779ms | 800 | 30 | 1.02486e+06 | 3270.73 | 4.27064 | 2(Tie) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 736.556 | 1.60709 | 15.963ms | 8000 | 30 | 831328 | 10358.2 | 0.146959 | 1(Win) | true |
| std::from_chars | 345.944 | 1.09293 | 27.1356ms | 8000 | 48 | 2.78863e+06 | 22053.9 | 0.139369 | 2(Loss) | true |
| strtoll/strtoull | 229.073 | 3.03201 | 40.12ms | 8000 | 30 | 3.05926e+07 | 33305.5 | 0.824118 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 718.389 | 1.34888 | 148.885ms | 80000 | 30 | 6.15642e+07 | 106201 | 0.26783 | 1(Win) | true |
| std::from_chars | 321.224 | 0.94139 | 341.862ms | 80000 | 30 | 1.49977e+08 | 237510 | 1.48033 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 213.198 | 6.60934 | 466.913ms | 80000 | 30 | 1.67824e+10 | 357856 | 7.04044 | -(Loss) | false |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 42.759 | 4.33795 | 45692.8ms | 800000 | 30 | 1.79728e+13 | 1.78428e+07 | 9.8675 | -(Win) | false |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 33.0525 | 5.5603 | 23606.7ms | 800000 | 30 | 4.94186e+13 | 2.30827e+07 | 8.56112 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 28.6406 | 7.25773 | 54715.8ms | 800000 | 30 | 1.12134e+14 | 2.66384e+07 | 9.22413 | -(Tie) | false |
