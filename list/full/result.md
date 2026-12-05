| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 4.07 ms | 50.87 ms | 44.42 ms | 4.68 ms | 97.25 ms |
| **push_back_mean** | 4.07 ms | 48.36 ms | 44.36 ms | 4.47 ms | 53.08 ms |
| **push_back_median** | 4.05 ms | 48.37 ms | 44.48 ms | 4.47 ms | 48.54 ms |
| **push_back_stddev** | 0.14 ms | 3.34 ms | 0.77 ms | 0.22 ms | 15.59 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.16 ms | 29.04 ms | 26.91 ms | 4.76 ms | 42.73 ms |
| **push_front_mean** | 4.03 ms | 31.16 ms | 28.59 ms | 4.90 ms | 36.15 ms |
| **push_front_median** | 4.00 ms | 31.14 ms | 28.91 ms | 4.88 ms | 32.39 ms |
| **push_front_stddev** | 0.15 ms | 2.28 ms | 1.89 ms | 0.12 ms | 8.59 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 2.19 ms | 17.11 ms | 15.83 ms | 2.67 ms | 16.58 ms |
| **insert_middle_mean** | 2.31 ms | 20.18 ms | 19.59 ms | 3.24 ms | 18.62 ms |
| **insert_middle_median** | 2.26 ms | 18.08 ms | 19.59 ms | 3.13 ms | 17.89 ms |
| **insert_middle_stddev** | 0.23 ms | 5.77 ms | 3.11 ms | 0.69 ms | 2.05 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 2.67 ms | 17.21 ms | 15.90 ms | 2.29 ms | 26.46 ms |
| **erase_middle_mean** | 2.53 ms | 19.18 ms | 18.30 ms | 2.39 ms | 21.89 ms |
| **erase_middle_median** | 2.22 ms | 18.52 ms | 16.96 ms | 2.36 ms | 21.42 ms |
| **erase_middle_stddev** | 0.76 ms | 2.27 ms | 4.48 ms | 0.14 ms | 2.12 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.75 ms | 2.60 ms | 2.94 ms | 2.28 ms | 2.48 ms |
| **iterate_mean** | 1.88 ms | 2.46 ms | 2.54 ms | 2.13 ms | 2.66 ms |
| **iterate_median** | 1.85 ms | 2.41 ms | 2.54 ms | 2.14 ms | 2.46 ms |
| **iterate_stddev** | 0.17 ms | 0.11 ms | 0.21 ms | 0.12 ms | 0.41 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 4.11 ms | 48.51 ms | 47.26 ms | 5.77 ms | 47.23 ms |
| **clear_mean** | 4.67 ms | 48.04 ms | 49.10 ms | 5.17 ms | 46.27 ms |
| **clear_median** | 4.38 ms | 46.07 ms | 47.63 ms | 4.93 ms | 44.78 ms |
| **clear_stddev** | 1.01 ms | 4.61 ms | 4.82 ms | 0.47 ms | 3.22 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.07 ms) | **boost::list** (4.68 ms) | **std::forward_list** (44.42 ms) |
| **push_front** | **RG::K::LIST** (4.16 ms) | **boost::list** (4.76 ms) | **std::forward_list** (26.91 ms) |
| **insert_middle** | **RG::K::LIST** (2.19 ms) | **boost::list** (2.67 ms) | **std::forward_list** (15.83 ms) |
| **erase_middle** | **boost::list** (2.29 ms) | **RG::K::LIST** (2.67 ms) | **std::forward_list** (15.90 ms) |
| **iterate** | **RG::K::LIST** (1.75 ms) | **boost::list** (2.28 ms) | **eastl::list** (2.48 ms) |
| **clear** | **RG::K::LIST** (4.11 ms) | **boost::list** (5.77 ms) | **eastl::list** (47.23 ms) |

