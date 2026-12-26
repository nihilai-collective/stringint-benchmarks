# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 7763 64-Core Processor-AVX2): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 104.086 | 0.961897 | 1.15084ms | 100 | 30 | 2330.19 | 916.233 | 0.758798 | 21.4857 | 1(Win) | true |
| std::from_chars | 88.9428 | 0.707065 | 1.34647ms | 100 | 30 | 1724.32 | 1072.23 | 2.14171 | 25.3503 | 2(Loss) | true |
| strtoll/strtoull | 58.7865 | 0.610698 | 2.02906ms | 100 | 30 | 2944.55 | 1622.27 | 0.348461 | 38.8157 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 109.519 | 0.210567 | 10.6052ms | 1000 | 48 | 16137.7 | 8707.83 | 1.07288 | 21.2043 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 109.457 | 0.405152 | 10.3626ms | 1000 | 30 | 37382.9 | 8712.8 | 0.02296 | 21.2154 | 1(Tie) | true |
| strtoll/strtoull | 60.2109 | 0.208217 | 19.3288ms | 1000 | 30 | 32628.9 | 15838.9 | 0.0378958 | 38.6487 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 111.814 | 0.414334 | 102.428ms | 10000 | 48 | 5.99447e+06 | 85291.2 | 0.264318 | 20.845 | 1(Win) | true |
| std::from_chars | 104.72 | 0.608964 | 108.089ms | 10000 | 30 | 9.22678e+06 | 91069.4 | 0.203744 | 22.2589 | 2(Loss) | true |
| strtoll/strtoull | 60.0063 | 0.400061 | 191.165ms | 10000 | 30 | 1.21278e+07 | 158929 | 0.147137 | 38.8551 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 110.686 | 0.273622 | 1032.61ms | 100000 | 30 | 1.6674e+08 | 861606 | 0.16656 | 21.0676 | 1(Win) | true |
| std::from_chars | 104.969 | 0.0630736 | 1091.27ms | 100000 | 48 | 1.5762e+07 | 908528 | 0.0332593 | 22.2158 | 2(Loss) | true |
| strtoll/strtoull | 60.203 | 0.0985833 | 1905.18ms | 100000 | 30 | 7.31631e+07 | 1.5841e+06 | 0.0148138 | 38.7357 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 179.939 | 1.62452 | 0.720338ms | 100 | 30 | 2223.93 | 530 | 0.0692303 | 12.0783 | 1(Win) | true |
| std::from_chars | 135.581 | 1.2343 | 0.949497ms | 100 | 30 | 2261.35 | 703.4 | 0.299444 | 16.3817 | 2(Loss) | true |
| strtoll/strtoull | 75.5106 | 0.677093 | 1.62258ms | 100 | 30 | 2193.83 | 1262.97 | 1.00198 | 30.0283 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 200.64 | 0.506148 | 5.85853ms | 1000 | 30 | 17363.7 | 4753.17 | 0.24703 | 11.5322 | 1(Win) | true |
| std::from_chars | 184.429 | 0.489115 | 6.38064ms | 1000 | 30 | 19190.5 | 5170.97 | 0.40387 | 12.5537 | 2(Loss) | true |
| strtoll/strtoull | 78.0125 | 0.280249 | 14.8603ms | 1000 | 30 | 35211.3 | 12224.6 | 0.184803 | 29.8091 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 202.517 | 0.806259 | 57.8165ms | 10000 | 30 | 4.32462e+06 | 47091.1 | 0.274526 | 11.5056 | 1(Win) | true |
| std::from_chars | 179.197 | 0.593751 | 64.3704ms | 10000 | 30 | 2.99548e+06 | 53219.2 | 0.137543 | 13.0045 | 2(Loss) | true |
| strtoll/strtoull | 79.1564 | 0.530199 | 145.903ms | 10000 | 30 | 1.22413e+07 | 120480 | 0.389662 | 29.4526 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 193.367 | 0.227705 | 603.115ms | 100000 | 30 | 3.78359e+07 | 493194 | 0.0132224 | 12.0581 | 1(Win) | true |
| std::from_chars | 181.262 | 0.16452 | 643.455ms | 100000 | 48 | 3.59638e+07 | 526131 | 0.0316385 | 12.8639 | 2(Loss) | true |
| strtoll/strtoull | 79.3023 | 0.110712 | 1467.07ms | 100000 | 30 | 5.31789e+07 | 1.20258e+06 | 0.545241 | 29.4057 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 183.74 | 1.58695 | 0.678794ms | 100 | 30 | 2035.34 | 519.033 | 2.62648 | 11.8173 | 1(Win) | true |
| std::from_chars | 140.066 | 0.746445 | 0.870651ms | 100 | 48 | 1239.86 | 680.875 | 0.877129 | 15.7558 | 2(Loss) | true |
| strtoll/strtoull | 79.0816 | 0.406691 | 1.52983ms | 100 | 48 | 1154.57 | 1205.94 | 0.415302 | 28.6404 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 209.809 | 0.595558 | 5.54237ms | 1000 | 30 | 21984.7 | 4545.43 | 1.03732 | 11.0242 | 1(Win) | true |
| std::from_chars | 186.388 | 0.47398 | 6.35968ms | 1000 | 30 | 17644.3 | 5116.6 | 0.713209 | 12.424 | 2(Loss) | true |
| strtoll/strtoull | 81.109 | 0.440942 | 14.3113ms | 1000 | 30 | 80639.2 | 11757.9 | 0.39419 | 28.6683 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 210.499 | 0.779761 | 54.4944ms | 10000 | 30 | 3.74407e+06 | 45305.4 | 0.0736676 | 11.0686 | 1(Win) | true |
| std::from_chars | 178.101 | 0.635454 | 64.8002ms | 10000 | 30 | 3.47341e+06 | 53546.7 | 0.128414 | 13.0849 | 2(Loss) | true |
| strtoll/strtoull | 81.548 | 0.530469 | 140.227ms | 10000 | 30 | 1.15456e+07 | 116946 | 0.145749 | 28.5895 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 207.009 | 0.163118 | 553.779ms | 100000 | 48 | 2.71062e+07 | 460693 | 0.0545482 | 11.2637 | 1(Win) | true |
| std::from_chars | 179.062 | 0.205047 | 640.265ms | 100000 | 30 | 3.57782e+07 | 532593 | 0.130941 | 13.0225 | 2(Loss) | true |
| strtoll/strtoull | 81.8342 | 0.0686397 | 1401.39ms | 100000 | 48 | 3.0713e+07 | 1.16537e+06 | 0.0106414 | 28.4961 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 149.448 | 1.153 | 0.832985ms | 100 | 30 | 1624.05 | 638.133 | 0.895584 | 14.7493 | 1(Win) | true |
| std::from_chars | 118.34 | 0.840666 | 1.04868ms | 100 | 48 | 2203.05 | 805.875 | 0.287261 | 18.8292 | 2(Loss) | true |
| strtoll/strtoull | 68.1328 | 0.557268 | 1.76806ms | 100 | 48 | 2920.5 | 1399.73 | 0.448365 | 33.3869 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 161.147 | 2.5907 | 6.8282ms | 1000 | 30 | 705198 | 5918.03 | 1.34857 | 14.38 | 1(Win) | true |
| std::from_chars | 124.432 | 0.293127 | 9.35238ms | 1000 | 30 | 15141.6 | 7664.23 | 0.543545 | 18.656 | 2(Loss) | true |
| strtoll/strtoull | 70.19 | 0.196047 | 16.5329ms | 1000 | 30 | 21285.8 | 13587 | 0.108309 | 33.1395 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 169.756 | 0.484812 | 67.6163ms | 10000 | 48 | 3.56072e+06 | 56179 | 0.151903 | 13.7279 | 1(Win) | true |
| std::from_chars | 158.001 | 0.861579 | 72.9443ms | 10000 | 30 | 8.11315e+06 | 60358.6 | 0.733708 | 14.7449 | 2(Loss) | true |
| strtoll/strtoull | 70.9714 | 0.371305 | 161.362ms | 10000 | 48 | 1.19491e+07 | 134374 | 0.017293 | 32.8507 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 169.76 | 0.231118 | 685.918ms | 100000 | 30 | 5.05731e+07 | 561779 | 0.124278 | 13.7364 | 1(Win) | true |
| std::from_chars | 153.75 | 0.185529 | 746.846ms | 100000 | 30 | 3.97298e+07 | 620277 | 0.0765503 | 15.1668 | 2(Loss) | true |
| strtoll/strtoull | 71.8385 | 0.0602723 | 1611.14ms | 100000 | 30 | 1.92063e+07 | 1.32753e+06 | 0.166836 | 32.4621 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 179.681 | 0.61891 | 1.37155ms | 200 | 48 | 2071.83 | 1061.52 | 1.00832 | 12.5388 | 1(Win) | true |
| std::from_chars | 143.644 | 0.589215 | 1.66329ms | 200 | 30 | 1836.35 | 1327.83 | 0.245411 | 15.7863 | 2(Loss) | true |
| strtoll/strtoull | 97.5493 | 0.412167 | 2.45043ms | 200 | 30 | 1948.41 | 1955.27 | 0.192272 | 23.4953 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 192.159 | 0.3162 | 12.1697ms | 2000 | 30 | 29551.7 | 9925.87 | 1.05877 | 12.0936 | 1(Win) | true |
| std::from_chars | 172.647 | 0.314216 | 13.6931ms | 2000 | 30 | 36151.2 | 11047.7 | 2.01394 | 13.4644 | 2(Loss) | true |
| strtoll/strtoull | 100.158 | 0.275678 | 23.0476ms | 2000 | 30 | 82682.2 | 19043.3 | 0.764395 | 23.2436 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 195.369 | 0.441636 | 117.276ms | 20000 | 48 | 8.92315e+06 | 97627.8 | 0.082182 | 11.9313 | 1(Win) | true |
| std::from_chars | 187.579 | 0.494216 | 122.82ms | 20000 | 30 | 7.57609e+06 | 101682 | 0.0649315 | 12.4269 | 2(Loss) | true |
| strtoll/strtoull | 101.13 | 0.313526 | 226.915ms | 20000 | 48 | 1.67838e+07 | 188604 | 0.00920002 | 23.0554 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 190.913 | 0.0497764 | 1196.08ms | 200000 | 30 | 7.4192e+06 | 999067 | 0.743695 | 12.2149 | 1(Win) | true |
| std::from_chars | 179.409 | 0.160995 | 1268.94ms | 200000 | 30 | 8.78861e+07 | 1.06313e+06 | 0.244501 | 12.9979 | 2(Loss) | true |
| strtoll/strtoull | 100.179 | 0.103586 | 2290.2ms | 200000 | 48 | 1.86701e+08 | 1.90394e+06 | 0.017943 | 23.2785 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 264.956 | 0.904824 | 0.941928ms | 200 | 48 | 2036.49 | 719.875 | 0.50377 | 8.35552 | 1(Win) | true |
| std::from_chars | 197.237 | 0.942773 | 1.21642ms | 200 | 30 | 2493.55 | 967.033 | 1.3097 | 11.4173 | 2(Loss) | true |
| strtoll/strtoull | 117.071 | 0.624768 | 2.03791ms | 200 | 48 | 4973.29 | 1629.23 | 0.858266 | 19.4806 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 297.668 | 0.341687 | 7.86775ms | 2000 | 30 | 14380.4 | 6407.63 | 0.0424444 | 7.78815 | 1(Win) | true |
| std::from_chars | 248.548 | 0.48287 | 9.39881ms | 2000 | 30 | 41192.8 | 7673.97 | 0.031067 | 9.33822 | 2(Loss) | true |
| strtoll/strtoull | 121.055 | 1.72064 | 18.8943ms | 2000 | 30 | 2.20495e+06 | 15756.1 | 0.13688 | 19.221 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 284.511 | 0.751517 | 81.2021ms | 20000 | 30 | 7.61485e+06 | 67039.6 | 0.124944 | 8.19101 | 1(Win) | true |
| vn::from_chars | 278.185 | 0.439022 | 82.379ms | 20000 | 48 | 4.34917e+06 | 68563.9 | 0.0118395 | 8.37795 | 2(Loss) | true |
| strtoll/strtoull | 124.04 | 0.43277 | 183.791ms | 20000 | 30 | 1.32853e+07 | 153768 | 0.037755 | 18.7954 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 284.509 | 0.42792 | 806.238ms | 200000 | 30 | 2.46896e+08 | 670401 | 0.863275 | 8.19591 | 1(Win) | true |
| vn::from_chars | 279.458 | 0.230523 | 817.573ms | 200000 | 48 | 1.18822e+08 | 682518 | 0.0692097 | 8.34382 | 2(Loss) | true |
| strtoll/strtoull | 124.153 | 0.180012 | 1879.68ms | 200000 | 30 | 2.29443e+08 | 1.53629e+06 | 0.000516126 | 18.7837 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 270.815 | 0.944798 | 0.92728ms | 200 | 30 | 1328.36 | 704.3 | 0.607415 | 8.1745 | 1(Win) | true |
| std::from_chars | 197.452 | 0.855734 | 1.23422ms | 200 | 48 | 3279.85 | 965.979 | 1.60359 | 11.3796 | 2(Loss) | true |
| strtoll/strtoull | 122.138 | 0.739052 | 1.93741ms | 200 | 30 | 3996.03 | 1561.63 | 0.0875919 | 18.6813 | 3(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 301.821 | 0.376954 | 7.76189ms | 2000 | 30 | 17023.9 | 6319.47 | 1.08833 | 7.68157 | 1(Win) | true |
| std::from_chars | 244.808 | 1.46406 | 9.22887ms | 2000 | 30 | 390347 | 7791.2 | 1.01344 | 9.43985 | 2(Loss) | true |
| strtoll/strtoull | 128.58 | 0.433599 | 17.9234ms | 2000 | 30 | 124111 | 14834 | 0.0305512 | 18.0941 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 305.974 | 0.57669 | 75.1448ms | 20000 | 30 | 3.87702e+06 | 62336.9 | 0.607904 | 7.58414 | 1(Win) | true |
| std::from_chars | 264.218 | 0.621723 | 85.0584ms | 20000 | 48 | 9.66873e+06 | 72188.3 | 0.673889 | 8.82102 | 2(Loss) | true |
| strtoll/strtoull | 129.934 | 0.30421 | 176.178ms | 20000 | 48 | 9.57197e+06 | 146793 | 0.00376365 | 17.9434 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 312.384 | 0.17892 | 768.416ms | 200000 | 30 | 3.58032e+07 | 610578 | 0.112856 | 7.46468 | 1(Win) | true |
| std::from_chars | 272.637 | 0.276771 | 843.368ms | 200000 | 48 | 1.7996e+08 | 699594 | 0.0943258 | 8.55283 | 2(Loss) | true |
| strtoll/strtoull | 129.398 | 0.101554 | 1773.33ms | 200000 | 48 | 1.07558e+08 | 1.47402e+06 | 0.0711626 | 18.0222 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 328.889 | 1.05552 | 0.774465ms | 200 | 48 | 1798.61 | 579.938 | 0.262984 | 6.67135 | 1(Win) | true |
| std::from_chars | 230.722 | 0.663091 | 1.06728ms | 200 | 48 | 1442.35 | 826.688 | 0.0105855 | 9.69844 | 2(Loss) | true |
| strtoll/strtoull | 125.66 | 0.558551 | 1.93945ms | 200 | 30 | 2156.33 | 1517.87 | 1.37986 | 18.1303 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 342.328 | 0.72331 | 6.80393ms | 2000 | 30 | 48724.4 | 5571.7 | 2.35438 | 6.76768 | 1(Win) | true |
| std::from_chars | 251.458 | 0.275827 | 9.27287ms | 2000 | 48 | 21010.9 | 7585.17 | 0.937708 | 9.23064 | 2(Loss) | true |
| strtoll/strtoull | 131.899 | 0.287448 | 17.538ms | 2000 | 30 | 51834.6 | 14460.7 | 1.0157 | 17.6364 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 371.175 | 0.809685 | 62.1319ms | 20000 | 30 | 5.19346e+06 | 51386.8 | 0.526355 | 6.27678 | 1(Win) | true |
| std::from_chars | 337.34 | 0.705445 | 67.9235ms | 20000 | 30 | 4.77279e+06 | 56540.8 | 0.657413 | 6.90753 | 2(Loss) | true |
| strtoll/strtoull | 135.142 | 0.308351 | 171.62ms | 20000 | 48 | 9.09102e+06 | 141137 | 0.0520423 | 17.2518 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 376.306 | 0.197274 | 609.793ms | 200000 | 30 | 2.99944e+07 | 506861 | 0.113058 | 6.19642 | 1(Win) | true |
| std::from_chars | 361.458 | 0.190783 | 671.859ms | 200000 | 30 | 3.04049e+07 | 527682 | 0.159967 | 6.45117 | 2(Loss) | true |
| strtoll/strtoull | 135.749 | 0.187012 | 1687.13ms | 200000 | 30 | 2.07133e+08 | 1.40505e+06 | 1.62361 | 17.1786 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 285.916 | 1.20038 | 1.68543ms | 400 | 30 | 7694.86 | 1334.2 | 1.39839 | 7.942 | 1(Win) | true |
| std::from_chars | 205.301 | 0.640079 | 2.31458ms | 400 | 48 | 6789.67 | 1858.1 | 1.00143 | 11.1359 | 2(Loss) | true |
| strtoll/strtoull | 138.391 | 0.632821 | 3.44085ms | 400 | 30 | 9128.26 | 2756.47 | 0.383445 | 16.6377 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 296.079 | 0.277164 | 15.6504ms | 4000 | 30 | 38256 | 12884 | 1.42175 | 7.85371 | 1(Win) | true |
| std::from_chars | 248.726 | 0.640958 | 18.5934ms | 4000 | 30 | 289907 | 15336.9 | 0.386178 | 9.35064 | 2(Loss) | true |
| strtoll/strtoull | 141.229 | 0.899096 | 32.3385ms | 4000 | 48 | 2.83091e+06 | 27010.7 | 0.391107 | 16.4904 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 297.003 | 0.469933 | 161.233ms | 40000 | 30 | 1.09293e+07 | 128440 | 0.0931783 | 7.84898 | 1(Win) | true |
| std::from_chars | 253.789 | 0.326924 | 181.46ms | 40000 | 30 | 7.24422e+06 | 150310 | 0.297408 | 9.18593 | 2(Loss) | true |
| strtoll/strtoull | 144.292 | 0.240748 | 317.924ms | 40000 | 30 | 1.21531e+07 | 264374 | 0.00605239 | 16.159 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 299.71 | 0.0699904 | 1530.16ms | 400000 | 48 | 3.80923e+07 | 1.2728e+06 | 0.045686 | 7.78095 | 1(Win) | true |
| std::from_chars | 255.382 | 0.121196 | 1867.04ms | 400000 | 30 | 9.83183e+07 | 1.49372e+06 | 0.625712 | 9.13138 | 2(Loss) | true |
| strtoll/strtoull | 144.385 | 0.0587324 | 3299.18ms | 400000 | 48 | 1.15577e+08 | 2.64203e+06 | 0.0118084 | 16.1516 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 355.98 | 0.983056 | 1.36706ms | 400 | 48 | 5326.8 | 1071.6 | 0.192099 | 6.33708 | 1(Win) | true |
| std::from_chars | 255.185 | 0.960878 | 1.87834ms | 400 | 48 | 9903.47 | 1494.88 | 0.39456 | 8.92073 | 2(Loss) | true |
| strtoll/strtoull | 160.228 | 0.415334 | 3.0021ms | 400 | 30 | 2933.34 | 2380.8 | 0.41532 | 14.3385 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 362.629 | 0.428403 | 12.4108ms | 4000 | 30 | 60928.6 | 10519.6 | 0.150445 | 6.4078 | 1(Win) | true |
| std::from_chars | 317.606 | 0.169812 | 14.7071ms | 4000 | 30 | 12479.6 | 12010.8 | 0.0340204 | 7.3208 | 2(Loss) | true |
| strtoll/strtoull | 164.559 | 1.01251 | 28.0634ms | 4000 | 48 | 2.64433e+06 | 23181.3 | 0.869359 | 14.1503 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 389.696 | 0.513526 | 117.489ms | 40000 | 30 | 7.58077e+06 | 97888.9 | 0.18938 | 5.98173 | 1(Win) | true |
| std::from_chars | 335.909 | 0.580651 | 137.354ms | 40000 | 30 | 1.30445e+07 | 113564 | 0.0783272 | 6.93938 | 2(Loss) | true |
| strtoll/strtoull | 168.728 | 0.309172 | 272.268ms | 40000 | 30 | 1.46577e+07 | 226085 | 0.578899 | 13.8184 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 393.856 | 0.122689 | 1162.44ms | 400000 | 30 | 4.23618e+07 | 968550 | 0.178164 | 5.92086 | 1(Win) | true |
| std::from_chars | 335.897 | 0.0657197 | 1372ms | 400000 | 48 | 2.67387e+07 | 1.13568e+06 | 0.219855 | 6.94257 | 2(Loss) | true |
| strtoll/strtoull | 167.994 | 0.142849 | 2726.48ms | 400000 | 30 | 3.15653e+08 | 2.27074e+06 | 0.0675199 | 13.8816 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 368.622 | 1.34674 | 1.34657ms | 400 | 48 | 9323.23 | 1034.85 | 0.872811 | 6.10464 | 1(Win) | true |
| std::from_chars | 252.378 | 0.965121 | 1.87568ms | 400 | 30 | 6384.12 | 1511.5 | 0.268052 | 9.02425 | 2(Loss) | true |
| strtoll/strtoull | 163.765 | 0.431645 | 2.88875ms | 400 | 48 | 4852.58 | 2329.38 | 0.568788 | 14.0299 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 407.46 | 0.320273 | 11.4095ms | 4000 | 30 | 26971.8 | 9362.13 | 2.11368 | 5.70075 | 1(Win) | true |
| std::from_chars | 315.192 | 0.204585 | 14.8154ms | 4000 | 30 | 18392.3 | 12102.8 | 2.07606 | 7.37614 | 2(Loss) | true |
| strtoll/strtoull | 169.125 | 1.57656 | 27.1018ms | 4000 | 30 | 3.79352e+06 | 22555.4 | 0.734654 | 13.7673 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 435.393 | 0.666479 | 105.437ms | 40000 | 30 | 1.02295e+07 | 87615.1 | 0.535156 | 5.35196 | 1(Win) | true |
| std::from_chars | 325.091 | 0.543803 | 139.009ms | 40000 | 30 | 1.22156e+07 | 117342 | 0.668685 | 7.17058 | 2(Loss) | true |
| strtoll/strtoull | 171.979 | 0.313509 | 267.12ms | 40000 | 30 | 1.45075e+07 | 221812 | 0.126988 | 13.5573 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 430.126 | 0.149893 | 1066.67ms | 400000 | 30 | 5.30165e+07 | 886878 | 0.100428 | 5.42145 | 1(Win) | true |
| std::from_chars | 333.979 | 0.0919465 | 1367.55ms | 400000 | 30 | 3.30882e+07 | 1.1422e+06 | 0.186955 | 6.98235 | 2(Loss) | true |
| strtoll/strtoull | 172.671 | 0.0439491 | 2658.04ms | 400000 | 30 | 2.82817e+07 | 2.20923e+06 | 0.266785 | 13.5059 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 473.863 | 1.42213 | 1.05018ms | 400 | 48 | 6291.21 | 805.021 | 0.471358 | 4.70224 | 1(Win) | true |
| std::from_chars | 255.927 | 0.703586 | 1.82483ms | 400 | 48 | 5279.15 | 1490.54 | 0.00726858 | 8.89286 | 2(Loss) | true |
| strtoll/strtoull | 166.683 | 0.638261 | 2.84777ms | 400 | 30 | 6401.14 | 2288.6 | 0.0444428 | 13.7693 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 533.691 | 0.645745 | 8.74221ms | 4000 | 30 | 63912.3 | 7147.77 | 0.133081 | 4.34711 | 1(Win) | true |
| std::from_chars | 274.221 | 0.128967 | 17.0135ms | 4000 | 30 | 9655.96 | 13911 | 0.334254 | 8.48171 | 2(Loss) | true |
| strtoll/strtoull | 173.153 | 1.21699 | 26.5406ms | 4000 | 30 | 2.15653e+06 | 22030.7 | 3.41182 | 13.4448 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 557.616 | 0.610723 | 82.3421ms | 40000 | 48 | 8.37874e+06 | 68410.8 | 0.0792962 | 4.17877 | 1(Win) | true |
| std::from_chars | 389.398 | 0.649793 | 117.589ms | 40000 | 30 | 1.21563e+07 | 97963.9 | 0.111892 | 5.98519 | 2(Loss) | true |
| strtoll/strtoull | 176.699 | 0.302208 | 259.528ms | 40000 | 30 | 1.27699e+07 | 215887 | 0.0756058 | 13.1955 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 559.905 | 0.163735 | 820.021ms | 400000 | 30 | 3.73333e+07 | 681312 | 0.0200504 | 4.16474 | 1(Win) | true |
| std::from_chars | 380.349 | 0.211299 | 1192.22ms | 400000 | 30 | 1.34732e+08 | 1.00295e+06 | 0.056103 | 6.13103 | 2(Loss) | true |
| strtoll/strtoull | 177.358 | 0.17198 | 2579.04ms | 400000 | 30 | 4.10481e+08 | 2.15084e+06 | 0.116574 | 13.1485 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 562.718 | 0.830432 | 1.71321ms | 800 | 48 | 6084.84 | 1355.81 | 0.244335 | 4.03812 | 1(Win) | true |
| std::from_chars | 325.936 | 0.535233 | 2.95308ms | 800 | 30 | 4708.94 | 2340.77 | 0.475025 | 7.05283 | 2(Loss) | true |
| strtoll/strtoull | 210.267 | 0.342146 | 4.48094ms | 800 | 30 | 4623.63 | 3628.43 | 0.174161 | 10.9843 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 590.566 | 1.71161 | 15.5004ms | 8000 | 48 | 2.3469e+06 | 12918.8 | 0.852972 | 3.93768 | 1(Win) | true |
| std::from_chars | 369.417 | 0.40474 | 24.9396ms | 8000 | 30 | 209614 | 20652.5 | 0.966684 | 6.3011 | 2(Loss) | true |
| strtoll/strtoull | 215.164 | 0.680924 | 42.6639ms | 8000 | 48 | 2.79819e+06 | 35458.4 | 0.218679 | 10.8271 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 606.704 | 0.338898 | 151.116ms | 80000 | 48 | 8.71779e+06 | 125752 | 0.202209 | 3.84212 | 1(Win) | true |
| std::from_chars | 349.474 | 0.601487 | 257.391ms | 80000 | 48 | 8.27646e+07 | 218311 | 0.50157 | 6.67106 | 2(Loss) | true |
| strtoll/strtoull | 217.125 | 0.226712 | 424.198ms | 80000 | 30 | 1.90384e+07 | 351383 | 0.00823345 | 10.739 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 593.925 | 0.0805627 | 1580.76ms | 800000 | 48 | 5.14074e+07 | 1.28457e+06 | 0.19193 | 3.92647 | 1(Win) | true |
| std::from_chars | 346.895 | 0.0710033 | 2679.02ms | 800000 | 30 | 7.31584e+07 | 2.19934e+06 | 0.0909808 | 6.72254 | 2(Loss) | true |
| strtoll/strtoull | 217.213 | 0.045244 | 4409.18ms | 800000 | 30 | 7.57618e+07 | 3.5124e+06 | 0.0206872 | 10.7364 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 824.77 | 1.2238 | 1.20958ms | 800 | 30 | 3844.65 | 925.033 | 0.229345 | 2.72162 | 1(Win) | true |
| std::from_chars | 359.934 | 0.680732 | 2.64817ms | 800 | 30 | 6246.09 | 2119.67 | 0.0628634 | 6.37104 | 2(Loss) | true |
| strtoll/strtoull | 236.551 | 0.318365 | 3.97708ms | 800 | 30 | 3163.03 | 3225.27 | 0.0820963 | 9.75933 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 912.75 | 0.320346 | 10.3121ms | 8000 | 48 | 34415.7 | 8358.69 | 0.228477 | 2.54417 | 1(Win) | true |
| std::from_chars | 459.76 | 1.61626 | 19.7695ms | 8000 | 30 | 2.15806e+06 | 16594.3 | 0.149043 | 5.06109 | 2(Loss) | true |
| strtoll/strtoull | 242.975 | 0.107276 | 38.107ms | 8000 | 30 | 34039.7 | 31399.9 | 0.89479 | 9.58654 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 914.35 | 0.642999 | 100.098ms | 80000 | 30 | 8.63569e+06 | 83440.6 | 0.00510369 | 2.54898 | 1(Win) | true |
| std::from_chars | 447.967 | 0.32847 | 205.097ms | 80000 | 30 | 9.38859e+06 | 170312 | 0.0120774 | 5.20392 | 2(Loss) | true |
| strtoll/strtoull | 244.845 | 0.235923 | 375.361ms | 80000 | 30 | 1.62129e+07 | 311601 | 0.0735763 | 9.52311 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 907.692 | 0.201369 | 1060.98ms | 800000 | 30 | 8.59427e+07 | 840527 | 0.00269665 | 2.56901 | 1(Win) | true |
| std::from_chars | 446.438 | 0.167269 | 2049.35ms | 800000 | 30 | 2.45136e+08 | 1.70895e+06 | 0.00556257 | 5.22351 | 2(Loss) | true |
| strtoll/strtoull | 244.545 | 0.0989866 | 3752.39ms | 800000 | 30 | 2.86112e+08 | 3.11983e+06 | 0.1418 | 9.53623 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 801.66 | 2.57713 | 1.21349ms | 800 | 30 | 18046.5 | 951.7 | 0.53216 | 2.79208 | 1(Win) | true |
| std::from_chars | 361.651 | 0.57605 | 2.65522ms | 800 | 30 | 4430.39 | 2109.6 | 0.303439 | 6.34042 | 2(Loss) | true |
| strtoll/strtoull | 241.63 | 0.447279 | 3.90055ms | 800 | 30 | 5983.5 | 3157.47 | 0.245374 | 9.54067 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 918.791 | 0.522693 | 10.2342ms | 8000 | 30 | 56514.8 | 8303.73 | 0.361785 | 2.52717 | 1(Win) | true |
| std::from_chars | 450.497 | 0.121897 | 20.6757ms | 8000 | 30 | 12785.1 | 16935.5 | 1.13604 | 5.16542 | 2(Loss) | true |
| strtoll/strtoull | 248.111 | 0.8554 | 37.1728ms | 8000 | 30 | 2.07562e+06 | 30749.9 | 0.0538194 | 9.38829 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 950.055 | 0.632377 | 97.1106ms | 80000 | 30 | 7.73672e+06 | 80304.8 | 0.271521 | 2.45293 | 1(Win) | true |
| std::from_chars | 469.362 | 0.526926 | 197.145ms | 80000 | 30 | 2.20082e+07 | 162548 | 0.0258862 | 4.96661 | 2(Loss) | true |
| strtoll/strtoull | 248.749 | 0.277371 | 368.734ms | 80000 | 48 | 3.47395e+07 | 306711 | 0.115276 | 9.37336 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 945.376 | 0.181716 | 971.844ms | 800000 | 30 | 6.45175e+07 | 807022 | 0.14353 | 2.46669 | 1(Win) | true |
| std::from_chars | 470.67 | 0.278002 | 1953.71ms | 800000 | 30 | 6.09208e+08 | 1.62096e+06 | 1.51278 | 4.9547 | 2(Loss) | true |
| strtoll/strtoull | 248.563 | 0.0619266 | 3693.35ms | 800000 | 30 | 1.08389e+08 | 3.06941e+06 | 0.580998 | 9.38221 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 512.602 | 0.933004 | 1.87086ms | 800 | 30 | 5785.07 | 1488.37 | 0.217713 | 4.44367 | 1(Win) | true |
| std::from_chars | 378.454 | 0.530307 | 2.50616ms | 800 | 48 | 5485.93 | 2015.94 | 0.454085 | 6.05669 | 2(Loss) | true |
| strtoll/strtoull | 208.014 | 0.278495 | 4.59022ms | 800 | 48 | 5008.07 | 3667.73 | 0.0517163 | 11.1009 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 566.818 | 0.283158 | 16.5426ms | 8000 | 30 | 43578.4 | 13460 | 0.225098 | 4.10345 | 1(Win) | true |
| std::from_chars | 401.63 | 0.197508 | 23.1437ms | 8000 | 30 | 42229.6 | 18996.1 | 0.131783 | 5.79477 | 2(Loss) | true |
| strtoll/strtoull | 124.65 | 2.58779 | 73.2846ms | 8000 | 48 | 1.20419e+08 | 61206.5 | 0.618221 | 18.6925 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 575.863 | 0.511325 | 160.842ms | 80000 | 48 | 2.20281e+07 | 132486 | 0.660025 | 4.04704 | 1(Win) | true |
| std::from_chars | 408.654 | 0.344509 | 226.258ms | 80000 | 30 | 1.24106e+07 | 186696 | 0.0301826 | 5.70512 | 2(Loss) | true |
| strtoll/strtoull | 214.734 | 0.1974 | 428.086ms | 80000 | 30 | 1.47569e+07 | 355295 | 0.223576 | 10.8584 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 560.776 | 0.095094 | 1670.07ms | 800000 | 30 | 5.02145e+07 | 1.36051e+06 | 0.0219502 | 4.1584 | 1(Win) | true |
| std::from_chars | 394.505 | 0.148549 | 2369.72ms | 800000 | 30 | 2.47591e+08 | 1.93392e+06 | 0.100144 | 5.91112 | 2(Loss) | true |
| strtoll/strtoull | 214.178 | 0.103587 | 4398.64ms | 800000 | 30 | 4.0847e+08 | 3.56218e+06 | 0.0762822 | 10.8884 | 3(Loss) | true |
