# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Linux 7.0.0-1020-azure using the Clang 24.0.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 127.462 | 1.02222 | 1.21866ms | 100 | 30 | 1754.86 | 748.2 | 2.07874 | 18.6587 | 1(Win) | true |
| std::from_chars | 108.204 | 1.02575 | 1.09703ms | 100 | 30 | 2451.96 | 881.367 | 0.0434742 | 22.1593 | 2(Loss) | true |
| strtoll/strtoull | 71.0284 | 0.754088 | 1.67718ms | 100 | 30 | 3075.4 | 1342.67 | 0.171936 | 34.1283 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 129.129 | 0.373215 | 8.95717ms | 1000 | 30 | 22792.7 | 7385.47 | 0.0701192 | 19.0986 | 1(Win) | true |
| std::from_chars | 111.239 | 0.237149 | 10.2211ms | 1000 | 30 | 12400.8 | 8573.2 | 0.541563 | 22.1814 | 2(Loss) | true |
| strtoll/strtoull | 72.3326 | 0.288654 | 15.8409ms | 1000 | 30 | 43451.9 | 13184.6 | 0.114152 | 34.1518 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 129.415 | 0.513489 | 88.9561ms | 10000 | 30 | 4.29552e+06 | 73691.3 | 0.0412192 | 19.1216 | 1(Win) | true |
| std::from_chars | 109.85 | 0.549256 | 104.295ms | 10000 | 48 | 1.09141e+07 | 86815.8 | 0.534387 | 22.5284 | 2(Loss) | true |
| strtoll/strtoull | 72.2302 | 0.59886 | 157.332ms | 10000 | 30 | 1.87557e+07 | 132033 | 0.0753476 | 34.2659 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 129.291 | 0.170491 | 890.332ms | 100000 | 30 | 4.74449e+07 | 737619 | 0.0249705 | 19.1474 | 1(Win) | true |
| std::from_chars | 110.597 | 0.0795819 | 1061.91ms | 100000 | 30 | 1.41274e+07 | 862296 | 0.0508204 | 22.3841 | 2(Loss) | true |
| strtoll/strtoull | 72.5099 | 0.112338 | 1573.81ms | 100000 | 48 | 1.04786e+08 | 1.31523e+06 | 0.302381 | 34.1419 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 212.4 | 1.29403 | 0.630059ms | 100 | 30 | 1012.76 | 449 | 0.832835 | 10.9023 | 1(Win) | true |
| std::from_chars | 160.849 | 0.827751 | 0.758522ms | 100 | 30 | 722.576 | 592.9 | 0.163307 | 14.6633 | 2(Loss) | true |
| strtoll/strtoull | 93.9704 | 0.621285 | 1.32013ms | 100 | 30 | 1192.67 | 1014.87 | 1.19747 | 25.6177 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 227.193 | 0.454593 | 5.237ms | 1000 | 30 | 10923.8 | 4197.63 | 0.571223 | 10.8195 | 1(Win) | true |
| std::from_chars | 173.544 | 0.25486 | 6.71602ms | 1000 | 30 | 5884.49 | 5495.3 | 0.281492 | 14.1891 | 2(Loss) | true |
| strtoll/strtoull | 95.2874 | 0.188825 | 12.1975ms | 1000 | 30 | 10714.5 | 10008.4 | 2.34715 | 25.9055 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 214.648 | 0.585255 | 53.7924ms | 10000 | 30 | 2.02842e+06 | 44429.6 | 1.0176 | 11.5255 | 1(Win) | true |
| std::from_chars | 173.555 | 0.466343 | 65.9566ms | 10000 | 48 | 3.15194e+06 | 54949.4 | 0.045464 | 14.257 | 2(Loss) | true |
| strtoll/strtoull | 94.3491 | 0.422124 | 120.624ms | 10000 | 30 | 5.46169e+06 | 101079 | 0.454538 | 26.232 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 217.905 | 0.155319 | 549.567ms | 100000 | 30 | 1.38624e+07 | 437655 | 0.026494 | 11.3602 | 1(Win) | true |
| std::from_chars | 175.147 | 0.183464 | 656.782ms | 100000 | 30 | 2.99376e+07 | 544498 | 0.184896 | 14.134 | 2(Loss) | true |
| strtoll/strtoull | 93.7731 | 0.138715 | 1212.44ms | 100000 | 30 | 5.97052e+07 | 1.017e+06 | 0.159865 | 26.3995 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 223.18 | 1.04291 | 0.614185ms | 100 | 48 | 953.283 | 427.312 | 1.02746 | 10.3398 | 1(Win) | true |
| std::from_chars | 170.746 | 1.22671 | 0.727005ms | 100 | 30 | 1408.33 | 558.533 | 0.00522174 | 13.7443 | 2(Loss) | true |
| strtoll/strtoull | 99.5138 | 0.705346 | 1.23872ms | 100 | 48 | 2193.21 | 958.333 | 2.1641 | 24.1148 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 206.279 | 0.525439 | 5.6869ms | 1000 | 30 | 17703.4 | 4623.23 | 0.711748 | 11.9262 | 1(Win) | true |
| std::from_chars | 183.106 | 0.435202 | 6.43396ms | 1000 | 48 | 24661.3 | 5208.31 | 0.151212 | 13.4436 | 2(Loss) | true |
| strtoll/strtoull | 102.185 | 0.194199 | 11.2933ms | 1000 | 30 | 9854.58 | 9332.8 | 1.52551 | 24.1488 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 245.001 | 0.939445 | 46.8322ms | 10000 | 48 | 6.41872e+06 | 38925.3 | 0.234312 | 10.0954 | 1(Win) | true |
| std::from_chars | 178.876 | 0.403731 | 64.4684ms | 10000 | 48 | 2.22392e+06 | 53314.7 | 0.0683596 | 13.8324 | 2(Loss) | true |
| strtoll/strtoull | 104.934 | 0.473089 | 110.099ms | 10000 | 30 | 5.54597e+06 | 90883.6 | 0.298464 | 23.5863 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 244.789 | 0.481213 | 504.472ms | 100000 | 30 | 1.05442e+08 | 389591 | 0.159876 | 10.1125 | 1(Win) | true |
| std::from_chars | 177.973 | 0.222021 | 640.058ms | 100000 | 30 | 4.24622e+07 | 535853 | 0.171909 | 13.9092 | 2(Loss) | true |
| strtoll/strtoull | 102.2 | 0.237723 | 1117.61ms | 100000 | 30 | 1.47624e+08 | 933141 | 0.226369 | 24.2224 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 183.823 | 1.06703 | 0.667556ms | 100 | 30 | 919.338 | 518.8 | 0.523154 | 12.7053 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 180.314 | 0.777599 | 0.714316ms | 100 | 48 | 811.883 | 528.896 | 0.979285 | 12.9675 | 1(Tie) | true |
| strtoll/strtoull | 86.3347 | 0.448787 | 1.40462ms | 100 | 48 | 1179.64 | 1104.62 | 0.542324 | 27.9279 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 194.242 | 0.484567 | 5.98686ms | 1000 | 30 | 16980.3 | 4909.73 | 0.00984536 | 12.6723 | 1(Win) | true |
| std::from_chars | 190.679 | 0.425316 | 6.15684ms | 1000 | 30 | 13575 | 5001.47 | 0.162355 | 12.9098 | 2(Loss) | true |
| strtoll/strtoull | 88.8059 | 0.236741 | 13.187ms | 1000 | 30 | 19390.3 | 10738.9 | 0.685288 | 27.8018 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 196.507 | 0.758598 | 57.8362ms | 10000 | 48 | 6.5059e+06 | 48531.2 | 0.261243 | 12.59 | 1(Win) | true |
| std::from_chars | 183.01 | 0.480906 | 62.9916ms | 10000 | 30 | 1.88405e+06 | 52110.5 | 0.400555 | 13.5176 | 2(Loss) | true |
| strtoll/strtoull | 89.7798 | 0.439298 | 127.952ms | 10000 | 30 | 6.53253e+06 | 106224 | 0.0823469 | 27.5679 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 185.292 | 0.245548 | 615.321ms | 100000 | 30 | 4.79161e+07 | 514687 | 0.0522504 | 13.3591 | 1(Win) | true |
| std::from_chars | 182.942 | 0.24881 | 628.055ms | 100000 | 30 | 5.04697e+07 | 521300 | 0.119468 | 13.5313 | 2(Loss) | true |
| strtoll/strtoull | 89.6325 | 0.229015 | 1286.35ms | 100000 | 30 | 1.78122e+08 | 1.06398e+06 | 0.03053 | 27.6192 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 215.145 | 0.569472 | 1.1224ms | 200 | 48 | 1223.45 | 886.542 | 0.280267 | 11.1363 | 1(Win) | true |
| std::from_chars | 183.752 | 0.54385 | 1.30078ms | 200 | 48 | 1529.66 | 1038 | 0.403031 | 13.0945 | 2(Loss) | true |
| strtoll/strtoull | 117.258 | 0.374852 | 2.08354ms | 200 | 48 | 1784.58 | 1626.62 | 0.0343364 | 20.7323 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 223.644 | 0.233149 | 10.5292ms | 2000 | 30 | 11861.3 | 8528.5 | 0.0511747 | 11.0331 | 1(Win) | true |
| std::from_chars | 190.887 | 0.246035 | 12.1984ms | 2000 | 30 | 18131 | 9992.03 | 0.240434 | 12.9328 | 2(Loss) | true |
| strtoll/strtoull | 117.771 | 0.257935 | 19.7425ms | 2000 | 48 | 83761.8 | 16195.4 | 0.155042 | 20.9834 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 219.539 | 0.572711 | 104.155ms | 20000 | 48 | 1.18837e+07 | 86879.9 | 0.0458038 | 11.2734 | 1(Win) | true |
| std::from_chars | 191.288 | 0.337217 | 120.355ms | 20000 | 48 | 5.42682e+06 | 99710.8 | 0.630906 | 12.9385 | 2(Loss) | true |
| strtoll/strtoull | 119.034 | 0.316569 | 192.816ms | 20000 | 30 | 7.71926e+06 | 160235 | 0.173028 | 20.7943 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 216.29 | 0.115586 | 1056.41ms | 200000 | 30 | 3.1169e+07 | 881849 | 0.183225 | 11.4452 | 1(Win) | true |
| std::from_chars | 188.377 | 0.0678748 | 1218.72ms | 200000 | 30 | 1.41692e+07 | 1.01252e+06 | 0.0427829 | 13.142 | 2(Loss) | true |
| strtoll/strtoull | 118.814 | 0.190045 | 1945.29ms | 200000 | 30 | 2.79226e+08 | 1.60532e+06 | 0.00322688 | 20.8362 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 303.718 | 0.793979 | 0.821978ms | 200 | 30 | 745.862 | 628 | 0.0397931 | 7.7695 | 1(Win) | true |
| std::from_chars | 254.709 | 0.499322 | 0.956841ms | 200 | 48 | 671.078 | 748.833 | 1.09624 | 9.34354 | 2(Loss) | true |
| strtoll/strtoull | 143.734 | 0.416295 | 1.6849ms | 200 | 30 | 915.517 | 1327 | 0.0470765 | 16.8393 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 310.798 | 0.441438 | 7.4851ms | 2000 | 30 | 22017.3 | 6136.93 | 0.969286 | 7.9291 | 1(Win) | true |
| std::from_chars | 271.732 | 0.261179 | 8.58015ms | 2000 | 30 | 10082.7 | 7019.23 | 2.36374 | 9.07227 | 2(Loss) | true |
| strtoll/strtoull | 147.223 | 0.288021 | 15.9155ms | 2000 | 30 | 41771.6 | 12955.5 | 0.482142 | 16.7782 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 322.441 | 0.443785 | 70.9996ms | 20000 | 48 | 3.30786e+06 | 59153.5 | 0.191787 | 7.67395 | 1(Win) | true |
| std::from_chars | 271.578 | 0.401876 | 84.5281ms | 20000 | 48 | 3.82381e+06 | 70232 | 0.118389 | 9.11143 | 2(Loss) | true |
| strtoll/strtoull | 145.815 | 0.452932 | 157.465ms | 20000 | 48 | 1.68486e+07 | 130806 | 0.0234835 | 16.9734 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 325.012 | 0.218932 | 708.913ms | 200000 | 48 | 7.92359e+07 | 586854 | 0.0929429 | 7.61625 | 1(Win) | true |
| std::from_chars | 273.995 | 0.231721 | 835.187ms | 200000 | 30 | 7.80599e+07 | 696125 | 0.025347 | 9.03435 | 2(Loss) | true |
| strtoll/strtoull | 146.158 | 0.1254 | 1570.16ms | 200000 | 30 | 8.03398e+07 | 1.30499e+06 | 0.0566938 | 16.9373 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 311.336 | 1.1192 | 0.787987ms | 200 | 30 | 1410.38 | 612.633 | 0.483171 | 7.54 | 1(Win) | true |
| std::from_chars | 264.13 | 0.53794 | 0.913887ms | 200 | 48 | 724.324 | 722.125 | 0.497198 | 9.00198 | 2(Loss) | true |
| strtoll/strtoull | 156.693 | 0.322401 | 1.56769ms | 200 | 48 | 739.255 | 1217.25 | 0.353371 | 15.4156 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 317.29 | 0.411576 | 7.25024ms | 2000 | 30 | 18364 | 6011.37 | 3.33247 | 7.76402 | 1(Win) | true |
| std::from_chars | 273.46 | 0.440624 | 8.52537ms | 2000 | 30 | 28335.4 | 6974.87 | 0.00573521 | 9.01547 | 2(Loss) | true |
| strtoll/strtoull | 154.504 | 0.165092 | 15.1321ms | 2000 | 30 | 12461 | 12345 | 2.10814 | 15.9856 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 307.721 | 0.864094 | 72.1727ms | 20000 | 30 | 8.60578e+06 | 61983.1 | 0.55432 | 8.04106 | 1(Win) | true |
| std::from_chars | 267.069 | 0.391827 | 85.6051ms | 20000 | 48 | 3.75875e+06 | 71417.8 | 0.270744 | 9.26583 | 2(Loss) | true |
| strtoll/strtoull | 155.291 | 0.589292 | 149.023ms | 20000 | 30 | 1.57163e+07 | 122824 | 0.431767 | 15.9373 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 339.506 | 0.237034 | 677.096ms | 200000 | 30 | 5.31994e+07 | 561801 | 0.00156637 | 7.29141 | 1(Win) | true |
| std::from_chars | 283.526 | 0.211136 | 813.802ms | 200000 | 30 | 6.05227e+07 | 672724 | 0.253615 | 8.73153 | 2(Loss) | true |
| strtoll/strtoull | 156.553 | 0.107916 | 1465.06ms | 200000 | 30 | 5.18594e+07 | 1.21834e+06 | 0.02397 | 15.8124 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 375.906 | 1.37129 | 0.665853ms | 200 | 30 | 1452.39 | 507.4 | 1.10507 | 6.20517 | 1(Win) | true |
| vn::from_chars | 364.201 | 0.710757 | 0.69001ms | 200 | 48 | 665.062 | 523.708 | 1.95176 | 6.42385 | 2(Loss) | true |
| strtoll/strtoull | 164.859 | 0.423936 | 1.4622ms | 200 | 48 | 1154.72 | 1156.96 | 0.314306 | 14.6464 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 381.531 | 0.38474 | 6.12681ms | 2000 | 30 | 11098.3 | 4999.2 | 0.85993 | 6.44842 | 1(Win) | true |
| std::from_chars | 342.51 | 0.542724 | 6.74434ms | 2000 | 30 | 27402.6 | 5568.73 | 3.20914 | 7.18987 | 2(Loss) | true |
| strtoll/strtoull | 160.328 | 2.24551 | 14.1553ms | 2000 | 30 | 2.14087e+06 | 11896.5 | 2.22823 | 15.4045 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 401.908 | 0.865217 | 57.2569ms | 20000 | 48 | 8.09279e+06 | 47457.3 | 0.421373 | 6.15558 | 1(Win) | true |
| vn::from_chars | 362.384 | 0.426648 | 65.846ms | 20000 | 30 | 1.5128e+06 | 52633.3 | 0.994818 | 6.8266 | 2(Loss) | true |
| strtoll/strtoull | 165.118 | 0.451417 | 138.661ms | 20000 | 30 | 8.1573e+06 | 115514 | 0.146517 | 14.9889 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 406.771 | 0.303028 | 562.323ms | 200000 | 30 | 6.05683e+07 | 468899 | 0.0354748 | 6.08552 | 1(Win) | true |
| vn::from_chars | 389.636 | 0.238148 | 586.808ms | 200000 | 30 | 4.07716e+07 | 489520 | 0.0199827 | 6.35291 | 2(Loss) | true |
| strtoll/strtoull | 169 | 0.0735253 | 1380.19ms | 200000 | 48 | 3.30522e+07 | 1.12861e+06 | 0.117483 | 14.6485 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 335.791 | 1.16175 | 1.426ms | 400 | 30 | 5225.55 | 1136.03 | 0.262287 | 7.1825 | 1(Win) | true |
| std::from_chars | 257.936 | 0.461941 | 1.8464ms | 400 | 30 | 1400.2 | 1478.93 | 0.598185 | 9.40333 | 2(Loss) | true |
| strtoll/strtoull | 159.457 | 0.617676 | 2.94205ms | 400 | 30 | 6550.49 | 2392.3 | 1.86694 | 15.3334 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 371.664 | 0.241056 | 12.5343ms | 4000 | 48 | 29383 | 10263.8 | 0.051611 | 6.64231 | 1(Win) | true |
| std::from_chars | 259.736 | 0.199362 | 17.733ms | 4000 | 30 | 25719.5 | 14686.8 | 1.71772 | 9.51209 | 2(Loss) | true |
| strtoll/strtoull | 169.196 | 0.171445 | 27.7791ms | 4000 | 30 | 44823.8 | 22546 | 0.661785 | 14.6124 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 363.34 | 0.81183 | 124.805ms | 40000 | 30 | 2.17944e+07 | 104990 | 0.038937 | 6.81174 | 1(Win) | true |
| std::from_chars | 260.63 | 0.432816 | 175.819ms | 40000 | 30 | 1.20392e+07 | 146365 | 0.499277 | 9.49634 | 2(Loss) | true |
| strtoll/strtoull | 165.974 | 0.272942 | 276.897ms | 40000 | 30 | 1.1806e+07 | 229837 | 0.140959 | 14.9144 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 365.023 | 0.111816 | 1250.53ms | 400000 | 30 | 4.09643e+07 | 1.04506e+06 | 0.00150871 | 6.78175 | 1(Win) | true |
| std::from_chars | 260.886 | 0.0925919 | 1759.21ms | 400000 | 30 | 5.49902e+07 | 1.46221e+06 | 1.39559 | 9.4894 | 2(Loss) | true |
| strtoll/strtoull | 164.639 | 0.149678 | 2777.9ms | 400000 | 30 | 3.6082e+08 | 2.317e+06 | 0.0725268 | 15.037 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 419.928 | 0.998349 | 1.13847ms | 400 | 48 | 3947.99 | 908.417 | 0.629569 | 5.70089 | 1(Win) | true |
| std::from_chars | 324.96 | 0.759598 | 1.4614ms | 400 | 48 | 3816.52 | 1173.9 | 0.295831 | 7.42885 | 2(Loss) | true |
| strtoll/strtoull | 180.6 | 0.724798 | 2.58112ms | 400 | 30 | 7031.36 | 2112.23 | 0.34164 | 13.5177 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 486.56 | 0.291659 | 9.59332ms | 4000 | 30 | 15686.3 | 7840.13 | 0.297999 | 5.0689 | 1(Win) | true |
| std::from_chars | 341.601 | 0.132296 | 13.662ms | 4000 | 30 | 6547.82 | 11167.1 | 0.0692031 | 7.22778 | 2(Loss) | true |
| strtoll/strtoull | 195.384 | 0.130927 | 23.6984ms | 4000 | 30 | 19602.8 | 19524.1 | 1.33131 | 12.652 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 481.635 | 0.619396 | 94.8709ms | 40000 | 48 | 1.15522e+07 | 79203.1 | 0.0955226 | 5.13797 | 1(Win) | true |
| std::from_chars | 340.884 | 0.430371 | 134.705ms | 40000 | 30 | 6.95845e+06 | 111906 | 0.0315618 | 7.26059 | 2(Loss) | true |
| strtoll/strtoull | 193.862 | 0.572043 | 235.344ms | 40000 | 30 | 3.80113e+07 | 196773 | 0.159664 | 12.7681 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 479.238 | 0.372761 | 979.457ms | 400000 | 30 | 2.64119e+08 | 795993 | 0.325348 | 5.16571 | 1(Win) | true |
| std::from_chars | 336.511 | 0.147542 | 1392.79ms | 400000 | 48 | 1.34276e+08 | 1.1336e+06 | 0.0719395 | 7.35646 | 2(Loss) | true |
| strtoll/strtoull | 192.797 | 0.0466828 | 2380.95ms | 400000 | 30 | 2.55949e+07 | 1.97861e+06 | 0.0132603 | 12.8408 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 421.949 | 1.24822 | 1.13895ms | 400 | 30 | 3820.34 | 904.067 | 0.182842 | 5.67658 | 1(Win) | true |
| std::from_chars | 321.418 | 1.3062 | 1.49372ms | 400 | 30 | 7209.8 | 1186.83 | 0.128307 | 7.51183 | 2(Loss) | true |
| strtoll/strtoull | 189.36 | 0.597062 | 2.50857ms | 400 | 48 | 6944.21 | 2014.52 | 0.791556 | 12.8888 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 495.295 | 0.291903 | 9.46311ms | 4000 | 30 | 15163.2 | 7701.87 | 1.30957 | 4.97942 | 1(Win) | true |
| std::from_chars | 338.332 | 0.226305 | 13.7526ms | 4000 | 30 | 19531.8 | 11275 | 0.1958 | 7.29817 | 2(Loss) | true |
| strtoll/strtoull | 199.867 | 1.29309 | 22.9808ms | 4000 | 30 | 1.82733e+06 | 19086.1 | 0.45601 | 12.3684 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 486.657 | 0.816951 | 94.2844ms | 40000 | 30 | 1.23023e+07 | 78385.8 | 0.00769757 | 5.08512 | 1(Win) | true |
| std::from_chars | 338.563 | 0.276518 | 135.573ms | 40000 | 48 | 4.65939e+06 | 112673 | 0.0352851 | 7.31052 | 2(Loss) | true |
| strtoll/strtoull | 202.307 | 0.438766 | 230.202ms | 40000 | 30 | 2.05346e+07 | 188560 | 0.149913 | 12.2348 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 484.927 | 0.0850647 | 938.355ms | 400000 | 48 | 2.14935e+07 | 786654 | 0.111708 | 5.10507 | 1(Win) | true |
| std::from_chars | 331.018 | 0.117182 | 1387.18ms | 400000 | 30 | 5.47086e+07 | 1.15241e+06 | 0.0104289 | 7.47872 | 2(Loss) | true |
| strtoll/strtoull | 199.394 | 0.0772898 | 2391.27ms | 400000 | 30 | 6.55935e+07 | 1.91314e+06 | 0.0115338 | 12.4157 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 506.068 | 1.64854 | 0.967247ms | 400 | 48 | 7412.17 | 753.792 | 0.305295 | 4.69615 | 1(Win) | true |
| std::from_chars | 371.856 | 0.390653 | 1.29697ms | 400 | 48 | 770.893 | 1025.85 | 0.883843 | 6.46615 | 2(Loss) | true |
| strtoll/strtoull | 207.086 | 0.439448 | 2.27878ms | 400 | 48 | 3145.4 | 1842.08 | 0.451246 | 11.7622 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 589.621 | 0.425821 | 7.98867ms | 4000 | 48 | 36430.9 | 6469.75 | 0.405829 | 4.17948 | 1(Win) | true |
| std::from_chars | 417.709 | 0.214919 | 11.1305ms | 4000 | 30 | 11557 | 9132.43 | 0.333991 | 5.90804 | 2(Loss) | true |
| strtoll/strtoull | 218.905 | 0.12865 | 21.1712ms | 4000 | 30 | 15078.1 | 17426.2 | 0.633152 | 11.2903 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 614.56 | 0.551084 | 75.2327ms | 40000 | 48 | 5.61654e+06 | 62072 | 0.148502 | 4.0263 | 1(Win) | true |
| std::from_chars | 409.51 | 0.673104 | 111.913ms | 40000 | 48 | 1.8871e+07 | 93152.7 | 0.341608 | 6.04308 | 2(Loss) | true |
| strtoll/strtoull | 215.487 | 0.569183 | 213.28ms | 40000 | 30 | 3.0458e+07 | 177027 | 0.024997 | 11.4868 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 604.649 | 0.182764 | 756.331ms | 400000 | 30 | 3.98857e+07 | 630894 | 0.114355 | 4.09416 | 1(Win) | true |
| std::from_chars | 411.111 | 0.13006 | 1115.85ms | 400000 | 30 | 4.36927e+07 | 927899 | 0.000409529 | 6.02168 | 2(Loss) | true |
| strtoll/strtoull | 217.052 | 0.252601 | 2109.74ms | 400000 | 48 | 9.46033e+08 | 1.75751e+06 | 0.0562076 | 11.4055 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 673.38 | 1.63339 | 1.43364ms | 800 | 30 | 10274.5 | 1133 | 0.117543 | 3.58254 | 1(Win) | true |
| std::from_chars | 337.873 | 0.361908 | 2.77655ms | 800 | 30 | 2003.51 | 2258.07 | 0.086062 | 7.23013 | 2(Loss) | true |
| strtoll/strtoull | 243.829 | 0.390231 | 3.84546ms | 800 | 30 | 4472.76 | 3129 | 0.109074 | 10.0555 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 807.865 | 0.315575 | 11.5661ms | 8000 | 30 | 26645.7 | 9443.9 | 0.847974 | 3.05413 | 1(Win) | true |
| std::from_chars | 418.366 | 0.84236 | 22.0795ms | 8000 | 48 | 1.13267e+06 | 18236.2 | 0.892027 | 5.90788 | 2(Loss) | true |
| strtoll/strtoull | 251.807 | 0.80554 | 36.6639ms | 8000 | 30 | 1.78707e+06 | 30298.6 | 0.230684 | 9.82204 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 801.414 | 0.443664 | 118.599ms | 80000 | 30 | 5.35176e+06 | 95199.1 | 0.0613828 | 3.08819 | 1(Win) | true |
| std::from_chars | 417.925 | 0.48639 | 219.851ms | 80000 | 30 | 2.36524e+07 | 182554 | 0.0624062 | 5.92231 | 2(Loss) | true |
| strtoll/strtoull | 251.713 | 0.407547 | 371.743ms | 80000 | 30 | 4.5777e+07 | 303099 | 0.097632 | 9.83434 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 801.405 | 0.0748784 | 1146.92ms | 800000 | 30 | 1.52444e+07 | 952002 | 0.074601 | 3.08909 | 1(Win) | true |
| std::from_chars | 399.153 | 0.119011 | 2272.35ms | 800000 | 30 | 1.55237e+08 | 1.9114e+06 | 0.163066 | 6.20219 | 2(Loss) | true |
| strtoll/strtoull | 251.415 | 0.111309 | 3710.33ms | 800000 | 30 | 3.42276e+08 | 3.03458e+06 | 0.0766482 | 9.84679 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 847.146 | 2.53909 | 1.1065ms | 800 | 30 | 15687 | 900.6 | 2.54727 | 2.81546 | 1(Win) | true |
| std::from_chars | 424.72 | 0.628907 | 2.24938ms | 800 | 30 | 3828.85 | 1796.33 | 0.101956 | 5.73404 | 2(Loss) | true |
| strtoll/strtoull | 269.777 | 0.35777 | 3.45154ms | 800 | 48 | 4913.83 | 2828.04 | 0.277102 | 9.08232 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1195.34 | 0.839179 | 7.73383ms | 8000 | 30 | 86065.7 | 6382.63 | 1.17315 | 2.06061 | 1(Win) | true |
| std::from_chars | 463.347 | 0.0561183 | 20.1247ms | 8000 | 30 | 2561.52 | 16465.8 | 0.125355 | 5.33325 | 2(Loss) | true |
| strtoll/strtoull | 283.014 | 0.916379 | 32.5357ms | 8000 | 30 | 1.83078e+06 | 26957.6 | 0.118412 | 8.73784 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1226.29 | 0.612203 | 75.2179ms | 80000 | 30 | 4.35214e+06 | 62215 | 0.0208708 | 2.01775 | 1(Win) | true |
| std::from_chars | 459.057 | 0.326124 | 199.736ms | 80000 | 48 | 1.41012e+07 | 166197 | 0.0145088 | 5.39191 | 2(Loss) | true |
| strtoll/strtoull | 280.302 | 0.391779 | 348.616ms | 80000 | 30 | 3.41137e+07 | 272184 | 0.00673517 | 8.83116 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1224.43 | 0.156074 | 749.541ms | 800000 | 30 | 2.83722e+07 | 623096 | 0.0111721 | 2.02173 | 1(Win) | true |
| std::from_chars | 461.23 | 0.0736858 | 2035.55ms | 800000 | 30 | 4.4569e+07 | 1.65414e+06 | 0.914493 | 5.36748 | 2(Loss) | true |
| strtoll/strtoull | 281.387 | 0.0673607 | 3272.8ms | 800000 | 30 | 1.00071e+08 | 2.71135e+06 | 0.425758 | 8.7981 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 872.562 | 2.08991 | 1.09448ms | 800 | 30 | 10017.6 | 874.367 | 0.505767 | 2.73537 | 1(Win) | true |
| std::from_chars | 442.729 | 0.974378 | 2.17667ms | 800 | 30 | 8458.27 | 1723.27 | 2.13565 | 5.49563 | 2(Loss) | true |
| strtoll/strtoull | 280.245 | 0.362574 | 3.37061ms | 800 | 30 | 2922.94 | 2722.4 | 0.0243292 | 8.73704 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1251.23 | 0.895379 | 7.42068ms | 8000 | 30 | 89421.7 | 6097.53 | 0.0750867 | 1.96873 | 1(Win) | true |
| std::from_chars | 472.524 | 0.0502138 | 19.6443ms | 8000 | 30 | 1971.96 | 16146 | 0.23295 | 5.22957 | 2(Loss) | true |
| strtoll/strtoull | 290.73 | 0.944808 | 31.5936ms | 8000 | 30 | 1.84421e+06 | 26242.2 | 0.00574741 | 8.50611 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1281.22 | 0.606479 | 72.6981ms | 80000 | 30 | 3.91279e+06 | 59548 | 1.06569 | 1.9312 | 1(Win) | true |
| std::from_chars | 467.282 | 0.559798 | 196.495ms | 80000 | 30 | 2.50614e+07 | 163272 | 0.0164857 | 5.29688 | 2(Loss) | true |
| strtoll/strtoull | 292.954 | 0.240825 | 326.249ms | 80000 | 30 | 1.18007e+07 | 260429 | 0.0238381 | 8.44946 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1306.16 | 0.258225 | 701.266ms | 800000 | 30 | 6.82503e+07 | 584107 | 0.00769895 | 1.89522 | 1(Win) | true |
| std::from_chars | 466.437 | 0.138848 | 1985.86ms | 800000 | 30 | 1.54737e+08 | 1.63568e+06 | 0.0924718 | 5.3075 | 2(Loss) | true |
| strtoll/strtoull | 289.382 | 0.111585 | 3231.55ms | 800000 | 30 | 2.5964e+08 | 2.63644e+06 | 0.0525998 | 8.55486 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 656.833 | 1.24116 | 1.44738ms | 800 | 48 | 9976.21 | 1161.54 | 0.0509121 | 3.6751 | 1(Win) | true |
| std::from_chars | 441.61 | 0.534794 | 2.22167ms | 800 | 30 | 2560.93 | 1727.63 | 0.117833 | 5.50979 | 2(Loss) | true |
| strtoll/strtoull | 242.712 | 0.775547 | 3.86778ms | 800 | 30 | 17829.4 | 3143.4 | 0.108046 | 10.1074 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 799.023 | 0.339287 | 11.6474ms | 8000 | 30 | 31485.9 | 9548.4 | 0.243947 | 3.08803 | 1(Win) | true |
| std::from_chars | 451.851 | 0.151215 | 20.5717ms | 8000 | 30 | 19556.9 | 16884.8 | 1.12677 | 5.46877 | 2(Loss) | true |
| strtoll/strtoull | 250.967 | 0.809155 | 37.7014ms | 8000 | 48 | 2.90436e+06 | 30400 | 0.373029 | 9.8548 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 806.266 | 0.454112 | 114.048ms | 80000 | 30 | 5.53949e+06 | 94626.2 | 0.0838739 | 3.06923 | 1(Win) | true |
| std::from_chars | 449.888 | 0.562715 | 203.691ms | 80000 | 30 | 2.73193e+07 | 169584 | 0.307922 | 5.50156 | 2(Loss) | true |
| strtoll/strtoull | 252.947 | 0.224302 | 362.595ms | 80000 | 48 | 2.19699e+07 | 301620 | 0.102261 | 9.78625 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 795.501 | 0.13887 | 1157.48ms | 800000 | 30 | 5.32157e+07 | 959068 | 0.928759 | 3.11196 | 1(Win) | true |
| std::from_chars | 442.571 | 0.161569 | 2064.1ms | 800000 | 30 | 2.32731e+08 | 1.72388e+06 | 0.263455 | 5.59379 | 2(Loss) | true |
| strtoll/strtoull | 255.657 | 0.055817 | 3781.43ms | 800000 | 48 | 1.33179e+08 | 2.98423e+06 | 0.3427 | 9.6834 | 3(Loss) | true |
