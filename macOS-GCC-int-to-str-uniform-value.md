# int-to-str-uniform-value  
----

Performance profiling of libraries (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 504.816 | 15.8704 | 0.663808ms | 265 | 48 | 303859 | 501.333 | 0.423729 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 377.592 | 13.2467 | 4.96896ms | 264 | 30 | 233218 | 665.6 | 3.25581 | -(Tie) | false |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE | 388.232 | 7.06867 | 7.61907ms | 2653 | 48 | 1.01872e+07 | 6517.33 | 1.83162 | 1(Tie) | true |
| jeaiii::to_text STATISTICAL TIE | 336.566 | 2.11667 | 8.56218ms | 2644 | 30 | 754493 | 7492.27 | 0.453515 | 1(Tie) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 482.361 | 1.77978 | 62.102ms | 26471 | 30 | 2.60277e+07 | 52334.9 | 1.10452 | 1(Win) | true |
| jeaiii::to_text | 349.312 | 1.93315 | 97.0148ms | 26471 | 30 | 5.85537e+07 | 72268.8 | 0.680192 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 491.025 | 1.01482 | 949.046ms | 264773 | 30 | 8.17029e+08 | 514244 | 6.23609 | -(Win) | false |
| jeaiii::to_text | 185.253 | 9.66918 | 1164.01ms | 264773 | 30 | 5.21095e+11 | 1.36304e+06 | 1.86471 | 2(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 1755.17 | 41.5227 | 0.207104ms | 314 | 30 | 150657 | 170.667 | 18.5185 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 637.567 | 19.9315 | 0.63488ms | 314 | 30 | 262521 | 469.333 | 6.77966 | -(Loss) | false |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2492.38 | 5.60146 | 1.5401ms | 3145 | 30 | 136270 | 1203.2 | 3.58974 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 691.616 | 1.92895 | 5.86317ms | 3145 | 48 | 335785 | 4336 | 15.4534 | -(Loss) | false |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2564.27 | 0.915533 | 16.8389ms | 31457 | 30 | 344177 | 11699.2 | 0 | 1(Win) | true |
| jeaiii::to_text | 891.938 | 1.01047 | 43.126ms | 31453 | 30 | 3.46429e+06 | 33629.9 | 0.404347 | 2(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2534.32 | 0.869267 | 202.117ms | 314481 | 30 | 3.17462e+07 | 118340 | 0.0639553 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 836.43 | 1.39005 | 710.787ms | 314481 | 30 | 7.45264e+08 | 358562 | 5.37327 | -(Loss) | false |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1185.95 | 41.5227 | 0.206848ms | 212 | 30 | 150657 | 170.667 | 0 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 513.139 | 22.8371 | 0.55296ms | 216 | 30 | 251673 | 401.067 | 2.17391 | -(Tie) | false |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1920.73 | 4.16223 | 1.38803ms | 2148 | 30 | 59133.1 | 1066.67 | 3.10078 | 1(Win) | true |
| jeaiii::to_text | 562.842 | 2.62413 | 4.75699ms | 2145 | 30 | 272991 | 3635.2 | 0.930233 | 2(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text | 632.518 | 0.893133 | 45.568ms | 21467 | 30 | 2.50702e+06 | 32366.9 | 0.397035 | 1(Win) | true |
| vn (unchecked core) | 565.035 | 1.85757 | 22.8078ms | 21467 | 30 | 1.35896e+07 | 36232.5 | 2.26397 | 2(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 1674.13 | 8.59785 | 206.224ms | 214871 | 30 | 3.32261e+09 | 122402 | 11.6102 | -(Win) | false |
| jeaiii::to_text | 603.101 | 0.672266 | 565.081ms | 214880 | 48 | 2.50459e+08 | 339787 | 2.09547 | 2(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 2416.34 | 43.0397 | 0.180992ms | 257 | 48 | 91303 | 101.333 | 1.04167 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 488.409 | 14.659 | 0.632064ms | 257 | 48 | 259239 | 501.333 | 1.2931 | -(Loss) | false |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 1891.42 | 6.61966 | 1.42797ms | 2572 | 30 | 221165 | 1297.07 | 17.8295 | -(Win) | false |
| jeaiii::to_text | 543.406 | 2.26653 | 5.70291ms | 2572 | 30 | 314045 | 4514.13 | 1.1215 | 2(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2212.49 | 4.6621 | 16.972ms | 25711 | 48 | 1.28143e+07 | 11082.7 | 3.36682 | 1(Win) | true |
| jeaiii::to_text | 571.053 | 1.32648 | 53.7339ms | 25711 | 48 | 1.55717e+07 | 42938.7 | 0.673608 | 2(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2376.67 | 1.03464 | 219.597ms | 257022 | 30 | 3.41589e+07 | 103134 | 4.65164 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 535.874 | 3.61239 | 789.988ms | 256998 | 30 | 8.18927e+09 | 457370 | 10.4431 | -(Loss) | false |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 1120.95 | 16.6224 | 0.600832ms | 514 | 48 | 253662 | 437.333 | 5.09259 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 637.273 | 10.3576 | 0.946176ms | 513 | 30 | 189828 | 768 | 4.65116 | -(Loss) | false |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1151.64 | 1.69415 | 5.11514ms | 5159 | 48 | 251425 | 4272 | 0.325651 | 1(Win) | true |
| jeaiii::to_text | 687.165 | 1.51232 | 9.22701ms | 5165 | 30 | 352538 | 7168 | 0.961538 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE | 710.416 | 0.548829 | 89.6829ms | 51623 | 30 | 4.33961e+06 | 69299.2 | 2.56749 | 1(Tie) | true |
| vn (unchecked core) STATISTICAL TIE | 693.091 | 1.34449 | 85.8619ms | 51623 | 30 | 2.73612e+07 | 71031.5 | 1.11145 | 1(Tie) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 224.359 | 4.37472 | 6956.28ms | 516146 | 30 | 2.76363e+11 | 2.19396e+06 | 6.0253 | -(Win) | false |
| vn (unchecked core) DID NOT CONVERGE | 98.8037 | 17.712 | 5473.49ms | 516134 | 30 | 2.33579e+13 | 4.98184e+06 | 3.36047 | -(Loss) | false |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1149.9 | 19.9315 | 0.594176ms | 566 | 30 | 262521 | 469.333 | 0 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 1070.8 | 18.6441 | 0.623104ms | 565 | 30 | 264329 | 503.467 | 1.72414 | -(Tie) | false |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1325.63 | 1.10179 | 5.1351ms | 5658 | 30 | 60338.3 | 4070.4 | 0.686016 | 1(Win) | true |
| jeaiii::to_text | 1247.96 | 2.31094 | 5.58899ms | 5661 | 30 | 299884 | 4326.4 | 2.31214 | 2(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text | 1337.23 | 0.860022 | 50.7341ms | 56608 | 30 | 3.61646e+06 | 40371.2 | 0.921466 | 1(Win) | true |
| vn (unchecked core) | 1279.36 | 1.16245 | 54.1901ms | 56608 | 30 | 7.21838e+06 | 42197.3 | 2.99166 | 2(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text | 1170.97 | 0.759916 | 1555.31ms | 566076 | 30 | 3.68224e+08 | 461030 | 3.40247 | 1(Win) | true |
| vn (unchecked core) DID NOT CONVERGE | 234.609 | 13.8971 | 4537.55ms | 566126 | 30 | 3.06839e+12 | 2.30128e+06 | 3.18073 | -(Loss) | false |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1024.24 | 21.3213 | 0.569856ms | 467 | 30 | 258302 | 435.2 | 0 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 937.224 | 15.3177 | 0.783872ms | 466 | 48 | 253749 | 474.667 | 5.72034 | -(Tie) | false |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1104.53 | 1.09595 | 5.16403ms | 4665 | 30 | 58455.1 | 4027.73 | 3.27869 | 1(Win) | true |
| jeaiii::to_text | 996.262 | 2.19476 | 5.54189ms | 4662 | 30 | 287831 | 4462.93 | 1.92448 | 2(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1165.67 | 1.38166 | 46.487ms | 46602 | 30 | 8.32503e+06 | 38126.9 | 3.33622 | 1(Win) | true |
| jeaiii::to_text | 1115.73 | 1.12696 | 52.6572ms | 46602 | 30 | 6.04558e+06 | 39833.6 | 1.24554 | 2(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 713.537 | 7.10309 | 977.39ms | 466109 | 48 | 9.39893e+10 | 622976 | 4.97821 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 259.308 | 10.6049 | 1532.32ms | 466096 | 30 | 9.91413e+11 | 1.71419e+06 | 4.53349 | -(Loss) | false |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1571.4 | 22.8003 | 0.387072ms | 483 | 48 | 214706 | 293.333 | 10.8871 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 1380.75 | 26.3776 | 0.420864ms | 482 | 30 | 231184 | 332.8 | 11.4286 | -(Tie) | false |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1923.73 | 2.87337 | 2.99597ms | 4830 | 48 | 227255 | 2394.67 | 0.944245 | 1(Win) | true |
| jeaiii::to_text | 1536.72 | 0.727319 | 3.69075ms | 4826 | 30 | 14237.1 | 2995.2 | 0 | 2(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE | 1687.49 | 3.36612 | 35.198ms | 48303 | 30 | 2.53307e+07 | 27298.1 | 1.97641 | 1(Tie) | true |
| jeaiii::to_text STATISTICAL TIE | 1685.31 | 2.30944 | 39.5661ms | 48301 | 30 | 1.19532e+07 | 27332.3 | 4.88743 | 1(Tie) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1764.43 | 1.05802 | 1164.5ms | 483061 | 30 | 2.2893e+08 | 261094 | 1.28103 | 1(Win) | true |
| jeaiii::to_text | 686.644 | 4.88706 | 917.966ms | 483065 | 30 | 3.22525e+10 | 670925 | 0.380942 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 3241 | 22.8003 | 0.45312ms | 997 | 48 | 214706 | 293.333 | 10.8871 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 895.754 | 5.46901 | 1.45894ms | 997 | 48 | 161719 | 1061.33 | 6.30342 | -(Loss) | false |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 3402.02 | 4.36188 | 3.1959ms | 9985 | 30 | 447151 | 2798.93 | 1.23457 | 1(Win) | true |
| jeaiii::to_text | 971.798 | 0.87647 | 11.9281ms | 9982 | 30 | 221165 | 9796.27 | 0 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1102.36 | 0.711659 | 105.419ms | 99831 | 30 | 1.13331e+07 | 86365.9 | 3.23337 | 1(Win) | true |
| jeaiii::to_text | 1053.06 | 1.0893 | 130.44ms | 99823 | 30 | 2.90923e+07 | 90402.1 | 0.74716 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 253.356 | 10.084 | 7134.97ms | 998253 | 30 | 4.3073e+12 | 3.75759e+06 | 10.6965 | -(Win) | false |
| vn (unchecked core) DID NOT CONVERGE | 143.326 | 5.56012 | 8984.9ms | 998261 | 30 | 4.09193e+12 | 6.6423e+06 | 16.8558 | -(Loss) | false |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 3347.01 | 28.4974 | 0.370944ms | 1048 | 30 | 217323 | 298.667 | 0 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 1502.72 | 13.2467 | 0.921856ms | 1049 | 30 | 233218 | 665.6 | 0 | -(Loss) | false |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 3997.71 | 3.56324 | 3.1511ms | 10481 | 30 | 238114 | 2500.27 | 1.38408 | 1(Win) | true |
| jeaiii::to_text | 1426.63 | 1.11783 | 8.70195ms | 10483 | 48 | 294563 | 7008 | 0.152439 | 2(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1835.5 | 1.11807 | 66.2328ms | 104833 | 30 | 1.11261e+07 | 54468.3 | 0.932954 | 1(Win) | true |
| jeaiii::to_text | 1561.29 | 1.58805 | 79.6739ms | 104832 | 30 | 3.10222e+07 | 64034.1 | 0.23764 | 2(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 474.228 | 8.39527 | 3989.85ms | 1048214 | 30 | 9.39543e+11 | 2.10796e+06 | 26.7287 | -(Win) | false |
| vn (unchecked core) | 311.816 | 1.40393 | 3757.79ms | 1048268 | 48 | 9.72482e+10 | 3.20608e+06 | 0.293771 | 2(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 2462.94 | 24.5091 | 0.419072ms | 948 | 30 | 242634 | 366.933 | 8.51064 | -(Win) | false |
| jeaiii::to_text | 1091.82 | 8.47751 | 0.871936ms | 948 | 30 | 147720 | 827.733 | 3.19149 | 2(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 3566.31 | 3.9151 | 3.19104ms | 9478 | 30 | 295364 | 2534.4 | 0 | 1(Win) | true |
| jeaiii::to_text | 1219.04 | 3.1208 | 8.83814ms | 9479 | 30 | 1.60669e+06 | 7415.47 | 2.47642 | 2(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 1632.4 | 2.12662 | 67.5259ms | 94825 | 30 | 4.16384e+07 | 55398.4 | 1.2595 | 1(Win) | true |
| jeaiii::to_text | 1434.09 | 1.3006 | 78.945ms | 94829 | 48 | 3.22893e+07 | 63061.3 | 1.07095 | 2(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 833.823 | 5.92784 | 4374.33ms | 948193 | 30 | 1.23983e+11 | 1.08448e+06 | 16.7745 | -(Win) | false |
| vn (unchecked core) DID NOT CONVERGE | 292.111 | 1.52416 | 4283.02ms | 948305 | 48 | 1.06881e+11 | 3.09599e+06 | 11.8235 | -(Loss) | false |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 2134.37 | 32.5445 | 0.571904ms | 974 | 30 | 601801 | 435.2 | 1.92308 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 1472.4 | 23.1409 | 0.837888ms | 975 | 30 | 640596 | 631.467 | 0 | -(Tie) | false |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 3930.36 | 4.54723 | 2.88998ms | 9742 | 30 | 346588 | 2363.73 | 5.0237 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 1308.48 | 10.8489 | 8.14797ms | 9741 | 30 | 1.77984e+07 | 7099.73 | 2.80374 | -(Loss) | false |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 2451.14 | 1.40378 | 54.229ms | 97402 | 30 | 8.49023e+06 | 37896.5 | 7.18913 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 1855.25 | 1.96317 | 63.8241ms | 97403 | 48 | 4.63767e+07 | 50069.3 | 5.93067 | -(Loss) | false |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 250.055 | 17.129 | 4942.32ms | 974160 | 30 | 1.21499e+13 | 3.7153e+06 | 3.69835 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 154.228 | 20.7439 | 3497.63ms | 974160 | 30 | 4.68422e+13 | 6.02375e+06 | 20.0234 | -(Tie) | false |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE | 1900.39 | 3.65689 | 1.16301ms | 1939 | 30 | 37965.7 | 972.8 | 0.884956 | 1(Tie) | true |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1851.66 | 20.9123 | 1.31379ms | 1939 | 30 | 1.30778e+06 | 998.4 | 14.7059 | -(Tie) | false |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 4738.08 | 3.03013 | 4.93517ms | 19375 | 30 | 418903 | 3899.73 | 10.3922 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 1700.94 | 1.9852 | 12.6149ms | 19375 | 30 | 1.39516e+06 | 10862.9 | 8.04515 | -(Loss) | false |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 2611.84 | 1.94752 | 87.2499ms | 193810 | 30 | 5.69833e+07 | 70766.9 | 0.900353 | 1(Win) | true |
| jeaiii::to_text | 1888.72 | 1.74622 | 118.283ms | 193809 | 30 | 8.76055e+07 | 97860.3 | 3.46679 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 638.248 | 5.56753 | 13147ms | 1937940 | 30 | 7.79737e+11 | 2.89568e+06 | 13.03 | -(Win) | false |
| vn (unchecked core) DID NOT CONVERGE | 138.062 | 4.39959 | 9681.97ms | 1937940 | 30 | 1.04058e+13 | 1.33864e+07 | 22.1162 | -(Loss) | false |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE DID NOT CONVERGE | 2913.73 | 10.861 | 0.876032ms | 1988 | 48 | 239718 | 650.667 | 2.24359 | -(Tie) | false |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 1345.82 | 26.4379 | 9.64224ms | 1987 | 30 | 4.15702e+06 | 1408 | 10.7383 | -(Tie) | false |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE | 2947.04 | 1.39839 | 8.19686ms | 19883 | 30 | 242860 | 6434.13 | 0 | 1(Tie) | true |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 2774.11 | 8.58235 | 8.78413ms | 19883 | 30 | 1.03237e+07 | 6835.2 | 16.9948 | -(Tie) | false |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 3115.53 | 2.21715 | 52.3919ms | 198800 | 48 | 8.73775e+07 | 60853.3 | 17.691 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 2829.59 | 1.56394 | 121.194ms | 198800 | 48 | 5.2707e+07 | 67002.7 | 10.8552 | -(Loss) | false |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 970.227 | 2.78876 | 5486.44ms | 1987964 | 30 | 8.90868e+10 | 1.95405e+06 | 6.91425 | -(Win) | false |
| vn (unchecked core) DID NOT CONVERGE | 445.413 | 11.6791 | 6155.21ms | 1987975 | 30 | 7.41367e+12 | 4.25645e+06 | 10.2032 | -(Loss) | false |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 4822.81 | 18.9292 | 0.563968ms | 1888 | 48 | 239718 | 373.333 | 1.74419 | -(Win) | false |
| jeaiii::to_text DID NOT CONVERGE | 2069.65 | 16.4213 | 1.31891ms | 1889 | 30 | 612875 | 870.4 | 6.42202 | -(Loss) | false |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 4886.16 | 1.92627 | 4.52608ms | 18882 | 48 | 241896 | 3685.33 | 5.49781 | -(Win) | false |
| jeaiii::to_text | 2184.21 | 8.7756 | 9.79405ms | 18880 | 30 | 1.56988e+07 | 8243.2 | 0.103627 | 2(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 4992.39 | 1.85484 | 44.799ms | 188780 | 30 | 1.34224e+07 | 36061.9 | 1.83508 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 2134.89 | 7.36719 | 94.7279ms | 188794 | 48 | 1.85298e+09 | 84336 | 19.347 | -(Loss) | false |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 925.82 | 3.76548 | 7944.37ms | 1887928 | 30 | 1.60872e+11 | 1.94473e+06 | 11.5425 | -(Win) | false |
| vn (unchecked core) | 273.127 | 1.77123 | 13921.4ms | 1887928 | 30 | 4.0899e+11 | 6.59205e+06 | 0.461674 | 2(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 6194.31 | 28.4974 | 0.536064ms | 1940 | 30 | 217323 | 298.667 | 10.2564 | -(Win) | false |
| jeaiii::to_text | 2212.25 | 8.42303 | 1.05395ms | 1940 | 30 | 148850 | 836.267 | 0 | 2(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 5222.46 | 2.01145 | 4.46003ms | 19393 | 48 | 243552 | 3541.33 | 1.21951 | 1(Win) | true |
| jeaiii::to_text | 2313.38 | 0.850332 | 9.98118ms | 19396 | 30 | 138680 | 7995.73 | 0.644468 | 2(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn (unchecked core) | 4876.61 | 1.46661 | 45.7528ms | 193958 | 30 | 9.28389e+06 | 37930.7 | 2.77457 | 1(Win) | true |
| jeaiii::to_text | 2351.71 | 1.13041 | 105.18ms | 193993 | 30 | 2.37247e+07 | 78668.8 | 0.513799 | 2(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| jeaiii::to_text DID NOT CONVERGE | 1432.59 | 3.1545 | 6223.1ms | 1939797 | 30 | 4.97796e+10 | 1.29132e+06 | 21.8929 | -(Win) | false |
| vn (unchecked core) | 236.387 | 3.92165 | 7947.44ms | 1939850 | 30 | 2.82585e+12 | 7.8261e+06 | 1.45573 | 2(Loss) | true |
