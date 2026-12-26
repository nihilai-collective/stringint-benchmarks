# int-to-str-uniform-value  
----

Performance profiling of libraries (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 7763 64-Core Processor-AVX2): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 450.097 | 1.06958 | 0.729128ms | 263 | 30 | 1064.65 | 556.967 | 0.155847 | 4.84656 | 1(Win) | true |
| jeaiii::to_text | 291.954 | 0.693292 | 1.10299ms | 265 | 48 | 1729.59 | 865.833 | 0.372047 | 7.65291 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 472.051 | 0.446845 | 6.52283ms | 2642 | 30 | 17063.9 | 5337.3 | 0.307119 | 4.90701 | 1(Win) | true |
| jeaiii::to_text | 316.574 | 0.355916 | 9.73833ms | 2650 | 30 | 24225.9 | 7984.2 | 0.00417509 | 7.32403 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 478.79 | 0.563563 | 63.8499ms | 26493 | 30 | 2.65323e+06 | 52769.6 | 0.213995 | 4.86723 | 1(Win) | true |
| jeaiii::to_text | 341.993 | 0.471201 | 88.9387ms | 26444 | 48 | 5.79529e+06 | 73741.4 | 0.235376 | 6.81587 | 2(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 476.263 | 0.18725 | 637.853ms | 264586 | 30 | 2.95262e+07 | 529810 | 0.216905 | 4.8962 | 1(Win) | true |
| jeaiii::to_text | 345.596 | 0.126707 | 878.554ms | 264672 | 30 | 2.56919e+07 | 730362 | 0.00803319 | 6.74742 | 2(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1337.58 | 0.514002 | 0.324744ms | 313 | 48 | 63.2407 | 223.312 | 1.39277 | 1.47991 | 1(Win) | true |
| jeaiii::to_text | 568.792 | 1.04713 | 0.699423ms | 313 | 48 | 1451.45 | 525.146 | 0.167695 | 3.80664 | 2(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1635.95 | 0.796555 | 2.29995ms | 3144 | 48 | 10229.6 | 1832.71 | 0.0613469 | 1.39706 | 1(Win) | true |
| jeaiii::to_text | 635.493 | 0.462043 | 5.77968ms | 3148 | 30 | 14290.6 | 4723.7 | 0.0840443 | 3.64062 | 2(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1630.39 | 0.240332 | 22.5465ms | 31446 | 30 | 58626.6 | 18394 | 1.09774 | 1.42731 | 1(Win) | true |
| jeaiii::to_text | 733.321 | 0.793144 | 49.5924ms | 31433 | 30 | 3.15365e+06 | 40878.4 | 0.273559 | 3.17712 | 2(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1614.77 | 0.38752 | 224.217ms | 314480 | 48 | 2.48654e+07 | 185731 | 0.100213 | 1.44369 | 1(Win) | true |
| jeaiii::to_text | 767.516 | 0.18663 | 469.56ms | 314480 | 48 | 2.5528e+07 | 390756 | 0.100755 | 3.03804 | 2(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 992.483 | 1.33223 | 0.297484ms | 214 | 30 | 225.076 | 205.6 | 1.21431 | 1.93846 | 1(Win) | true |
| jeaiii::to_text | 380.16 | 1.01011 | 0.706586ms | 215 | 48 | 1428.02 | 539.979 | 1.03626 | 5.71961 | 2(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1274.68 | 1.19274 | 1.98076ms | 2150 | 30 | 11044 | 1608.63 | 1.17191 | 1.78291 | 1(Win) | true |
| jeaiii::to_text | 416.733 | 0.465323 | 6.0124ms | 2150 | 30 | 15726.5 | 4920.4 | 0.100162 | 5.55232 | 2(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1294.24 | 1.97328 | 19.2827ms | 21486 | 30 | 2.92817e+06 | 15832.5 | 0.474901 | 1.79674 | 1(Win) | true |
| jeaiii::to_text | 535.342 | 0.731085 | 46.2427ms | 21499 | 30 | 2.35194e+06 | 38298.8 | 0.164486 | 4.35165 | 2(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1321.88 | 0.634102 | 186.369ms | 214778 | 30 | 2.89623e+07 | 154952 | 0.0432794 | 1.7634 | 1(Win) | true |
| jeaiii::to_text | 537.336 | 0.315927 | 468.154ms | 214863 | 48 | 6.967e+07 | 381342 | 0.204355 | 4.33922 | 2(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1287.05 | 0.716021 | 0.288717ms | 257 | 48 | 89.1698 | 190.354 | 1.54095 | 1.46639 | 1(Win) | true |
| jeaiii::to_text | 397.477 | 0.815807 | 0.810289ms | 257 | 48 | 1213.69 | 616.375 | 0.284459 | 5.50766 | 2(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1612.69 | 0.866868 | 1.91479ms | 2573 | 48 | 8348.71 | 1521.38 | 0.880247 | 1.41262 | 1(Win) | true |
| jeaiii::to_text DID NOT CONVERGE | 434.647 | 0.372238 | 6.92065ms | 2571 | 30 | 13223.2 | 5640.1 | 6.17035 | 5.33044 | -(Loss) | false |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1708.18 | 0.282321 | 17.6001ms | 25687 | 30 | 49175.7 | 14340.7 | 0.741119 | 1.36137 | 1(Win) | true |
| jeaiii::to_text | 497.781 | 0.872597 | 60.1999ms | 25686 | 30 | 5.53195e+06 | 49211.3 | 0.972075 | 4.68122 | 2(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1683.11 | 0.439032 | 175.429ms | 257017 | 48 | 1.96214e+07 | 145629 | 0.510915 | 1.38487 | 1(Win) | true |
| jeaiii::to_text | 524.343 | 0.182231 | 561.444ms | 257017 | 48 | 3.48319e+07 | 467461 | 0.135585 | 4.44709 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 887.977 | 1.2843 | 0.735641ms | 515 | 30 | 1513.58 | 553.067 | 0.587178 | 2.46747 | 1(Win) | true |
| jeaiii::to_text | 501.759 | 0.762744 | 1.2386ms | 514 | 30 | 1666.2 | 977.067 | 0.924858 | 4.47977 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 977.786 | 0.358962 | 6.21996ms | 5157 | 30 | 9779.18 | 5029.7 | 0.251864 | 2.36739 | 1(Win) | true |
| jeaiii::to_text | 534.206 | 0.340221 | 11.0495ms | 5157 | 30 | 29430.5 | 9206.13 | 1.00314 | 4.3487 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 633.397 | 0.461968 | 93.444ms | 51598 | 48 | 6.18279e+06 | 77689 | 0.0962988 | 3.67966 | 1(Win) | true |
| jeaiii::to_text | 577.206 | 0.501539 | 102.485ms | 51607 | 30 | 5.48643e+06 | 85266.8 | 0.163328 | 4.03844 | 2(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 634.32 | 0.123127 | 932.899ms | 516062 | 30 | 2.73787e+07 | 775877 | 0.0422813 | 3.67627 | 1(Win) | true |
| jeaiii::to_text | 589.042 | 0.0957025 | 1015.58ms | 516095 | 48 | 3.06941e+07 | 835572 | 0.0893125 | 3.95885 | 2(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 989.837 | 1.038 | 0.737874ms | 566 | 48 | 1539.32 | 545.562 | 0.0313034 | 2.20935 | 1(Win) | true |
| jeaiii::to_text | 812.312 | 0.846608 | 0.87509ms | 566 | 48 | 1520.47 | 664.792 | 1.21477 | 2.70868 | 2(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1073.04 | 0.441999 | 6.26906ms | 5657 | 30 | 14815.4 | 5027.77 | 1.41827 | 2.1572 | 1(Win) | true |
| jeaiii::to_text | 872.488 | 0.316021 | 7.54578ms | 5657 | 30 | 11455.6 | 6183.47 | 0.432078 | 2.65656 | 2(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1168.14 | 0.785825 | 55.5908ms | 56601 | 30 | 3.95568e+06 | 46208.7 | 0.0665541 | 1.99419 | 1(Win) | true |
| jeaiii::to_text | 1045.6 | 0.705805 | 62.2834ms | 56604 | 30 | 3.98334e+06 | 51627.2 | 0.0670788 | 2.22831 | 2(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1169.47 | 0.233055 | 554.453ms | 566151 | 30 | 3.47314e+07 | 461682 | 0.108451 | 1.99386 | 1(Win) | true |
| jeaiii::to_text | 1037.31 | 0.22033 | 624.464ms | 566118 | 30 | 3.94517e+07 | 520474 | 0.0230954 | 2.24794 | 2(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 823.294 | 1.28057 | 0.726563ms | 466 | 30 | 1436.15 | 540.3 | 1.12849 | 2.65433 | 1(Win) | true |
| jeaiii::to_text | 709.825 | 0.895269 | 0.812814ms | 465 | 30 | 938.764 | 624.833 | 0.154948 | 3.09404 | 2(Loss) | true |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 851.294 | 2.74162 | 6.22581ms | 4661 | 30 | 614760 | 5221.37 | 0.870635 | 2.71973 | 1(Win) | true |
| jeaiii::to_text | 797.242 | 0.484562 | 6.92718ms | 4661 | 30 | 21896.1 | 5575.37 | 1.29416 | 2.90655 | 2(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1049.4 | 0.799382 | 50.9343ms | 46612 | 48 | 5.50377e+06 | 42359.9 | 0.138549 | 2.2197 | 1(Win) | true |
| jeaiii::to_text | 938.174 | 0.681344 | 57.0243ms | 46612 | 48 | 5.0026e+06 | 47381.8 | 0.548488 | 2.48337 | 2(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1054.01 | 0.187925 | 507.844ms | 466038 | 30 | 1.88384e+07 | 421674 | 0.243488 | 2.21223 | 1(Win) | true |
| jeaiii::to_text | 933.596 | 0.178902 | 573.983ms | 466144 | 48 | 3.48333e+07 | 476169 | 0.205089 | 2.49764 | 2(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1330.86 | 0.959287 | 0.505191ms | 483 | 48 | 529.5 | 346.229 | 0.755408 | 1.5752 | 1(Win) | true |
| jeaiii::to_text | 918.473 | 1.61031 | 0.640302ms | 484 | 30 | 1961.2 | 502.1 | 0.0265481 | 2.35769 | 2(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1421.29 | 0.485687 | 4.07659ms | 4832 | 48 | 11901.5 | 3242.08 | 1.03732 | 1.62164 | 1(Win) | true |
| jeaiii::to_text | 1167.62 | 0.505414 | 4.89548ms | 4832 | 30 | 11936.9 | 3946.73 | 0.0310287 | 1.97924 | 2(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1485.2 | 1.29426 | 37.2545ms | 48297 | 48 | 7.73318e+06 | 31012.6 | 0.093973 | 1.56816 | 1(Win) | true |
| jeaiii::to_text | 1416.63 | 0.606295 | 39.5315ms | 48297 | 48 | 1.86526e+06 | 32513.5 | 0.336645 | 1.64407 | 2(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1510.24 | 0.338993 | 368.359ms | 483051 | 30 | 3.20772e+07 | 305033 | 0.866325 | 1.54389 | 1(Win) | true |
| jeaiii::to_text | 1396.99 | 0.258412 | 396.461ms | 483081 | 48 | 3.48596e+07 | 329783 | 0.110199 | 1.66901 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2267.57 | 1.51827 | 0.588937ms | 998 | 30 | 1218.72 | 419.8 | 0.387566 | 0.930272 | 1(Win) | true |
| jeaiii::to_text | 753.28 | 0.57633 | 1.59505ms | 998 | 30 | 1589.62 | 1263.03 | 0.0211177 | 3.00511 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2532.3 | 0.614756 | 4.6584ms | 9988 | 30 | 16041.9 | 3761.53 | 0.890478 | 0.911507 | 1(Win) | true |
| jeaiii::to_text | 749.854 | 2.99681 | 15.0464ms | 9976 | 30 | 4.33749e+06 | 12688.2 | 0.284867 | 3.10084 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1004.55 | 0.517767 | 114.422ms | 99808 | 30 | 7.22071e+06 | 94753.5 | 0.0898719 | 2.31973 | 1(Win) | true |
| jeaiii::to_text | 872.913 | 0.430887 | 130.722ms | 99801 | 30 | 6.6218e+06 | 109034 | 0.0746498 | 2.6704 | 2(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1126.92 | 0.284828 | 968.429ms | 998215 | 30 | 1.73678e+08 | 844753 | 0.281726 | 2.06908 | 1(Win) | true |
| jeaiii::to_text | 861.396 | 0.104481 | 1324.98ms | 998247 | 48 | 6.40008e+07 | 1.10519e+06 | 0.0838522 | 2.70724 | 2(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2383.73 | 1.70216 | 0.584388ms | 1049 | 30 | 1531.82 | 419.8 | 1.0653 | 0.891896 | 1(Win) | true |
| jeaiii::to_text | 1024.12 | 0.750676 | 1.2753ms | 1048 | 30 | 1610.81 | 976.133 | 0.0102435 | 2.19077 | 2(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2639.59 | 0.733239 | 4.72441ms | 10486 | 30 | 23148.2 | 3788.37 | 0.658058 | 0.874652 | 1(Win) | true |
| jeaiii::to_text | 1067.81 | 0.288935 | 11.4818ms | 10486 | 48 | 35143 | 9364.81 | 1.72372 | 2.17527 | 2(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1499.21 | 0.611583 | 82.8513ms | 104814 | 30 | 4.98823e+06 | 66674.1 | 0.150008 | 1.55387 | 1(Win) | true |
| jeaiii::to_text | 1281.7 | 0.473649 | 93.8999ms | 104833 | 48 | 6.55207e+06 | 78003.1 | 0.093781 | 1.81826 | 2(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1473.91 | 0.311116 | 813.72ms | 1048236 | 30 | 1.33581e+08 | 678250 | 0.0858286 | 1.58206 | 1(Win) | true |
| jeaiii::to_text | 1278.83 | 0.161816 | 939.221ms | 1048281 | 48 | 7.681e+07 | 781746 | 0.0424095 | 1.82342 | 2(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2175.88 | 2.34263 | 0.591372ms | 948 | 30 | 2840.94 | 415.4 | 1.71924 | 0.98143 | 1(Win) | true |
| jeaiii::to_text | 982.714 | 0.583121 | 1.18163ms | 949 | 48 | 1384.14 | 920.896 | 0.0864942 | 2.27957 | 2(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2410.93 | 0.773789 | 4.66721ms | 9483 | 30 | 25273.7 | 3751.03 | 0.0621664 | 0.956883 | 1(Win) | true |
| jeaiii::to_text | 1015.3 | 0.398432 | 10.9134ms | 9483 | 30 | 37784.7 | 8907.23 | 0.311953 | 2.28704 | 2(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1441.29 | 0.548164 | 75.5293ms | 94813 | 48 | 5.67665e+06 | 62735.8 | 0.17439 | 1.61642 | 1(Win) | true |
| jeaiii::to_text | 1202.19 | 0.626369 | 90.3947ms | 94822 | 30 | 6.65966e+06 | 75220.4 | 0.0606531 | 1.93854 | 2(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 1332.81 | 0.221537 | 815.682ms | 948284 | 30 | 6.77881e+07 | 678532 | 0.0120225 | 1.74955 | 1(Win) | true |
| jeaiii::to_text | 1204.8 | 0.131339 | 905.425ms | 948284 | 30 | 2.91579e+07 | 750623 | 0.268613 | 1.93556 | 2(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2674.73 | 2.12052 | 0.490794ms | 974 | 48 | 2604.19 | 347.354 | 3.62873 | 0.762307 | 1(Win) | true |
| jeaiii::to_text | 1295.84 | 1.05651 | 0.930653ms | 973 | 30 | 1718.15 | 716.3 | 0.287014 | 1.70663 | 2(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2923.58 | 0.745087 | 3.96441ms | 9744 | 30 | 16827 | 3178.6 | 0.261805 | 0.788314 | 1(Win) | true |
| jeaiii::to_text | 1379.44 | 0.370857 | 8.29949ms | 9741 | 30 | 18712.9 | 6734.47 | 0.116984 | 1.68112 | 2(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2176.88 | 0.771848 | 51.3687ms | 97406 | 48 | 5.20729e+06 | 42673 | 0.0757199 | 1.07003 | 1(Win) | true |
| jeaiii::to_text | 1617.28 | 0.842771 | 69.4278ms | 97431 | 30 | 7.03328e+06 | 57452.5 | 0.177635 | 1.44068 | 2(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2061.66 | 0.21938 | 541.771ms | 974114 | 48 | 4.69053e+07 | 450602 | 0.104249 | 1.13097 | 1(Win) | true |
| jeaiii::to_text | 1681.84 | 0.268719 | 691.575ms | 974174 | 30 | 6.61027e+07 | 552397 | 0.0941453 | 1.3865 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2638.36 | 1.18911 | 0.933288ms | 1939 | 30 | 2084.48 | 701 | 0.329183 | 0.839653 | 1(Win) | true |
| jeaiii::to_text | 1063.17 | 0.391149 | 2.17789ms | 1939 | 30 | 1389.01 | 1739.6 | 0.0805431 | 2.14718 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2777.82 | 0.343158 | 8.28028ms | 19374 | 30 | 15629 | 6651.37 | 0.622538 | 0.834631 | 1(Win) | true |
| jeaiii::to_text | 1081.3 | 0.569926 | 20.6753ms | 19379 | 30 | 284663 | 17091.8 | 0.51334 | 2.15176 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2224.37 | 0.520256 | 99.8024ms | 193809 | 48 | 8.97036e+06 | 83093.5 | 0.847181 | 1.04759 | 1(Win) | true |
| jeaiii::to_text | 1426.78 | 0.407697 | 155.298ms | 193809 | 48 | 1.33891e+07 | 129544 | 0.083666 | 1.63376 | 2(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2811.26 | 0.178166 | 794.063ms | 1937973 | 30 | 4.11588e+07 | 657426 | 0.331055 | 0.829488 | 1(Win) | true |
| jeaiii::to_text | 1454.55 | 0.182375 | 1523.84ms | 1937973 | 30 | 1.61097e+08 | 1.27063e+06 | 0.0733722 | 1.60318 | 2(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2686.79 | 1.5331 | 0.947404ms | 1987 | 30 | 3508.24 | 705.367 | 0.195732 | 0.823104 | 1(Win) | true |
| jeaiii::to_text | 1286.38 | 0.620939 | 1.84615ms | 1989 | 30 | 2515.4 | 1474.67 | 0.442729 | 1.76871 | 2(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2855.22 | 0.385319 | 8.23416ms | 19879 | 30 | 19636.7 | 6639.77 | 0.668715 | 0.812114 | 1(Win) | true |
| jeaiii::to_text | 1328.9 | 0.145286 | 17.3602ms | 19879 | 30 | 12887.5 | 14265.9 | 0.115326 | 1.75018 | 2(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 3614.54 | 0.758764 | 63.6354ms | 198785 | 30 | 4.75111e+06 | 52448.2 | 0.32065 | 0.644459 | 1(Win) | true |
| jeaiii::to_text | 1907.54 | 0.604517 | 119.605ms | 198805 | 30 | 1.08304e+07 | 99392.3 | 0.0538987 | 1.22167 | 2(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2887.45 | 0.177528 | 814.258ms | 1987954 | 48 | 6.5217e+07 | 656586 | 0.186322 | 0.807611 | 1(Win) | true |
| jeaiii::to_text | 1921.85 | 0.127778 | 1183.79ms | 1987914 | 30 | 4.76636e+07 | 986457 | 0.112816 | 1.21341 | 2(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2549.12 | 1.56594 | 0.979174ms | 1888 | 30 | 3669.87 | 706.3 | 0.431321 | 0.867772 | 1(Win) | true |
| jeaiii::to_text | 1211.82 | 0.151775 | 1.88415ms | 1888 | 30 | 152.547 | 1485.73 | 0.626491 | 1.87695 | 2(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2657.01 | 0.408263 | 8.3083ms | 18878 | 48 | 36733.1 | 6775.92 | 0.13522 | 0.872521 | 1(Win) | true |
| jeaiii::to_text | 1244.65 | 0.0921746 | 17.6604ms | 18878 | 48 | 8532.75 | 14464.8 | 0.078499 | 1.86858 | 2(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 3414.19 | 0.957612 | 63.3931ms | 188790 | 30 | 7.65037e+06 | 52734 | 0.479654 | 0.682028 | 1(Win) | true |
| jeaiii::to_text | 1894.45 | 0.426727 | 115.04ms | 188797 | 30 | 4.93454e+06 | 95041.4 | 0.101432 | 1.22981 | 2(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2717.34 | 0.275791 | 794.014ms | 1887931 | 30 | 1.00176e+08 | 662586 | 0.0311151 | 0.858135 | 1(Win) | true |
| jeaiii::to_text | 1932.23 | 0.0947894 | 1124.29ms | 1887931 | 30 | 2.34042e+07 | 931809 | 0.20334 | 1.20684 | 2(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2848.15 | 0.941001 | 0.849433ms | 1940 | 48 | 1793.69 | 649.625 | 1.01707 | 0.776354 | 1(Win) | true |
| jeaiii::to_text | 1217.77 | 0.334551 | 1.94177ms | 1940 | 30 | 775.292 | 1519.53 | 0.218885 | 1.86537 | 2(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 2932.57 | 0.349214 | 7.77537ms | 19401 | 30 | 14562.7 | 6309.13 | 0.0437388 | 0.790076 | 1(Win) | true |
| jeaiii::to_text | 1276.99 | 2.12307 | 17.1265ms | 19399 | 48 | 4.54086e+06 | 14487.2 | 0.697308 | 1.82023 | 2(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 3538.89 | 0.603473 | 63.4527ms | 193979 | 48 | 4.77674e+06 | 52274.2 | 0.523027 | 0.658199 | 1(Win) | true |
| jeaiii::to_text | 1635.76 | 0.583294 | 135.928ms | 193979 | 48 | 2.08873e+07 | 113092 | 0.0847517 | 1.42465 | 2(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-GCC/int-to-str-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn (unchecked core) | 3574.21 | 0.317437 | 621.874ms | 1939750 | 30 | 8.09784e+07 | 517567 | 0.0104259 | 0.65242 | 1(Win) | true |
| jeaiii::to_text | 1661 | 0.142838 | 1336.93ms | 1939793 | 30 | 7.59239e+07 | 1.11374e+06 | 0.30124 | 1.40397 | 2(Loss) | true |
