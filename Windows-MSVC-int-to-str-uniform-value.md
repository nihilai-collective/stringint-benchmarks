# int-to-str-uniform-value  
----

Performance profiling of libraries (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 332.37 | 2.21925 | 0.9299ms | 266 | 30 | 8609.2 | 763.333 | 1.77778 | 7.15399 | 1(Win) | true |
| jeaiii::to_text | 308.149 | 2.23147 | 1.0592ms | 266 | 30 | 10126.4 | 823.333 | 1.64609 | 7.79226 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 394.704 | 0.407482 | 7.7927ms | 2641 | 30 | 20275.9 | 6380 | 0.571429 | 6.23117 | 1(Win) | true |
| jeaiii::to_text | 353.033 | 0.422498 | 8.7118ms | 2648 | 30 | 27402.3 | 7153.33 | 0.0757797 | 6.98004 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 399.963 | 0.859452 | 76.1392ms | 26472 | 48 | 1.41264e+07 | 63120.8 | 0.298794 | 6.18595 | 1(Win) | true |
| jeaiii::to_text | 356.068 | 0.862743 | 85.196ms | 26472 | 48 | 1.79606e+07 | 70902.1 | 0.0910052 | 6.94925 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 399.234 | 0.407201 | 773.062ms | 264709 | 30 | 1.98894e+08 | 632327 | 0.137512 | 6.20045 | 1(Win) | true |
| jeaiii::to_text | 354.353 | 0.345842 | 872.827ms | 264768 | 30 | 1.82194e+08 | 712573 | 0.043018 | 6.98576 | 2(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) DID NOT CONVERGE | 658.035 | 4.02317 | 0.6262ms | 315 | 30 | 10126.4 | 456.667 | 6.80272 | 3.50111 | -(Win) | false |
| jeaiii::to_text | 587.351 | 3.02451 | 0.6824ms | 314 | 30 | 7137.93 | 510 | 2.08 | 3.97039 | 2(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 872.178 | 0.705207 | 4.2458ms | 3146 | 30 | 17655.2 | 3440 | 0.133414 | 2.82805 | 1(Win) | true |
| jeaiii::to_text | 721.224 | 0.637562 | 5.1192ms | 3146 | 30 | 21103.4 | 4160 | 1.19743 | 3.4187 | 2(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 908.572 | 0.34767 | 40.0596ms | 31436 | 30 | 394816 | 32996.7 | 0.589371 | 2.72096 | 1(Win) | true |
| jeaiii::to_text | 732.703 | 1.92801 | 56.4451ms | 31431 | 30 | 1.86637e+07 | 40910 | 0.607386 | 3.37551 | 2(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 905.501 | 0.569113 | 441.656ms | 314457 | 30 | 1.06577e+08 | 331187 | 0.137698 | 2.73347 | 1(Win) | true |
| jeaiii::to_text | 737.879 | 0.352846 | 498.556ms | 314478 | 48 | 9.87238e+07 | 406448 | 0.147096 | 3.35467 | 2(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE | 426.062 | 4.66166 | 0.6391ms | 216 | 30 | 15229.9 | 483.333 | 0.694444 | 5.51852 | 1(Tie) | true |
| jeaiii::to_text STATISTICAL TIE | 391.912 | 3.14485 | 0.681ms | 216 | 30 | 8229.89 | 526.667 | 1.63424 | 5.77391 | 1(Tie) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 617.956 | 0.799158 | 4.1703ms | 2153 | 30 | 21160.9 | 3323.33 | 1.67653 | 3.98836 | 1(Win) | true |
| jeaiii::to_text | 491.718 | 0.620781 | 5.0874ms | 2150 | 30 | 20103.4 | 4170 | 1.57356 | 4.99544 | 2(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 628.166 | 1.37599 | 39.192ms | 21492 | 48 | 9.67573e+06 | 32629.2 | 0.140665 | 3.93673 | 1(Win) | true |
| jeaiii::to_text | 520.79 | 0.200097 | 47.7366ms | 21490 | 30 | 186023 | 39353.3 | 0.810754 | 4.74981 | 2(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 630.036 | 0.956093 | 394.827ms | 214867 | 30 | 2.90088e+08 | 325240 | 0.660386 | 3.92833 | 1(Win) | true |
| jeaiii::to_text | 516.101 | 0.538852 | 485.931ms | 214841 | 30 | 1.37286e+08 | 396993 | 1.01069 | 4.79599 | 2(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 483.469 | 2.93346 | 0.6674ms | 255 | 30 | 6540.23 | 503.333 | 3.20513 | 4.87381 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 414.415 | 2.4152 | 0.8037ms | 255 | 30 | 6022.99 | 586.667 | 5.88235 | 5.61925 | -(Loss) | false |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 556.524 | 0.796312 | 5.3434ms | 2570 | 30 | 36885.1 | 4403.33 | 0.762777 | 4.4345 | 1(Win) | true |
| jeaiii::to_text | 457.194 | 0.817888 | 6.4265ms | 2570 | 30 | 57655.2 | 5360 | 0.437227 | 5.36404 | 2(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 566.428 | 0.264266 | 52.6146ms | 25716 | 30 | 392747 | 43296.7 | 0.695719 | 4.36694 | 1(Win) | true |
| jeaiii::to_text | 470.749 | 1.43517 | 62.5211ms | 25716 | 30 | 1.67707e+07 | 52096.7 | 0.205168 | 5.25448 | 2(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 595.261 | 0.500159 | 501.56ms | 257080 | 30 | 1.27308e+08 | 411870 | 0.242207 | 4.1586 | 1(Win) | true |
| jeaiii::to_text | 490.121 | 0.500213 | 603.032ms | 257030 | 30 | 1.87755e+08 | 500127 | 0.0552887 | 5.05071 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE | 552.841 | 1.72974 | 1.1607ms | 517 | 48 | 11418.4 | 891.667 | 0.186567 | 4.30583 | 1(Tie) | true |
| vn (unchecked core) STATISTICAL TIE | 537.109 | 1.39208 | 1.1604ms | 516 | 30 | 4885.06 | 916.667 | 0.362319 | 4.40806 | 1(Tie) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 615.295 | 0.327628 | 9.8082ms | 5166 | 30 | 20643.7 | 8006.67 | 0.414594 | 4.01038 | 1(Win) | true |
| jeaiii::to_text | 607.763 | 0.397111 | 9.8991ms | 5158 | 30 | 30988.5 | 8093.33 | 0.123406 | 4.05006 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE | 609.968 | 0.87941 | 96.5996ms | 51609 | 48 | 2.4169e+07 | 80689.6 | 0.223057 | 4.05643 | 1(Tie) | true |
| jeaiii::to_text STATISTICAL TIE | 609.559 | 0.6478 | 97.1862ms | 51609 | 48 | 1.31323e+07 | 80743.8 | 0.390091 | 4.05957 | 1(Tie) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE | 615.164 | 0.372932 | 1006.38ms | 516076 | 30 | 2.67071e+08 | 800060 | 0.412917 | 4.02372 | 1(Tie) | true |
| jeaiii::to_text STATISTICAL TIE | 611.318 | 0.275127 | 989.52ms | 516084 | 30 | 1.47196e+08 | 805107 | 0.0448382 | 4.04903 | 1(Tie) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 929.449 | 3.34772 | 0.8033ms | 565 | 30 | 11310.3 | 580 | 0.869565 | 2.54346 | 1(Win) | true |
| jeaiii::to_text | 817.27 | 3.2972 | 0.8347ms | 566 | 30 | 14206.9 | 660 | 0.502513 | 2.86681 | 2(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1118.02 | 0.812698 | 5.9848ms | 5658 | 30 | 46160.9 | 4826.67 | 0.309811 | 2.19972 | 1(Win) | true |
| jeaiii::to_text | 1040.42 | 0.755159 | 6.4204ms | 5658 | 30 | 46023 | 5186.67 | 0.346634 | 2.36438 | 2(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1121.55 | 1.78338 | 57.4781ms | 56610 | 30 | 2.21086e+07 | 48136.7 | 0.0276912 | 2.20617 | 1(Win) | true |
| jeaiii::to_text | 1069.63 | 0.166257 | 61.7874ms | 56618 | 30 | 211310 | 50480 | 0.085769 | 2.31241 | 2(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1130.32 | 0.376104 | 583.391ms | 566083 | 48 | 1.54886e+08 | 477615 | 0.0743596 | 2.18977 | 1(Win) | true |
| jeaiii::to_text | 1046.45 | 0.672217 | 623.632ms | 566078 | 30 | 3.6079e+08 | 515890 | 1.50385 | 2.36553 | 2(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) STATISTICAL TIE DID NOT CONVERGE | 753.201 | 2.48635 | 0.828ms | 466 | 48 | 10314.7 | 589.583 | 5.28274 | 3.11029 | -(Tie) | false |
| jeaiii::to_text STATISTICAL TIE | 701.774 | 3.49055 | 0.8388ms | 469 | 30 | 14816.1 | 636.667 | 0 | 3.30744 | 1(Tie) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 937.925 | 0.509353 | 5.8703ms | 4661 | 48 | 27974.3 | 4739.58 | 0.289271 | 2.6182 | 1(Win) | true |
| jeaiii::to_text | 872.859 | 0.51894 | 6.2579ms | 4659 | 30 | 20931 | 5090 | 0.172202 | 2.81951 | 2(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 937.165 | 1.73392 | 56.7147ms | 46599 | 30 | 2.02817e+07 | 47420 | 0.0842815 | 2.63914 | 1(Win) | true |
| jeaiii::to_text | 886.14 | 0.901658 | 60.5749ms | 46614 | 48 | 9.82099e+06 | 50166.7 | 0.198939 | 2.79136 | 2(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 932.242 | 0.439492 | 612.806ms | 466062 | 30 | 1.3172e+08 | 476777 | 0.00646746 | 2.65509 | 1(Win) | true |
| jeaiii::to_text | 877.318 | 0.732279 | 609.434ms | 466094 | 30 | 4.1296e+08 | 506660 | 0.776386 | 2.82139 | 2(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| jeaiii::to_text STATISTICAL TIE | 928.904 | 3.79859 | 0.6755ms | 484 | 30 | 10678.2 | 496.667 | 3.20346 | 2.51692 | 1(Tie) | true |
| vn (unchecked core) STATISTICAL TIE | 896.887 | 4.91877 | 0.6491ms | 483 | 30 | 19126.4 | 513.333 | 4.93827 | 2.51681 | 1(Tie) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1461.66 | 1.07228 | 3.9681ms | 4833 | 30 | 34298.9 | 3153.33 | 0.421053 | 1.66751 | 1(Win) | true |
| jeaiii::to_text | 1213.99 | 1.32138 | 4.6883ms | 4833 | 30 | 75505.7 | 3796.67 | 0.79646 | 2.02024 | 2(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1454.61 | 0.53013 | 38.4447ms | 48315 | 30 | 845989 | 31676.7 | 0.419155 | 1.69937 | 1(Win) | true |
| jeaiii::to_text | 1260.31 | 0.478919 | 44.5507ms | 48315 | 30 | 919724 | 36560 | 0.118386 | 1.96194 | 2(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1417.47 | 0.540505 | 383.347ms | 483058 | 48 | 1.4812e+08 | 325002 | 0.697779 | 1.7462 | 1(Win) | true |
| jeaiii::to_text | 1327.35 | 0.592911 | 424.353ms | 483058 | 48 | 2.03257e+08 | 347067 | 0.578627 | 1.86451 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1238.67 | 2.36089 | 1.0462ms | 998 | 48 | 15811.2 | 768.75 | 0.592672 | 1.90083 | 1(Win) | true |
| jeaiii::to_text | 814.737 | 1.67358 | 1.4768ms | 998 | 48 | 18364.4 | 1168.75 | 0.672805 | 2.93972 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1355.56 | 0.517457 | 8.5897ms | 9978 | 30 | 39586.2 | 7020 | 0.910398 | 1.81797 | 1(Win) | true |
| jeaiii::to_text | 904.278 | 0.369258 | 12.8191ms | 9978 | 30 | 45298.9 | 10523.3 | 0.126863 | 2.72873 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1341.3 | 1.21154 | 85.8763ms | 99839 | 30 | 2.21895e+07 | 70986.7 | 0.366677 | 1.84514 | 1(Win) | true |
| jeaiii::to_text | 888.374 | 0.823001 | 127.567ms | 99825 | 48 | 3.7336e+07 | 107162 | 1.03633 | 2.78586 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1358.81 | 0.336846 | 865.2ms | 998248 | 30 | 1.67088e+08 | 700617 | 0.00178411 | 1.82189 | 1(Win) | true |
| jeaiii::to_text | 905.143 | 0.17394 | 1300.97ms | 998279 | 48 | 1.60661e+08 | 1.0518e+06 | 0.304498 | 2.73489 | 2(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1816.32 | 3.34802 | 0.8066ms | 1048 | 30 | 10172.4 | 550 | 0.763359 | 1.21788 | 1(Win) | true |
| jeaiii::to_text | 1156.29 | 1.90158 | 1.1238ms | 1048 | 48 | 12974.3 | 864.583 | 0.240385 | 2.05179 | 2(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1597.07 | 0.861783 | 7.6792ms | 10483 | 30 | 87310.3 | 6260 | 1.13086 | 1.53925 | 1(Win) | true |
| jeaiii::to_text | 1323.53 | 0.411424 | 9.2611ms | 10484 | 48 | 46365.2 | 7554.17 | 0.365368 | 1.86356 | 2(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2188.56 | 1.15431 | 55.076ms | 104833 | 48 | 1.33462e+07 | 45681.2 | 0.156216 | 1.13009 | 1(Win) | true |
| jeaiii::to_text | 1316.65 | 0.788397 | 91.4637ms | 104811 | 30 | 1.0747e+07 | 75916.7 | 0.00439059 | 1.87941 | 2(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2216.15 | 0.434787 | 554.386ms | 1048322 | 30 | 1.15416e+08 | 451123 | 0.987115 | 1.11693 | 1(Win) | true |
| jeaiii::to_text | 1315.3 | 0.295883 | 942.608ms | 1048322 | 30 | 1.51741e+08 | 760100 | 0.248253 | 1.88207 | 2(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1664.13 | 4.10915 | 0.8303ms | 948 | 30 | 14954 | 543.333 | 0 | 1.37387 | 1(Win) | true |
| jeaiii::to_text | 1024.14 | 2.66372 | 1.1286ms | 949 | 30 | 16609.2 | 883.333 | 0.934579 | 2.31601 | 2(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2062.6 | 0.700448 | 5.4708ms | 9480 | 48 | 45248.2 | 4383.33 | 0.454201 | 1.18986 | 1(Win) | true |
| jeaiii::to_text | 1226.94 | 0.582425 | 9.1132ms | 9482 | 30 | 55275.9 | 7370 | 0.226655 | 2.00812 | 2(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2061.43 | 1.07598 | 52.9956ms | 94825 | 48 | 1.06945e+07 | 43868.8 | 0.256151 | 1.19984 | 1(Win) | true |
| jeaiii::to_text | 1214.41 | 1.13099 | 90.0098ms | 94822 | 30 | 2.12776e+07 | 74463.3 | 1.39212 | 2.03747 | 2(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2044.15 | 0.596929 | 536.381ms | 948241 | 30 | 2.09207e+08 | 442390 | 0.394861 | 1.21093 | 1(Win) | true |
| jeaiii::to_text | 1207.71 | 0.672501 | 926.301ms | 948241 | 30 | 7.60703e+08 | 748780 | 0.556592 | 2.04917 | 2(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1798.2 | 4.26103 | 0.7716ms | 974 | 30 | 14540.2 | 516.667 | 1.22449 | 1.32632 | 1(Win) | true |
| jeaiii::to_text | 1296.38 | 3.07191 | 0.9646ms | 974 | 30 | 14540.2 | 716.667 | 0.584795 | 1.76141 | 2(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2045.03 | 2.35428 | 5.254ms | 9743 | 30 | 343230 | 4543.33 | 2.57327 | 1.19975 | 1(Win) | true |
| jeaiii::to_text | 1684.56 | 0.594504 | 7.077ms | 9739 | 30 | 32229.9 | 5513.33 | 1.06916 | 1.4616 | 2(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2154.05 | 0.723242 | 51.5136ms | 97425 | 30 | 2.91954e+06 | 43133.3 | 0.881937 | 1.14818 | 1(Win) | true |
| jeaiii::to_text | 1728.58 | 1.0608 | 64.9409ms | 97402 | 48 | 1.55977e+07 | 53737.5 | 0.718992 | 1.43102 | 2(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2344.82 | 0.833471 | 489.901ms | 974062 | 30 | 3.27083e+08 | 396167 | 0.197338 | 1.05565 | 1(Win) | true |
| jeaiii::to_text | 1722.89 | 0.30129 | 661.121ms | 974107 | 48 | 1.26679e+08 | 539198 | 0.108535 | 1.43676 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1898.6 | 2.359 | 1.247ms | 1938 | 30 | 15816.1 | 973.333 | 1.6835 | 1.27598 | 1(Win) | true |
| jeaiii::to_text | 1368.86 | 2.09363 | 1.6828ms | 1938 | 30 | 23965.5 | 1350 | 0.977995 | 1.7774 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2142.62 | 0.471387 | 10.5827ms | 19382 | 30 | 49609.2 | 8626.67 | 0.245724 | 1.14978 | 1(Win) | true |
| jeaiii::to_text | 1566.24 | 0.417212 | 14.4687ms | 19383 | 48 | 116379 | 11802.1 | 0.151579 | 1.57524 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2156.61 | 0.984168 | 104.641ms | 193781 | 48 | 3.41395e+07 | 85691.7 | 0.99172 | 1.14754 | 1(Win) | true |
| jeaiii::to_text | 1565.53 | 0.54313 | 142.193ms | 193781 | 48 | 1.9731e+07 | 118046 | 0.116345 | 1.58083 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2152.17 | 0.316848 | 1054.63ms | 1938003 | 30 | 2.22116e+08 | 858773 | 0.0450537 | 1.1501 | 1(Win) | true |
| jeaiii::to_text | 1568.34 | 0.202563 | 1471.41ms | 1937936 | 30 | 1.70939e+08 | 1.17842e+06 | 0.0384844 | 1.57836 | 2(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2551.57 | 2.93347 | 1.0017ms | 1989 | 30 | 14264.4 | 743.333 | 3.87931 | 0.937735 | 1(Win) | true |
| jeaiii::to_text | 1620.13 | 2.53114 | 1.466ms | 1988 | 30 | 26310.3 | 1170 | 3.53982 | 1.48289 | 2(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2925.63 | 0.71124 | 8.0543ms | 19879 | 30 | 63724.1 | 6480 | 0.0450306 | 0.839853 | 1(Win) | true |
| jeaiii::to_text | 1355.05 | 0.318375 | 16.3672ms | 19880 | 48 | 95248.2 | 13991.7 | 0.0119104 | 1.82182 | 2(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2874.13 | 1.31702 | 85.6309ms | 198794 | 48 | 3.62258e+07 | 65962.5 | 0.197952 | 0.860775 | 1(Win) | true |
| jeaiii::to_text | 2065.05 | 1.05156 | 110.856ms | 198787 | 30 | 2.79583e+07 | 91803.3 | 0.94947 | 1.19823 | 2(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2815.46 | 1.32781 | 794.317ms | 1987938 | 30 | 2.3983e+09 | 673370 | 4.90318 | 0.87904 | 1(Win) | true |
| jeaiii::to_text | 2058.45 | 0.285727 | 1154.85ms | 1987972 | 30 | 2.0776e+08 | 921020 | 0.425609 | 1.20255 | 2(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2427.07 | 2.68805 | 1.0274ms | 1888 | 48 | 19078 | 741.667 | 2.06422 | 0.955574 | 1(Win) | true |
| jeaiii::to_text | 1657.78 | 3.01629 | 1.3771ms | 1889 | 30 | 32229.9 | 1086.67 | 1.21212 | 1.43235 | 2(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| jeaiii::to_text | 2116.28 | 0.487209 | 10.4302ms | 18881 | 48 | 82482.3 | 8508.33 | 0.136933 | 1.16342 | 1(Win) | true |
| vn (unchecked core) | 2058.81 | 0.578711 | 10.8469ms | 18881 | 48 | 122961 | 8745.83 | 0.728339 | 1.19472 | 2(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2849.12 | 1.28427 | 76.22ms | 188787 | 48 | 3.16135e+07 | 63191.7 | 0.0606252 | 0.868122 | 1(Win) | true |
| jeaiii::to_text | 2140.2 | 1.27713 | 101.772ms | 188802 | 30 | 3.46332e+07 | 84130 | 0.011885 | 1.15603 | 2(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2896.64 | 0.388219 | 780.193ms | 1887944 | 30 | 1.74689e+08 | 621577 | 0.983406 | 0.854443 | 1(Win) | true |
| jeaiii::to_text | 2150.59 | 0.306129 | 1038.7ms | 1887944 | 30 | 1.97057e+08 | 837203 | 0.0631468 | 1.15094 | 2(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2382.75 | 3.68768 | 1.0118ms | 1941 | 30 | 24609.2 | 776.667 | 4.01786 | 1.00266 | 1(Win) | true |
| jeaiii::to_text | 1409.09 | 2.30122 | 1.6878ms | 1941 | 30 | 27402.3 | 1313.33 | 1.25313 | 1.7239 | 2(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2859 | 1.06804 | 7.9467ms | 19406 | 30 | 143402 | 6473.33 | 0.654357 | 0.859549 | 1(Win) | true |
| jeaiii::to_text | 1630.86 | 0.391877 | 13.9516ms | 19399 | 48 | 94853.7 | 11343.8 | 0.260111 | 1.51436 | 2(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2936.72 | 1.39908 | 76.3334ms | 193980 | 30 | 2.3302e+07 | 62993.3 | 0.0581734 | 0.842383 | 1(Win) | true |
| jeaiii::to_text | 1635.71 | 0.65498 | 136.935ms | 193972 | 48 | 2.63365e+07 | 113092 | 0.348059 | 1.51277 | 2(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Windows-MSVC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2965.85 | 0.381817 | 778.658ms | 1939777 | 48 | 2.72244e+08 | 623740 | 0.854178 | 0.834459 | 1(Win) | true |
| jeaiii::to_text | 1634.18 | 0.22924 | 1419.58ms | 1939740 | 30 | 2.02017e+08 | 1.13199e+06 | 0.0386705 | 1.51474 | 2(Loss) | true |
