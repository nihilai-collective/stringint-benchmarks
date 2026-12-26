# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on Linux 7.0.0-1020-azure using the Clang 24.0.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 131.402 | 1.14426 | 0.908083ms | 100 | 30 | 2069.01 | 725.767 | 0.142176 | 18.173 | 1(Win) | true |
| std::from_chars | 120.846 | 0.904873 | 0.97213ms | 100 | 30 | 1529.8 | 789.167 | 0.00422369 | 19.7593 | 2(Loss) | true |
| strtoll/strtoull | 92.7849 | 0.840532 | 1.28874ms | 100 | 30 | 2239.11 | 1027.83 | 1.22369 | 26.0667 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 138.285 | 0.410739 | 8.45533ms | 1000 | 30 | 24071.4 | 6896.43 | 0.797804 | 17.8229 | 1(Win) | true |
| std::from_chars | 120.541 | 0.363251 | 9.64186ms | 1000 | 30 | 24777.9 | 7911.6 | 1.01385 | 20.4756 | 2(Loss) | true |
| strtoll/strtoull | 95.705 | 0.262632 | 12.0499ms | 1000 | 30 | 20547 | 9964.73 | 0.467821 | 25.8005 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 147.168 | 0.430778 | 78.5884ms | 10000 | 30 | 2.33777e+06 | 64801.7 | 0.546214 | 16.816 | 1(Win) | true |
| std::from_chars | 128.782 | 0.50751 | 89.2859ms | 10000 | 30 | 4.23741e+06 | 74053.4 | 0.0600669 | 19.2169 | 2(Loss) | true |
| strtoll/strtoull | 96.5959 | 0.361233 | 118.277ms | 10000 | 48 | 6.10519e+06 | 98728.2 | 0.164204 | 25.6228 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 145.345 | 0.191731 | 786.953ms | 100000 | 30 | 4.74791e+07 | 656145 | 0.696865 | 17.0328 | 1(Win) | true |
| std::from_chars | 127.114 | 0.357511 | 919.458ms | 100000 | 30 | 2.15831e+08 | 750252 | 0.773251 | 19.4759 | 2(Loss) | true |
| strtoll/strtoull | 96.9503 | 0.193516 | 1195.45ms | 100000 | 30 | 1.08706e+08 | 983674 | 0.209599 | 25.5356 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 255.491 | 1.13304 | 0.49646ms | 100 | 48 | 858.585 | 373.271 | 1.9171 | 9.01729 | 1(Win) | true |
| std::from_chars | 206.852 | 0.800361 | 0.609551ms | 100 | 48 | 653.573 | 461.042 | 0.573287 | 11.2815 | 2(Loss) | true |
| strtoll/strtoull | 139.011 | 0.697669 | 0.881172ms | 100 | 48 | 1099.62 | 686.042 | 0.525616 | 17.1473 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 229.84 | 1.79252 | 5.08474ms | 1000 | 30 | 165958 | 4149.3 | 0.0723537 | 10.7031 | 1(Win) | true |
| std::from_chars | 205.002 | 0.470346 | 5.75468ms | 1000 | 30 | 14362.9 | 4652.03 | 1.06091 | 12.0076 | 2(Loss) | true |
| strtoll/strtoull | 147.739 | 0.307756 | 7.90497ms | 1000 | 30 | 11839.8 | 6455.13 | 1.06823 | 16.6935 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 283.366 | 0.866824 | 40.4112ms | 10000 | 30 | 2.55321e+06 | 33655.2 | 0.325324 | 8.72949 | 1(Win) | true |
| std::from_chars | 223.074 | 0.771457 | 51.4467ms | 10000 | 48 | 5.22118e+06 | 42751.5 | 0.100928 | 11.0908 | 2(Loss) | true |
| strtoll/strtoull | 146.831 | 0.835564 | 77.7617ms | 10000 | 30 | 8.83582e+06 | 64950.5 | 0.195092 | 16.8541 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 289.97 | 0.302328 | 397.561ms | 100000 | 30 | 2.96601e+07 | 328887 | 0.101128 | 8.53744 | 1(Win) | true |
| std::from_chars | 220.556 | 0.304518 | 523.222ms | 100000 | 30 | 5.20124e+07 | 432395 | 0.0746599 | 11.2243 | 2(Loss) | true |
| strtoll/strtoull | 147.27 | 0.221519 | 825.551ms | 100000 | 30 | 6.17323e+07 | 647568 | 1.21948 | 16.8106 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 255.206 | 1.23326 | 0.493837ms | 100 | 48 | 1019.45 | 373.688 | 1.98789 | 9.02271 | 1(Win) | true |
| std::from_chars | 212.053 | 1.18092 | 0.585976ms | 100 | 30 | 846.202 | 449.733 | 1.01973 | 11.0217 | 2(Loss) | true |
| strtoll/strtoull | 144.469 | 0.722835 | 0.853591ms | 100 | 48 | 1092.88 | 660.125 | 1.18382 | 16.5081 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 292.547 | 0.916603 | 4.02644ms | 1000 | 30 | 26785.1 | 3259.9 | 0.439565 | 8.39953 | 1(Win) | true |
| std::from_chars | 214.724 | 0.533298 | 5.41085ms | 1000 | 30 | 16830.7 | 4441.4 | 0.174423 | 11.4632 | 2(Loss) | true |
| strtoll/strtoull | 155.551 | 0.242685 | 7.48242ms | 1000 | 48 | 10626.2 | 6130.94 | 0.157442 | 15.8517 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 305.041 | 0.400888 | 37.7879ms | 10000 | 48 | 753997 | 31263.8 | 0.113727 | 8.10836 | 1(Win) | true |
| std::from_chars | 232.823 | 0.563134 | 49.5806ms | 10000 | 30 | 1.59622e+06 | 40961.3 | 0.158942 | 10.6264 | 2(Loss) | true |
| strtoll/strtoull | 150.229 | 0.381299 | 76.0794ms | 10000 | 48 | 2.81233e+06 | 63481.4 | 0.14476 | 16.4723 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 291.888 | 1.05907 | 392.228ms | 100000 | 48 | 5.74717e+08 | 326726 | 0.321567 | 8.48025 | 1(Win) | true |
| std::from_chars | 228.751 | 0.156406 | 505.83ms | 100000 | 48 | 2.0409e+07 | 416905 | 0.472085 | 10.8223 | 2(Loss) | true |
| strtoll/strtoull | 151.056 | 0.389221 | 766.232ms | 100000 | 30 | 1.81151e+08 | 631340 | 0.0501235 | 16.389 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 217.155 | 0.818316 | 0.577073ms | 100 | 48 | 619.929 | 439.167 | 0.189394 | 10.7179 | 1(Win) | true |
| vn::from_chars | 172.206 | 1.77695 | 0.701481ms | 100 | 30 | 2905.2 | 553.8 | 1.13068 | 13.6657 | 2(Loss) | true |
| strtoll/strtoull | 119.678 | 0.826234 | 1.02358ms | 100 | 30 | 1300.46 | 796.867 | 0.373683 | 19.9843 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 232.1 | 0.719771 | 5.12016ms | 1000 | 30 | 26239.8 | 4108.9 | 0.548146 | 10.5948 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 229.988 | 0.637722 | 5.07256ms | 1000 | 30 | 20978.5 | 4146.63 | 1.63132 | 10.7013 | 1(Tie) | true |
| strtoll/strtoull | 124.053 | 0.223235 | 9.25966ms | 1000 | 48 | 14136.8 | 7687.65 | 1.40336 | 19.8899 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 230.762 | 0.988354 | 50.5375ms | 10000 | 30 | 5.00514e+06 | 41327.1 | 0.0992712 | 10.7217 | 1(Win) | true |
| std::from_chars | 224.029 | 1.04056 | 51.5808ms | 10000 | 30 | 5.88636e+06 | 42569.3 | 0.210077 | 11.0434 | 2(Loss) | true |
| strtoll/strtoull | 122.372 | 0.523936 | 94.453ms | 10000 | 30 | 5.00163e+06 | 77932.1 | 0.993825 | 20.2241 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 237.706 | 0.26955 | 489.941ms | 100000 | 30 | 3.50848e+07 | 401199 | 0.242904 | 10.4142 | 1(Win) | true |
| std::from_chars | 221.464 | 0.301211 | 517.582ms | 100000 | 30 | 5.0473e+07 | 430623 | 0.430784 | 11.1783 | 2(Loss) | true |
| strtoll/strtoull | 125.408 | 0.198895 | 916.656ms | 100000 | 48 | 1.09809e+08 | 760457 | 0.198186 | 19.7408 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 235.784 | 1.40033 | 1.02371ms | 200 | 48 | 6159.29 | 808.938 | 0.00463593 | 10.1664 | 1(Win) | true |
| std::from_chars | 200.037 | 1.49873 | 1.21806ms | 200 | 30 | 6126.47 | 953.5 | 1.7483 | 12.0197 | 2(Loss) | true |
| strtoll/strtoull | 162.772 | 0.582059 | 1.50187ms | 200 | 48 | 2232.93 | 1171.79 | 2.42117 | 14.8895 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 250.006 | 0.311424 | 9.43806ms | 2000 | 48 | 27096 | 7629.21 | 0.500267 | 9.86776 | 1(Win) | true |
| std::from_chars | 215.909 | 0.506908 | 10.7547ms | 2000 | 30 | 60158.6 | 8834.03 | 0.106294 | 11.43 | 2(Loss) | true |
| strtoll/strtoull | 158.004 | 0.262519 | 14.163ms | 2000 | 30 | 30127.6 | 12071.5 | 0.250651 | 15.6354 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 247.575 | 0.380321 | 93.8598ms | 20000 | 30 | 2.57554e+06 | 77041.1 | 0.734143 | 9.99604 | 1(Win) | true |
| std::from_chars | 220.418 | 0.356055 | 104.613ms | 20000 | 30 | 2.84787e+06 | 86533.2 | 0.205663 | 11.2286 | 2(Loss) | true |
| strtoll/strtoull | 162.641 | 0.970809 | 140.997ms | 20000 | 30 | 3.88857e+07 | 117274 | 0.0224312 | 15.2184 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 248.805 | 0.151213 | 926.051ms | 200000 | 30 | 4.03124e+07 | 766603 | 0.0857409 | 9.95016 | 1(Win) | true |
| std::from_chars | 213.061 | 0.208991 | 1087.18ms | 200000 | 30 | 1.05009e+08 | 895213 | 0.873723 | 11.6198 | 2(Loss) | true |
| strtoll/strtoull | 159.694 | 0.487173 | 1425.06ms | 200000 | 48 | 1.62514e+09 | 1.19438e+06 | 0.126187 | 15.5031 | 3(Loss) | true |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 343.357 | 2.93664 | 0.680078ms | 200 | 30 | 7983.43 | 555.5 | 0.470248 | 6.90183 | 1(Win) | true |
| std::from_chars | 309.886 | 0.969015 | 0.818538ms | 200 | 48 | 1707.49 | 615.5 | 0.340026 | 7.66115 | 2(Loss) | true |
| strtoll/strtoull | 202.471 | 0.982443 | 1.129ms | 200 | 30 | 2569.62 | 942.033 | 0.107596 | 11.8775 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 396.209 | 1.24209 | 5.94055ms | 2000 | 30 | 107260 | 4814 | 0.22729 | 6.21477 | 1(Win) | true |
| std::from_chars | 303.483 | 2.97237 | 7.61104ms | 2000 | 30 | 1.04694e+06 | 6284.87 | 1.3697 | 8.1245 | 2(Loss) | true |
| strtoll/strtoull | 234.396 | 0.933758 | 9.87587ms | 2000 | 30 | 173201 | 8137.3 | 0.656837 | 10.5286 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 406.517 | 0.446002 | 56.552ms | 20000 | 48 | 2.10192e+06 | 46919.3 | 0.133225 | 6.0864 | 1(Win) | true |
| std::from_chars | 344.567 | 0.686314 | 67.5349ms | 20000 | 30 | 4.32993e+06 | 55355 | 0.242359 | 7.18185 | 2(Loss) | true |
| strtoll/strtoull | 235.053 | 1.43248 | 98.5605ms | 20000 | 30 | 4.05348e+07 | 81145.4 | 2.24319 | 10.529 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 426.326 | 0.148909 | 548.202ms | 200000 | 30 | 1.33149e+07 | 447392 | 0.400743 | 5.8069 | 1(Win) | true |
| std::from_chars | 344.862 | 0.132677 | 724.425ms | 200000 | 30 | 1.61542e+07 | 553077 | 0.324137 | 7.17865 | 2(Loss) | true |
| strtoll/strtoull | 219.169 | 0.203416 | 1047.8ms | 200000 | 30 | 9.40139e+07 | 870262 | 1.09714 | 11.2956 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 346.665 | 1.89629 | 0.715391ms | 200 | 30 | 3265.68 | 550.2 | 2.18667 | 6.794 | 1(Win) | true |
| std::from_chars | 317.38 | 1.49749 | 0.795484ms | 200 | 30 | 2429.69 | 600.967 | 2.32949 | 7.49083 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 223.186 | 0.994156 | 1.13951ms | 200 | 30 | 2165.49 | 854.6 | 6.63851 | 10.742 | -(Loss) | false |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 385.046 | 0.873034 | 5.98523ms | 2000 | 48 | 89771.5 | 4953.56 | 5.09689 | 6.39405 | -(Win) | false |
| std::from_chars | 303.723 | 1.20389 | 7.5228ms | 2000 | 48 | 274361 | 6279.9 | 0.707678 | 8.11733 | 2(Loss) | true |
| strtoll/strtoull | 220.78 | 0.314361 | 10.2784ms | 2000 | 48 | 35403 | 8639.15 | 1.49452 | 11.1802 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 417.053 | 0.662159 | 54.7557ms | 20000 | 48 | 4.40194e+06 | 45734 | 0.0535875 | 5.93246 | 1(Win) | true |
| std::from_chars | 345.279 | 0.384118 | 67.2421ms | 20000 | 48 | 2.16118e+06 | 55240.8 | 0.3939 | 7.16657 | 2(Loss) | true |
| strtoll/strtoull | 234.352 | 0.516792 | 96.8168ms | 20000 | 48 | 8.49168e+06 | 81388 | 0.374559 | 10.5607 | 3(Loss) | true |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 400.688 | 0.255 | 560.492ms | 200000 | 30 | 4.42027e+07 | 476019 | 2.1714 | 6.17819 | 1(Win) | true |
| std::from_chars | 330.322 | 0.275617 | 693.225ms | 200000 | 48 | 1.21573e+08 | 577421 | 0.494635 | 7.49474 | 2(Loss) | true |
| strtoll/strtoull | 226.731 | 0.299286 | 1031.68ms | 200000 | 30 | 1.90166e+08 | 841240 | 0.063888 | 10.919 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 483.363 | 0.752122 | 0.54839ms | 200 | 30 | 264.248 | 394.6 | 0.521008 | 4.79183 | 1(Win) | true |
| std::from_chars | 404.328 | 3.11296 | 0.586737ms | 200 | 30 | 6469.37 | 471.733 | 0.847755 | 5.697 | 2(Loss) | true |
| strtoll/strtoull | 250.253 | 0.863057 | 0.987543ms | 200 | 30 | 1298.07 | 762.167 | 0.170276 | 9.55867 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 476.285 | 1.61698 | 4.78527ms | 2000 | 30 | 125792 | 4004.63 | 1.40559 | 5.16353 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 471.875 | 1.53959 | 5.0255ms | 2000 | 30 | 116182 | 4042.07 | 1.1351 | 5.21462 | 1(Tie) | true |
| strtoll/strtoull | 241.639 | 0.46506 | 9.49507ms | 2000 | 48 | 64682.3 | 7893.38 | 1.53818 | 10.2138 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 524.097 | 0.539995 | 44.0201ms | 20000 | 30 | 1.15861e+06 | 36393 | 0.115815 | 4.72038 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 521.864 | 1.02444 | 43.535ms | 20000 | 30 | 4.20569e+06 | 36548.8 | 0.391967 | 4.74062 | 1(Tie) | true |
| strtoll/strtoull | 263.784 | 0.529388 | 89.7079ms | 20000 | 30 | 4.39575e+06 | 72307.3 | 0.120865 | 9.38175 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| std::from_chars | 543.656 | 0.149314 | 423.82ms | 200000 | 48 | 1.3172e+07 | 350837 | 0.263862 | 4.55347 | 1(Win) | true |
| vn::from_chars | 519.943 | 0.24223 | 451.234ms | 200000 | 30 | 2.36879e+07 | 366838 | 0.324302 | 4.76121 | 2(Loss) | true |
| strtoll/strtoull | 249.23 | 0.277291 | 934.526ms | 200000 | 30 | 1.35099e+08 | 765297 | 0.523115 | 9.93347 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 368.666 | 1.2064 | 1.34161ms | 400 | 48 | 7479.61 | 1034.73 | 0.0840897 | 6.5537 | 1(Win) | true |
| std::from_chars | 283.888 | 1.1715 | 1.68538ms | 400 | 30 | 7434.2 | 1343.73 | 0.994614 | 8.5535 | 2(Loss) | true |
| strtoll/strtoull | 249.11 | 0.564438 | 1.95554ms | 400 | 30 | 2241.26 | 1531.33 | 1.09583 | 9.7565 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 410.134 | 0.370048 | 11.4067ms | 4000 | 30 | 35539.1 | 9301.1 | 3.50847 | 6.01857 | 1(Win) | true |
| std::from_chars | 281.352 | 3.00573 | 16.0886ms | 4000 | 30 | 4.98244e+06 | 13558.5 | 2.19077 | 8.78253 | 2(Loss) | true |
| strtoll/strtoull | 213.946 | 1.39839 | 20.2287ms | 4000 | 30 | 1.86504e+06 | 17830.2 | 2.96369 | 11.5548 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 416.922 | 0.558347 | 111.916ms | 40000 | 30 | 7.8296e+06 | 91496.7 | 0.182379 | 5.93675 | 1(Win) | true |
| std::from_chars | 297.81 | 0.648059 | 149.616ms | 40000 | 30 | 2.06725e+07 | 128092 | 0.207846 | 8.31137 | 2(Loss) | true |
| strtoll/strtoull | 248.413 | 0.397877 | 187.423ms | 40000 | 48 | 1.79188e+07 | 153562 | 0.889742 | 9.96481 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 408.793 | 0.0931027 | 1186.38ms | 400000 | 30 | 2.26443e+07 | 933160 | 0.1179 | 6.05613 | 1(Win) | true |
| std::from_chars | 312.182 | 0.143051 | 1525.22ms | 400000 | 30 | 9.16664e+07 | 1.22195e+06 | 0.387297 | 7.93047 | 2(Loss) | true |
| strtoll/strtoull | 246.637 | 0.306222 | 1916.71ms | 400000 | 30 | 6.7297e+08 | 1.54668e+06 | 0.12336 | 10.0379 | 3(Loss) | true |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 471.028 | 2.13962 | 1.03321ms | 400 | 30 | 9007.84 | 809.867 | 1.81203 | 5.0845 | 1(Win) | true |
| std::from_chars | 386.103 | 0.962081 | 1.29248ms | 400 | 48 | 4336.89 | 988 | 0.222177 | 6.24906 | 2(Loss) | true |
| strtoll/strtoull | 313.056 | 0.714586 | 1.56464ms | 400 | 30 | 2274.6 | 1218.53 | 0.0690244 | 7.74117 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 529.942 | 2.13009 | 8.69698ms | 4000 | 48 | 1.1285e+06 | 7198.33 | 0.918289 | 4.65411 | 1(Win) | true |
| std::from_chars | 360.16 | 2.28019 | 12.7102ms | 4000 | 48 | 2.79971e+06 | 10591.7 | 1.55878 | 6.85693 | 2(Loss) | true |
| strtoll/strtoull | 273.513 | 0.38046 | 17.6974ms | 4000 | 30 | 84470.5 | 13947.1 | 0.920966 | 9.03607 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 586.178 | 0.631893 | 78.3531ms | 40000 | 30 | 5.07306e+06 | 65077.5 | 0.131056 | 4.22181 | 1(Win) | true |
| std::from_chars | 415.062 | 0.326036 | 113.847ms | 40000 | 30 | 2.69368e+06 | 91906.6 | 0.388302 | 5.96314 | 2(Loss) | true |
| strtoll/strtoull | 309.558 | 0.952391 | 149.902ms | 40000 | 48 | 6.6116e+07 | 123230 | 1.67745 | 7.99581 | 3(Loss) | true |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 570.647 | 0.121616 | 812.163ms | 400000 | 48 | 3.17254e+07 | 668486 | 0.143428 | 4.33833 | 1(Win) | true |
| std::from_chars | 423.704 | 0.101757 | 1089.13ms | 400000 | 30 | 2.51793e+07 | 900322 | 1.13712 | 5.84297 | 2(Loss) | true |
| strtoll/strtoull | 305.239 | 0.243639 | 1491.41ms | 400000 | 48 | 4.45015e+08 | 1.24974e+06 | 0.316939 | 8.11064 | 3(Loss) | true |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 520.733 | 1.7474 | 0.974865ms | 400 | 48 | 7865.27 | 732.562 | 0.978106 | 4.58214 | 1(Win) | true |
| std::from_chars | 400.747 | 1.01815 | 1.20853ms | 400 | 48 | 4508.61 | 951.896 | 1.26192 | 6.01615 | 2(Loss) | true |
| strtoll/strtoull | 307.257 | 1.80312 | 1.60035ms | 400 | 30 | 15034.4 | 1241.53 | 1.02802 | 7.88417 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 563.849 | 1.73491 | 8.16984ms | 4000 | 48 | 661286 | 6765.46 | 0.5199 | 4.37376 | 1(Win) | true |
| std::from_chars | 355.409 | 2.98802 | 12.5879ms | 4000 | 30 | 3.08569e+06 | 10733.3 | 0.737384 | 6.94975 | 2(Loss) | true |
| strtoll/strtoull | 269.868 | 0.504916 | 17.2239ms | 4000 | 30 | 152819 | 14135.4 | 0.347229 | 9.15715 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 598.568 | 0.50607 | 76.7887ms | 40000 | 30 | 3.12059e+06 | 63730.4 | 0.848975 | 4.13443 | 1(Win) | true |
| std::from_chars | 433.755 | 0.395412 | 105.873ms | 40000 | 30 | 3.62788e+06 | 87946 | 0.0119501 | 5.70548 | 2(Loss) | true |
| strtoll/strtoull | 298.954 | 1.6649 | 150.286ms | 40000 | 30 | 1.35396e+08 | 127601 | 0.290464 | 8.27909 | 3(Loss) | true |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 564.529 | 0.128681 | 814.44ms | 400000 | 30 | 2.26828e+07 | 675731 | 0.112564 | 4.38534 | 1(Win) | true |
| std::from_chars | 412.277 | 0.0996115 | 1116.4ms | 400000 | 30 | 2.54848e+07 | 925275 | 0.179529 | 6.00497 | 2(Loss) | true |
| strtoll/strtoull | 296.777 | 0.612618 | 1582.77ms | 400000 | 30 | 1.86021e+09 | 1.28538e+06 | 1.48871 | 8.34198 | 3(Loss) | true |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 593.381 | 2.55016 | 0.848864ms | 400 | 48 | 12901.2 | 642.875 | 4.99347 | 3.99604 | 1(Win) | true |
| std::from_chars | 492.516 | 2.43672 | 0.988264ms | 400 | 30 | 10685.9 | 774.533 | 0.872585 | 4.84242 | 2(Loss) | true |
| strtoll/strtoull | 301.94 | 0.943669 | 1.57485ms | 400 | 48 | 6822.75 | 1263.4 | 2.22752 | 8.03104 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 714.274 | 0.7985 | 6.86557ms | 4000 | 30 | 54558.5 | 5340.67 | 2.62881 | 3.44906 | 1(Win) | true |
| std::from_chars | 505.995 | 2.11048 | 9.37182ms | 4000 | 30 | 759471 | 7539 | 3.15744 | 4.87498 | 2(Loss) | true |
| strtoll/strtoull | 266.239 | 1.4636 | 16.9199ms | 4000 | 48 | 2.11088e+06 | 14328.1 | 0.650044 | 9.28049 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 723.342 | 0.64163 | 62.6468ms | 40000 | 30 | 3.43497e+06 | 52737.1 | 0.25963 | 3.42049 | 1(Win) | true |
| std::from_chars | 546.804 | 0.487271 | 83.6697ms | 40000 | 30 | 3.46672e+06 | 69763.5 | 0.0468946 | 4.52569 | 2(Loss) | true |
| strtoll/strtoull | 316.292 | 0.725244 | 152.92ms | 40000 | 30 | 2.29528e+07 | 120607 | 0.481941 | 7.82528 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 760.328 | 0.13781 | 602.143ms | 400000 | 30 | 1.43417e+07 | 501717 | 0.420936 | 3.25596 | 1(Win) | true |
| std::from_chars | 549.988 | 0.356858 | 837.442ms | 400000 | 30 | 1.83792e+08 | 693596 | 0.397798 | 4.50137 | 2(Loss) | true |
| strtoll/strtoull | 325.054 | 0.281492 | 1394.66ms | 400000 | 30 | 3.27389e+08 | 1.17356e+06 | 0.150988 | 7.61628 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 722.754 | 2.55366 | 1.29074ms | 800 | 30 | 21799.4 | 1055.6 | 0.639164 | 3.32021 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 443.587 | 2.11283 | 2.19078ms | 800 | 30 | 39616.2 | 1719.93 | 5.78997 | 5.49338 | -(Loss) | false |
| strtoll/strtoull | 220.874 | 0.674213 | 3.76848ms | 800 | 48 | 26033.2 | 3454.19 | 0.920158 | 11.1162 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 898.798 | 2.64956 | 10.0529ms | 8000 | 48 | 2.42798e+06 | 8488.44 | 1.20189 | 2.74522 | 1(Win) | true |
| std::from_chars | 441.122 | 2.13739 | 21.2869ms | 8000 | 30 | 4.09971e+06 | 17295.4 | 0.502062 | 5.60394 | 2(Loss) | true |
| strtoll/strtoull | 395.232 | 0.724292 | 23.7536ms | 8000 | 48 | 938309 | 19303.6 | 1.00306 | 6.25535 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 983.881 | 0.56437 | 93.4162ms | 80000 | 30 | 5.74573e+06 | 77543.9 | 0.246251 | 2.51526 | 1(Win) | true |
| std::from_chars | 491.66 | 0.406448 | 188.515ms | 80000 | 30 | 1.19339e+07 | 155176 | 0.0942235 | 5.03469 | 2(Loss) | true |
| strtoll/strtoull | 395.723 | 0.770093 | 236.07ms | 80000 | 30 | 6.61312e+07 | 192797 | 0.233741 | 6.25563 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 986.195 | 0.137439 | 929.376ms | 800000 | 30 | 3.39151e+07 | 773619 | 0.318374 | 2.51029 | 1(Win) | true |
| std::from_chars | 486.242 | 0.46724 | 1904.87ms | 800000 | 30 | 1.61242e+09 | 1.56905e+06 | 0.477421 | 5.09157 | 2(Loss) | true |
| strtoll/strtoull | 370.908 | 0.67236 | 2407.96ms | 800000 | 30 | 5.73816e+09 | 2.05695e+06 | 0.411676 | 6.67484 | 3(Loss) | true |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 937.349 | 2.61274 | 1.0723ms | 800 | 30 | 13567.2 | 813.933 | 2.94141 | 2.53921 | 1(Win) | true |
| std::from_chars | 490.426 | 1.94013 | 1.86219ms | 800 | 30 | 27328.5 | 1555.67 | 0.982327 | 4.96475 | 2(Loss) | true |
| strtoll/strtoull | 429.326 | 0.946663 | 2.2754ms | 800 | 48 | 13584.3 | 1777.06 | 2.56086 | 5.68318 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1362.35 | 5.8056 | 6.55239ms | 8000 | 30 | 3.17115e+06 | 5600.17 | 0.449618 | 1.80655 | 1(Win) | true |
| std::from_chars | 541.185 | 1.61956 | 17.529ms | 8000 | 48 | 2.50223e+06 | 14097.6 | 0.0476214 | 4.56536 | 2(Loss) | true |
| strtoll/strtoull | 458.602 | 0.211567 | 20.4879ms | 8000 | 30 | 37164.4 | 16636.2 | 0.455899 | 5.38925 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1693.16 | 0.695913 | 54.5185ms | 80000 | 48 | 4.71991e+06 | 45060 | 0.589519 | 1.46106 | 1(Win) | true |
| std::from_chars | 634.24 | 0.401751 | 144.079ms | 80000 | 30 | 7.00662e+06 | 120292 | 0.705099 | 3.90252 | 2(Loss) | true |
| strtoll/strtoull | 467.525 | 0.668123 | 197.377ms | 80000 | 30 | 3.56619e+07 | 163187 | 0.434232 | 5.29445 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1660.36 | 0.225611 | 556.411ms | 800000 | 30 | 3.22416e+07 | 459503 | 0.356849 | 1.49092 | 1(Win) | true |
| std::from_chars | 639.054 | 0.247327 | 1457.19ms | 800000 | 30 | 2.61558e+08 | 1.19386e+06 | 0.322041 | 3.87403 | 2(Loss) | true |
| strtoll/strtoull | 466.748 | 0.363962 | 2017.5ms | 800000 | 30 | 1.06182e+09 | 1.63459e+06 | 0.0696083 | 5.30422 | 3(Loss) | true |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 873.228 | 2.4487 | 1.07339ms | 800 | 30 | 13731.5 | 873.7 | 0.0652925 | 2.74608 | 1(Win) | true |
| std::from_chars | 548.376 | 1.30543 | 1.80102ms | 800 | 48 | 15833.2 | 1391.27 | 3.35489 | 4.43393 | 2(Loss) | true |
| strtoll/strtoull | 431.926 | 1.30688 | 2.32352ms | 800 | 30 | 15986.5 | 1766.37 | 2.41607 | 5.64508 | 3(Loss) | true |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1388.32 | 4.62399 | 6.34117ms | 8000 | 48 | 3.09939e+06 | 5495.42 | 4.98991 | 1.7738 | 1(Win) | true |
| std::from_chars | 548.717 | 0.674961 | 17.3469ms | 8000 | 30 | 264218 | 13904.1 | 0.0567002 | 4.50254 | 2(Loss) | true |
| strtoll/strtoull | 449.114 | 0.213148 | 21.0418ms | 8000 | 30 | 39332.6 | 16987.7 | 0.206707 | 5.50373 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1734.56 | 0.776445 | 52.9633ms | 80000 | 30 | 3.49899e+06 | 43984.6 | 0.209633 | 1.42613 | 1(Win) | true |
| std::from_chars | 612.917 | 1.97914 | 148.113ms | 80000 | 48 | 2.91322e+08 | 124477 | 0.118002 | 4.03831 | 2(Loss) | true |
| strtoll/strtoull | 440.143 | 1.71108 | 203.194ms | 80000 | 48 | 4.22252e+08 | 173339 | 0.564419 | 5.62409 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1759.17 | 0.190373 | 525.185ms | 800000 | 30 | 2.04502e+07 | 433693 | 0.341077 | 1.40719 | 1(Win) | true |
| std::from_chars | 658.063 | 0.341808 | 1392.05ms | 800000 | 48 | 7.53793e+08 | 1.15937e+06 | 0.165993 | 3.76211 | 2(Loss) | true |
| strtoll/strtoull | 486.367 | 0.380596 | 1895.99ms | 800000 | 30 | 1.06931e+09 | 1.56865e+06 | 0.100359 | 5.09022 | 3(Loss) | true |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 776.825 | 1.70122 | 1.27656ms | 800 | 48 | 13399.6 | 982.125 | 2.28908 | 3.10484 | 1(Win) | true |
| std::from_chars | 479.123 | 1.73227 | 1.99684ms | 800 | 30 | 22826.4 | 1592.37 | 4.15729 | 5.08925 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 356.264 | 0.930238 | 2.69275ms | 800 | 30 | 11905.4 | 2141.5 | 10.5892 | 6.86279 | -(Loss) | false |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1026.39 | 2.24738 | 9.09494ms | 8000 | 30 | 837206 | 7433.27 | 0.487119 | 2.40293 | 1(Win) | true |
| std::from_chars | 513.286 | 1.90155 | 17.6943ms | 8000 | 30 | 2.39661e+06 | 14863.8 | 1.18633 | 4.81484 | 2(Loss) | true |
| strtoll/strtoull | 365.741 | 0.716817 | 24.9572ms | 8000 | 48 | 1.07322e+06 | 20860.1 | 0.059967 | 6.75985 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1084.54 | 1.0286 | 83.8646ms | 80000 | 30 | 1.57074e+07 | 70347.1 | 0.0928813 | 2.28174 | 1(Win) | true |
| std::from_chars | 612.802 | 0.36415 | 155.653ms | 80000 | 48 | 9.86599e+06 | 124500 | 0.0826524 | 4.03883 | 2(Loss) | true |
| strtoll/strtoull | 376.803 | 0.327271 | 247.043ms | 80000 | 30 | 1.31731e+07 | 202477 | 1.10377 | 6.56975 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/Linux-Clang/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| vn::from_chars | 1060.23 | 0.309515 | 880.922ms | 800000 | 30 | 1.48821e+08 | 719597 | 0.0824149 | 2.335 | 1(Win) | true |
| std::from_chars | 585.87 | 0.473959 | 1587.23ms | 800000 | 30 | 1.14283e+09 | 1.30223e+06 | 0.166319 | 4.22567 | 2(Loss) | true |
| strtoll/strtoull | 373.562 | 0.114973 | 2568.54ms | 800000 | 30 | 1.65412e+08 | 2.04234e+06 | 0.484394 | 6.62743 | 3(Loss) | true |
