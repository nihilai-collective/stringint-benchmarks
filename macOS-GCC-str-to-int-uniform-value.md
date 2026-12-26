# str-to-int-uniform-value  
----

Performance profiling of libraries (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Nov 29, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a maximum of 1200 iterations. Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 20 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
  These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite), at commit [23af44c](https://github.com/nihilai-collective/benchmarksuite/commit/23af44c).
  For the int-to-string benchmarks specifically, our core algorithm was run with its bounds checks stripped out, to keep the comparison apples-to-apples against jeaiii's unchecked implementation. The timed int-to-string code is a harness-local copy of that core (vn_unchecked in include/i_to_str.hpp), not the shipped vn::to_chars entry point, which is why its row is labelled "vn (unchecked core)". std::to_chars is omitted from the int-to-string stage because it performs bounds checking, which neither contestant does; it is used only as the correctness reference. Also note: There is no explicit SIMD in any of our code.
  
----
### int8-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 118.892 | 9.39964 | 0.976896ms | 100 | 30 | 170544 | 802.133 | 0 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 110.652 | 7.46603 | 1.19706ms | 100 | 30 | 124217 | 861.867 | 0.372671 | 1(Tie) | true |
| strtoll/strtoull | 75.1319 | 5.12917 | 1.63917ms | 100 | 48 | 203464 | 1269.33 | 4.64744 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE | 128.311 | 1.30539 | 9.00582ms | 1000 | 30 | 282407 | 7432.53 | 0.461361 | 1(Tie) | true |
| std::from_chars STATISTICAL TIE | 128.182 | 1.0716 | 9.04013ms | 1000 | 48 | 305108 | 7440 | 0.562284 | 1(Tie) | true |
| strtoll/strtoull | 67.6506 | 0.656977 | 16.9139ms | 1000 | 30 | 257323 | 14097.1 | 0.241546 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 130.88 | 0.178654 | 88.799ms | 10000 | 30 | 508394 | 72866.1 | 0.0937756 | 1(Win) | true |
| vn::from_chars | 127.188 | 0.703062 | 89.822ms | 10000 | 48 | 1.33393e+07 | 74981.3 | 0.555964 | 2(Loss) | true |
| strtoll/strtoull | 74.8752 | 0.242214 | 154.873ms | 10000 | 30 | 2.85526e+06 | 127369 | 0.180566 | 3(Loss) | true |

----
### int8-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 131.868 | 0.242755 | 883.709ms | 100000 | 48 | 1.47945e+08 | 723205 | 0.111232 | 1(Win) | true |
| std::from_chars | 115.513 | 0.816004 | 966.691ms | 100000 | 48 | 2.17854e+09 | 825600 | 2.34738 | 2(Loss) | true |
| strtoll/strtoull | 78.0569 | 0.127266 | 1520.12ms | 100000 | 30 | 7.25313e+07 | 1.22177e+06 | 1.44688 | 3(Loss) | true |

----
### int8-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 207.923 | 15.9362 | 0.600064ms | 100 | 48 | 256450 | 458.667 | 2.27273 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 180.256 | 17.5052 | 0.71296ms | 100 | 30 | 257323 | 529.067 | 0 | -(Tie) | false |
| strtoll/strtoull | 95.5203 | 1.42843 | 1.19501ms | 100 | 30 | 6101.63 | 998.4 | 0 | 3(Loss) | true |

----
### int8-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 218.279 | 2.11978 | 5.38291ms | 1000 | 30 | 257323 | 4369.07 | 1.34875 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 188.146 | 2.45042 | 5.98502ms | 1000 | 30 | 462820 | 5068.8 | 6.30915 | -(Loss) | false |
| strtoll/strtoull | 89.9829 | 1.84792 | 13.7329ms | 1000 | 30 | 1.15072e+06 | 10598.4 | 2.55987 | 3(Loss) | true |

----
### int8-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 216.923 | 1.02236 | 54.633ms | 10000 | 30 | 6.06065e+06 | 43963.7 | 1.43486 | 1(Win) | true |
| std::from_chars | 193.794 | 1.44317 | 58.603ms | 10000 | 48 | 2.42099e+07 | 49210.7 | 0.766643 | 2(Loss) | true |
| strtoll/strtoull | 104.194 | 0.439632 | 111.06ms | 10000 | 30 | 4.8575e+06 | 91528.5 | 0.10266 | 3(Loss) | true |

----
### int8-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 199.89 | 1.37957 | 591.78ms | 100000 | 30 | 1.29965e+09 | 477099 | 1.00604 | 1(Win) | true |
| std::from_chars | 192.171 | 0.767808 | 607.115ms | 100000 | 30 | 4.35565e+08 | 496265 | 3.32966 | 2(Loss) | true |
| strtoll/strtoull | 104.136 | 0.18809 | 1171.15ms | 100000 | 30 | 8.9013e+07 | 915797 | 0.13121 | 3(Loss) | true |

----
### int8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 207.923 | 15.9362 | 0.59008ms | 100 | 48 | 256450 | 458.667 | 7.5 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 170.299 | 12.9597 | 0.719104ms | 100 | 48 | 252819 | 560 | 4.16667 | -(Tie) | false |
| strtoll/strtoull | 91.6055 | 3.5239 | 1.28077ms | 100 | 30 | 40376.2 | 1041.07 | 2.4 | 3(Loss) | true |

----
### int8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 227.152 | 1.83975 | 5.16403ms | 1000 | 30 | 178981 | 4198.4 | 1.00604 | 1(Win) | true |
| std::from_chars | 201.731 | 1.86746 | 5.66605ms | 1000 | 30 | 233820 | 4727.47 | 0.544465 | 2(Loss) | true |
| strtoll/strtoull | 95.1644 | 2.57596 | 11.9439ms | 1000 | 48 | 3.19869e+06 | 10021.3 | 1.85386 | 3(Loss) | true |

----
### int8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 215.792 | 1.49061 | 78.9289ms | 10000 | 30 | 1.3019e+07 | 44194.1 | 0.915822 | 1(Win) | true |
| std::from_chars | 207.46 | 0.258441 | 56.6892ms | 10000 | 30 | 423423 | 45969.1 | 1.13329 | 2(Loss) | true |
| strtoll/strtoull | 100.421 | 1.19324 | 116.685ms | 10000 | 30 | 3.85238e+07 | 94967.5 | 0.705818 | 3(Loss) | true |

----
### int8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 228.23 | 0.254018 | 505.845ms | 100000 | 48 | 5.40784e+07 | 417856 | 0.0541468 | 1(Win) | true |
| std::from_chars | 198.643 | 0.602567 | 634.456ms | 100000 | 30 | 2.51064e+08 | 480094 | 0.2412 | 2(Loss) | true |
| strtoll/strtoull | 102.099 | 0.308082 | 1127.69ms | 100000 | 48 | 3.97492e+08 | 934064 | 0.458669 | 3(Loss) | true |

----
### uint8-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 192.687 | 18.7125 | 0.706048ms | 100 | 30 | 257323 | 494.933 | 5.45455 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 143.28 | 13.2467 | 0.857088ms | 100 | 30 | 233218 | 665.6 | 0 | -(Tie) | false |
| strtoll/strtoull | 92.3626 | 2.78364 | 1.376ms | 100 | 30 | 24783.2 | 1032.53 | 4.31034 | 3(Loss) | true |

----
### uint8-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 160.804 | 2.13165 | 8.28109ms | 1000 | 30 | 479467 | 5930.67 | 2.25035 | 1(Win) | true |
| std::from_chars | 145.33 | 1.84678 | 8.01408ms | 1000 | 30 | 440598 | 6562.13 | 1.6624 | 2(Loss) | true |
| strtoll/strtoull | 87.7916 | 1.68234 | 13.6881ms | 1000 | 30 | 1.00195e+06 | 10862.9 | 0.313234 | 3(Loss) | true |

----
### uint8-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 191.4 | 0.223728 | 61.5491ms | 10000 | 30 | 372802 | 49826.1 | 0.0256959 | 1(Win) | true |
| std::from_chars | 178.357 | 0.337947 | 64.9362ms | 10000 | 30 | 979575 | 53469.9 | 0.665821 | 2(Loss) | true |
| strtoll/strtoull | 90.0554 | 0.960923 | 126.534ms | 10000 | 30 | 3.10656e+07 | 105899 | 0.65642 | 3(Loss) | true |

----
### uint8-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint8-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 173.911 | 0.941857 | 693.559ms | 100000 | 30 | 8.00271e+08 | 548369 | 1.52275 | 1(Win) | true |
| vn::from_chars | 150.948 | 1.45988 | 860.026ms | 100000 | 30 | 2.55211e+09 | 631791 | 3.74753 | 2(Loss) | true |
| strtoll/strtoull | 90.9243 | 0.489029 | 1322.26ms | 100000 | 30 | 7.89278e+08 | 1.04887e+06 | 0.146659 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 191.041 | 5.12083 | 1.22496ms | 200 | 30 | 78417.2 | 998.4 | 0 | 1(Win) | true |
| strtoll/strtoull | 119.528 | 5.9424 | 2.13504ms | 200 | 30 | 269752 | 1595.73 | 4.10256 | 2(Loss) | true |
| std::from_chars | 86.6347 | 3.23167 | 2.77018ms | 200 | 30 | 151863 | 2201.6 | 2.18009 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 208.895 | 0.702812 | 11.265ms | 2000 | 30 | 123539 | 9130.67 | 0.292912 | 1(Win) | true |
| std::from_chars | 200.105 | 1.88679 | 12.0791ms | 2000 | 30 | 970309 | 9531.73 | 3.86229 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 121.477 | 0.549072 | 20.2739ms | 2000 | 30 | 222973 | 15701.3 | 8.18363 | -(Loss) | false |

----
### int16-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 217.896 | 1.41984 | 106.679ms | 20000 | 30 | 4.63404e+07 | 87534.9 | 0.776108 | 1(Win) | true |
| vn::from_chars | 205.829 | 1.13071 | 112.598ms | 20000 | 48 | 5.26979e+07 | 92666.7 | 0.24458 | 2(Loss) | true |
| strtoll/strtoull | 115.932 | 1.74063 | 194.518ms | 20000 | 30 | 2.46028e+08 | 164523 | 2.61089 | 3(Loss) | true |

----
### int16-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull | 99.004 | 0.575805 | 3124.47ms | 200000 | 30 | 3.6917e+09 | 1.92654e+06 | 0.786987 | 1(Win) | true |
| std::from_chars STATISTICAL TIE | 60.6206 | 1.00731 | 4974.36ms | 200000 | 30 | 3.01347e+10 | 3.14637e+06 | 0.110505 | 2(Tie) | true |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 58.0813 | 10.6675 | 2932.99ms | 200000 | 48 | 5.89049e+12 | 3.28393e+06 | 16.8084 | -(Tie) | false |

----
### int16-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 305.665 | 11.3874 | 0.806912ms | 200 | 48 | 242361 | 624 | 1.18243 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 286.102 | 10.4 | 1.05088ms | 200 | 48 | 230741 | 666.667 | 5.57432 | -(Tie) | false |
| strtoll/strtoull | 158.242 | 4.68808 | 1.5831ms | 200 | 48 | 153266 | 1205.33 | 3.86029 | 3(Loss) | true |

----
### int16-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 328.702 | 1.35993 | 7.16698ms | 2000 | 30 | 186815 | 5802.67 | 0.461681 | 1(Win) | true |
| vn::from_chars DID NOT CONVERGE | 309.581 | 1.39361 | 7.72608ms | 2000 | 30 | 221165 | 6161.07 | 6.38574 | -(Loss) | false |
| strtoll/strtoull | 157.893 | 0.371458 | 14.6849ms | 2000 | 48 | 96648.2 | 12080 | 0.398936 | 3(Loss) | true |

----
### int16-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 331.333 | 1.07919 | 70.0388ms | 20000 | 30 | 1.15783e+07 | 57565.9 | 1.47413 | 1(Win) | true |
| vn::from_chars | 305.519 | 1.43386 | 75.797ms | 20000 | 30 | 2.40392e+07 | 62429.9 | 1.30185 | 2(Loss) | true |
| strtoll/strtoull | 160.469 | 0.679765 | 143.295ms | 20000 | 30 | 1.95846e+07 | 118861 | 0.357545 | 3(Loss) | true |

----
### int16-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 300.302 | 0.456014 | 1710.75ms | 200000 | 30 | 2.51665e+08 | 635145 | 2.4811 | 1(Win) | true |
| std::from_chars | 194.921 | 0.438992 | 877.6ms | 200000 | 30 | 5.53578e+08 | 978526 | 0.973247 | 2(Loss) | true |
| strtoll/strtoull | 154.337 | 0.404334 | 1582.12ms | 200000 | 30 | 7.49066e+08 | 1.23583e+06 | 2.26673 | 3(Loss) | true |

----
### int16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 286.102 | 10.4 | 0.843008ms | 200 | 48 | 230741 | 666.667 | 11.6071 | -(Tie) | false |
| std::from_chars STATISTICAL TIE | 277.231 | 9.91895 | 0.835072ms | 200 | 48 | 223537 | 688 | 1.67683 | 1(Tie) | true |
| strtoll/strtoull DID NOT CONVERGE | 160.371 | 4.81688 | 1.63405ms | 200 | 48 | 157536 | 1189.33 | 5.8277 | -(Loss) | false |

----
### int16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 326.78 | 1.49292 | 7.22202ms | 2000 | 30 | 227794 | 5836.8 | 0.40367 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 312.612 | 2.40088 | 7.27322ms | 2000 | 48 | 1.02998e+06 | 6101.33 | 5.14706 | -(Tie) | false |
| strtoll/strtoull | 146.509 | 1.3966 | 16.0279ms | 2000 | 48 | 1.58678e+06 | 13018.7 | 0.804616 | 3(Loss) | true |

----
### int16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 336.167 | 1.30096 | 82.326ms | 20000 | 30 | 1.63455e+07 | 56738.1 | 0.457035 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 332.467 | 0.305095 | 69.482ms | 20000 | 30 | 919086 | 57369.6 | 0.4 | 1(Tie) | true |
| strtoll/strtoull DID NOT CONVERGE | 152.874 | 1.48794 | 186.189ms | 20000 | 30 | 1.03391e+08 | 124766 | 7.94995 | -(Loss) | false |

----
### int16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 331.889 | 0.375111 | 849.67ms | 200000 | 30 | 1.39417e+08 | 574694 | 0.191913 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 280.517 | 1.79485 | 894.491ms | 200000 | 48 | 7.1489e+09 | 679941 | 10.1127 | -(Loss) | false |
| strtoll/strtoull | 160.014 | 0.213727 | 1664.97ms | 200000 | 30 | 1.94707e+08 | 1.19199e+06 | 0.903363 | 3(Loss) | true |

----
### uint16-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 436.132 | 16.6224 | 0.59392ms | 200 | 48 | 253662 | 437.333 | 5.09259 | -(Win) | false |
| std::from_chars | 261.042 | 8.97328 | 0.920064ms | 200 | 48 | 206340 | 730.667 | 0.436047 | 2(Loss) | true |
| strtoll/strtoull | 166.339 | 4.45866 | 1.44998ms | 200 | 48 | 125465 | 1146.67 | 1.79924 | 3(Loss) | true |

----
### uint16-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 414.401 | 2.01801 | 7.18618ms | 2000 | 48 | 414103 | 4602.67 | 7.875 | -(Win) | false |
| std::from_chars | 304.364 | 2.15186 | 6.98214ms | 2000 | 48 | 872855 | 6266.67 | 1.01444 | 2(Loss) | true |
| strtoll/strtoull | 168.058 | 1.8604 | 14.391ms | 2000 | 48 | 2.13991e+06 | 11349.3 | 0.987092 | 3(Loss) | true |

----
### uint16-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars | 456.251 | 1.22936 | 51.796ms | 20000 | 30 | 7.92375e+06 | 41804.8 | 0.653992 | 1(Win) | true |
| vn::from_chars | 424.212 | 0.300889 | 54.9891ms | 20000 | 30 | 549071 | 44962.1 | 1.27181 | 2(Loss) | true |
| strtoll/strtoull | 173.296 | 0.509336 | 132.463ms | 20000 | 30 | 9.42784e+06 | 110063 | 0.115461 | 3(Loss) | true |

----
### uint16-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint16-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 396.417 | 0.907062 | 610.814ms | 200000 | 48 | 9.14261e+08 | 481147 | 1.23599 | 1(Win) | true |
| std::from_chars | 384.493 | 0.544919 | 647.029ms | 200000 | 30 | 2.19214e+08 | 496068 | 1.03 | 2(Loss) | true |
| strtoll/strtoull | 172.799 | 0.198678 | 1345.09ms | 200000 | 48 | 2.30846e+08 | 1.1038e+06 | 0.0187509 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 364.926 | 3.07926 | 1.36499ms | 400 | 48 | 49733 | 1045.33 | 1.23967 | 1(Win) | true |
| std::from_chars | 267.686 | 6.31073 | 1.84192ms | 400 | 30 | 242634 | 1425.07 | 1.98473 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 179.712 | 2.46071 | 2.78682ms | 400 | 48 | 130956 | 2122.67 | 6.48496 | -(Loss) | false |

----
### int32-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 369.832 | 0.664907 | 12.8609ms | 4000 | 48 | 225774 | 10314.7 | 0.840853 | 1(Win) | true |
| std::from_chars | 293.378 | 0.331394 | 15.903ms | 4000 | 48 | 89124.3 | 13002.7 | 0.212836 | 2(Loss) | true |
| strtoll/strtoull | 169.051 | 1.22584 | 26.485ms | 4000 | 48 | 3.67278e+06 | 22565.3 | 1.9813 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 389.505 | 1.2011 | 127.139ms | 40000 | 30 | 4.15122e+07 | 97937.1 | 0.640637 | 1(Win) | true |
| std::from_chars | 285.828 | 0.40155 | 162.87ms | 40000 | 30 | 8.6161e+06 | 133461 | 0.13967 | 2(Loss) | true |
| strtoll/strtoull | 178.229 | 0.629751 | 261.171ms | 40000 | 30 | 5.45031e+07 | 214033 | 0.0796749 | 3(Loss) | true |

----
### int32-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 96.2328 | 6.0314 | 8089.49ms | 400000 | 30 | 1.71487e+12 | 3.96403e+06 | 29.1984 | -(Win) | false |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 65.6161 | 0.856193 | 10234.4ms | 400000 | 30 | 7.43299e+10 | 5.81366e+06 | 13.2203 | -(Tie) | false |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 55.2572 | 9.06134 | 7671.23ms | 400000 | 30 | 1.17395e+13 | 6.90353e+06 | 8.67071 | -(Tie) | false |

----
### int32-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 475.569 | 9.39964 | 0.95616ms | 400 | 30 | 170544 | 802.133 | 0 | 1(Win) | true |
| std::from_chars | 369.45 | 3.66076 | 1.38906ms | 400 | 30 | 42862.1 | 1032.53 | 2.71357 | 2(Loss) | true |
| strtoll/strtoull | 196.932 | 2.5094 | 2.28198ms | 400 | 30 | 70884.3 | 1937.07 | 1.79372 | 3(Loss) | true |

----
### int32-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 529.662 | 1.15253 | 9.83885ms | 4000 | 30 | 206702 | 7202.13 | 0.412979 | 1(Win) | true |
| std::from_chars | 389.403 | 0.761455 | 12.0801ms | 4000 | 30 | 166928 | 9796.27 | 1.03448 | 2(Loss) | true |
| strtoll/strtoull | 205.948 | 0.992323 | 22.5748ms | 4000 | 48 | 1.62164e+06 | 18522.7 | 0.201149 | 3(Loss) | true |

----
### int32-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 494.747 | 1.15708 | 103.699ms | 40000 | 48 | 3.82051e+07 | 77104 | 1.60487 | 1(Win) | true |
| std::from_chars | 317.903 | 1.23588 | 146.757ms | 40000 | 30 | 6.59786e+07 | 119996 | 0.272752 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 185.238 | 2.23272 | 247.955ms | 40000 | 30 | 6.34233e+08 | 205935 | 8.97287 | -(Loss) | false |

----
### int32-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars DID NOT CONVERGE | 135.403 | 8.51285 | 4800.7ms | 400000 | 30 | 1.72557e+12 | 2.81729e+06 | 22.7757 | -(Win) | false |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 94.3657 | 1.02841 | 6152.45ms | 400000 | 30 | 5.18496e+10 | 4.04246e+06 | 6.22084 | -(Tie) | false |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 91.3431 | 12.5761 | 6655.5ms | 400000 | 30 | 8.27533e+12 | 4.17623e+06 | 11.0128 | -(Tie) | false |

----
### int32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 483.281 | 7.5934 | 1.03706ms | 400 | 48 | 172439 | 789.333 | 4.63918 | 1(Win) | true |
| std::from_chars | 336.116 | 5.99068 | 1.43795ms | 400 | 30 | 138680 | 1134.93 | 2.91971 | 2(Loss) | true |
| strtoll/strtoull | 201.367 | 3.27826 | 2.38003ms | 400 | 30 | 115705 | 1894.4 | 0.44843 | 3(Loss) | true |

----
### int32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 499.132 | 1.80346 | 10.6419ms | 4000 | 48 | 911897 | 7642.67 | 1.68771 | 1(Win) | true |
| std::from_chars | 394.559 | 1.58405 | 11.7261ms | 4000 | 30 | 703646 | 9668.27 | 0.443262 | 2(Loss) | true |
| strtoll/strtoull | 211.164 | 0.269076 | 23.3541ms | 4000 | 30 | 70884.3 | 18065.1 | 2.66667 | 3(Loss) | true |

----
### int32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 572.241 | 0.20304 | 81.7999ms | 40000 | 30 | 549598 | 66662.4 | 0.282413 | 1(Win) | true |
| std::from_chars | 339.202 | 2.21388 | 214.326ms | 40000 | 30 | 1.85965e+08 | 112461 | 1.91916 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 209.679 | 0.550973 | 286.904ms | 40000 | 30 | 3.01435e+07 | 181931 | 29.6021 | -(Loss) | false |

----
### int32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 73.5148 | 6.84361 | 8386.5ms | 400000 | 30 | 3.78322e+12 | 5.18902e+06 | 14.2314 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 66.2516 | 10.1216 | 5472.94ms | 400000 | 30 | 1.01893e+13 | 5.75789e+06 | 2.54762 | -(Tie) | false |
| strtoll/strtoull DID NOT CONVERGE | 55.4807 | 8.6354 | 9553.37ms | 400000 | 30 | 1.0576e+13 | 6.87572e+06 | 13.4471 | -(Loss) | false |

----
### uint32-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 336.116 | 9.59326 | 1.6512ms | 400 | 30 | 355627 | 1134.93 | 2.80193 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 302.051 | 6.79857 | 1.24186ms | 400 | 30 | 221165 | 1262.93 | 2.14876 | 1(Tie) | true |
| strtoll/strtoull | 223.517 | 4.94801 | 2.29478ms | 400 | 30 | 213934 | 1706.67 | 0.502513 | 3(Loss) | true |

----
### uint32-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 715.256 | 2.02058 | 7.42195ms | 4000 | 30 | 348395 | 5333.33 | 3.99334 | 1(Win) | true |
| std::from_chars | 360.803 | 2.82024 | 12.9211ms | 4000 | 30 | 2.66732e+06 | 10572.8 | 0.0807754 | 2(Loss) | true |
| strtoll/strtoull | 211.865 | 1.77679 | 23.0912ms | 4000 | 30 | 3.0704e+06 | 18005.3 | 0.0474158 | 3(Loss) | true |

----
### uint32-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 775.295 | 0.686085 | 61.2951ms | 40000 | 30 | 3.41872e+06 | 49203.2 | 0.680985 | 1(Win) | true |
| std::from_chars | 485.973 | 0.675249 | 96.214ms | 40000 | 48 | 1.34854e+07 | 78496 | 2.32799 | 2(Loss) | true |
| strtoll/strtoull | 222.871 | 1.19215 | 204.392ms | 40000 | 30 | 1.2491e+08 | 171162 | 0.332919 | 3(Loss) | true |

----
### uint32-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint32-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull STATISTICAL TIE DID NOT CONVERGE | 52.7044 | 4.14112 | 10419.3ms | 400000 | 30 | 2.69514e+12 | 7.23791e+06 | 5.85227 | -(Tie) | false |
| vn::from_chars STATISTICAL TIE DID NOT CONVERGE | 48.2779 | 6.70024 | 9518.55ms | 400000 | 48 | 1.34538e+13 | 7.90155e+06 | 6.57422 | -(Tie) | false |
| std::from_chars STATISTICAL TIE DID NOT CONVERGE | 46.3739 | 12.0538 | 8460.11ms | 400000 | 30 | 2.94947e+13 | 8.22596e+06 | 9.62255 | -(Tie) | false |

----
### int64-mixed-sign-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 748.959 | 1.90617 | 1.36806ms | 800 | 48 | 18097.9 | 1018.67 | 1.16525 | 1(Win) | true |
| std::from_chars | 436.132 | 3.6801 | 3.01798ms | 800 | 48 | 198932 | 1749.33 | 0.985222 | 2(Loss) | true |
| strtoll/strtoull | 254.721 | 0.727319 | 3.73888ms | 800 | 30 | 14237.1 | 2995.2 | 0.0711744 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 778.806 | 0.761455 | 12.044ms | 8000 | 30 | 166928 | 9796.27 | 0.613497 | 1(Win) | true |
| std::from_chars | 403.871 | 0.267522 | 23.3349ms | 8000 | 48 | 122590 | 18890.7 | 0.550314 | 2(Loss) | true |
| strtoll/strtoull | 255.741 | 1.12957 | 35.7389ms | 8000 | 30 | 3.40667e+06 | 29832.5 | 0.114548 | 3(Loss) | true |

----
### int64-mixed-sign-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 794.376 | 0.915036 | 134.524ms | 80000 | 48 | 3.7072e+07 | 96042.7 | 0.258329 | 1(Win) | true |
| std::from_chars | 380.779 | 0.919339 | 239.607ms | 80000 | 30 | 1.0179e+08 | 200363 | 4.57951 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 241.738 | 3.5131 | 477.149ms | 80000 | 30 | 3.68801e+09 | 315605 | 6.94895 | -(Loss) | false |

----
### int64-mixed-sign-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-mixed-sign-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull DID NOT CONVERGE | 94.5906 | 4.02344 | 28692.4ms | 800000 | 30 | 3.15937e+12 | 8.0657e+06 | 5.43253 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 41.0126 | 7.22917 | 32083.1ms | 800000 | 30 | 5.42554e+13 | 1.86025e+07 | 15.3625 | -(Loss) | false |
| vn::from_chars DID NOT CONVERGE | 10.1393 | 5.69697 | 29979.7ms | 800000 | 30 | 5.51285e+14 | 7.52461e+07 | 5.86584 | -(Loss) | false |

----
### int64-negative-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1108.92 | 9.91895 | 1.09798ms | 800 | 48 | 223537 | 688 | 2.86145 | 1(Win) | true |
| std::from_chars | 545.164 | 6.18524 | 1.80915ms | 800 | 30 | 224781 | 1399.47 | 0.152672 | 2(Loss) | true |
| strtoll/strtoull | 301.034 | 3.9151 | 3.19104ms | 800 | 30 | 295364 | 2534.4 | 0.253165 | 3(Loss) | true |

----
### int64-negative-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1192.09 | 1.35613 | 8.31693ms | 8000 | 30 | 225986 | 6400 | 3.59897 | 1(Win) | true |
| std::from_chars | 444.369 | 1.99782 | 20.9021ms | 8000 | 30 | 3.5296e+06 | 17169.1 | 0.161792 | 2(Loss) | true |
| strtoll/strtoull | 280.218 | 3.84434 | 34.7871ms | 8000 | 48 | 5.25863e+07 | 27226.7 | 4.06474 | 3(Loss) | true |

----
### int64-negative-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1075.82 | 0.55031 | 87.6741ms | 80000 | 48 | 7.31072e+06 | 70917.3 | 0.345629 | 1(Win) | true |
| std::from_chars | 459.204 | 1.10887 | 205.424ms | 80000 | 30 | 1.01825e+08 | 166144 | 0.98024 | 2(Loss) | true |
| strtoll/strtoull | 301.602 | 0.451588 | 306.176ms | 80000 | 30 | 3.91486e+07 | 252962 | 0.265787 | 3(Loss) | true |

----
### int64-negative-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-negative-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull DID NOT CONVERGE | 135.729 | 0.922715 | 24838.4ms | 800000 | 48 | 1.29126e+11 | 5.62106e+06 | 18.91 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 42.4761 | 6.39973 | 26399.7ms | 800000 | 30 | 3.96402e+13 | 1.79616e+07 | 34.6806 | -(Loss) | false |
| vn::from_chars DID NOT CONVERGE | 14.8225 | 13.5828 | 21667.8ms | 800000 | 30 | 1.46633e+15 | 5.14716e+07 | 3.32664 | -(Loss) | false |

----
### int64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars DID NOT CONVERGE | 1090.33 | 12.2706 | 1.08902ms | 800 | 30 | 221165 | 699.733 | 5.12821 | -(Win) | false |
| std::from_chars | 573.122 | 6.67448 | 2.07616ms | 800 | 30 | 236834 | 1331.2 | 2.5 | 2(Loss) | true |
| strtoll/strtoull DID NOT CONVERGE | 269.298 | 3.54454 | 4.78285ms | 800 | 30 | 302520 | 2833.07 | 6.47887 | -(Loss) | false |

----
### int64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1168.72 | 5.77928 | 8.2391ms | 8000 | 30 | 4.27001e+06 | 6528 | 2.77078 | 1(Win) | true |
| std::from_chars | 467.03 | 1.83441 | 19.735ms | 8000 | 48 | 4.31047e+06 | 16336 | 0.603583 | 2(Loss) | true |
| strtoll/strtoull | 286.733 | 1.18578 | 32.342ms | 8000 | 48 | 4.77829e+06 | 26608 | 2.16112 | 3(Loss) | true |

----
### int64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 1139.81 | 1.29142 | 81.355ms | 80000 | 30 | 2.24166e+07 | 66935.5 | 0.708861 | 1(Win) | true |
| std::from_chars | 471.805 | 0.471915 | 198.967ms | 80000 | 48 | 2.79527e+07 | 161707 | 0.100163 | 2(Loss) | true |
| strtoll/strtoull | 300.851 | 0.445781 | 299.421ms | 80000 | 30 | 3.8339e+07 | 253594 | 0.458885 | 3(Loss) | true |

----
### int64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/int64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| std::from_chars STATISTICAL TIE | 181.889 | 1.41837 | 12156.1ms | 800000 | 30 | 1.06186e+11 | 4.19453e+06 | 2.39259 | 1(Tie) | true |
| vn::from_chars STATISTICAL TIE | 172.363 | 3.9259 | 30033.1ms | 800000 | 30 | 9.05926e+11 | 4.42636e+06 | 3.61289 | 1(Tie) | true |
| strtoll/strtoull DID NOT CONVERGE | 18.2868 | 10.7784 | 41421ms | 800000 | 30 | 6.06645e+14 | 4.17208e+07 | 0.807549 | -(Loss) | false |

----
### uint64-positive-integer_count[100] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 715.256 | 3.30055 | 1.37702ms | 800 | 48 | 59493.7 | 1066.67 | 3.30579 | 1(Win) | true |
| std::from_chars DID NOT CONVERGE | 398.471 | 2.18011 | 2.85901ms | 800 | 48 | 83633.9 | 1914.67 | 6.11925 | -(Loss) | false |
| strtoll/strtoull | 260.662 | 2.89578 | 3.79904ms | 800 | 30 | 215516 | 2926.93 | 0.145985 | 3(Loss) | true |

----
### uint64-positive-integer_count[1000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b1000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 782.556 | 0.957006 | 12.1638ms | 8000 | 48 | 417850 | 9749.33 | 2.43382 | 1(Win) | true |
| std::from_chars | 405.106 | 1.12259 | 23.2471ms | 8000 | 30 | 1.34093e+06 | 18833.1 | 1.42463 | 2(Loss) | true |
| strtoll/strtoull | 267.686 | 0.331726 | 34.9632ms | 8000 | 30 | 268170 | 28501.3 | 1.47493 | 3(Loss) | true |

----
### uint64-positive-integer_count[10000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b10000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| vn::from_chars | 798.054 | 0.997687 | 113.43ms | 80000 | 48 | 4.36662e+07 | 95600 | 0.478591 | 1(Win) | true |
| std::from_chars | 414.055 | 0.606832 | 224.662ms | 80000 | 30 | 3.75078e+07 | 184260 | 0.111024 | 2(Loss) | true |
| strtoll/strtoull | 264.792 | 0.574812 | 352.593ms | 80000 | 30 | 8.22895e+07 | 288128 | 1.00781 | 3(Loss) | true |

----
### uint64-positive-integer_count[100000] Results 

<p align="left"><a href="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png" target="_blank"><img src="./graphs/macOS-GCC/str-to-int-uniform-value/uint64-positive-integer_count%5b100000%5d_Results.png?raw=true" alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| strtoll/strtoull DID NOT CONVERGE | 118.299 | 1.06045 | 22745.6ms | 800000 | 48 | 2.24513e+11 | 6.44925e+06 | 43.0457 | -(Win) | false |
| std::from_chars DID NOT CONVERGE | 52.83 | 21.7192 | 27220ms | 800000 | 30 | 2.95139e+14 | 1.44414e+07 | 33.3935 | -(Loss) | false |
| vn::from_chars DID NOT CONVERGE | 13.117 | 11.298 | 27183ms | 800000 | 30 | 1.2955e+15 | 5.81641e+07 | 2.81714 | -(Loss) | false |
