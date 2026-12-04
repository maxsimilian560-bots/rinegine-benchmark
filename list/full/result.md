| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 4.17 ms | 43.19 ms | 44.79 ms | 4.69 ms | 49.33 ms |
| **push_back_mean** | 4.11 ms | 47.29 ms | 50.83 ms | 4.62 ms | 49.53 ms |
| **push_back_median** | 4.09 ms | 47.08 ms | 49.93 ms | 4.60 ms | 47.35 ms |
| **push_back_stddev** | 0.21 ms | 3.44 ms | 6.88 ms | 0.22 ms | 9.31 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.17 ms | 33.18 ms | 29.45 ms | 4.99 ms | 28.37 ms |
| **push_front_mean** | 4.08 ms | 31.18 ms | 27.77 ms | 4.99 ms | 33.52 ms |
| **push_front_median** | 4.08 ms | 30.38 ms | 27.74 ms | 4.96 ms | 29.58 ms |
| **push_front_stddev** | 0.15 ms | 1.73 ms | 2.01 ms | 0.14 ms | 10.34 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 2.20 ms | 14.96 ms | 13.17 ms | 2.85 ms | 17.19 ms |
| **insert_middle_mean** | 1.93 ms | 16.06 ms | 14.45 ms | 2.36 ms | 15.86 ms |
| **insert_middle_median** | 1.88 ms | 15.15 ms | 14.04 ms | 2.22 ms | 15.65 ms |
| **insert_middle_stddev** | 0.16 ms | 1.86 ms | 1.20 ms | 0.37 ms | 0.85 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 2.05 ms | 14.74 ms | 15.24 ms | 2.45 ms | 17.12 ms |
| **erase_middle_mean** | 2.12 ms | 15.23 ms | 15.31 ms | 2.23 ms | 15.15 ms |
| **erase_middle_median** | 2.03 ms | 15.29 ms | 15.31 ms | 2.22 ms | 14.58 ms |
| **erase_middle_stddev** | 0.52 ms | 0.70 ms | 0.62 ms | 0.11 ms | 0.98 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.67 ms | 2.33 ms | 2.34 ms | 1.98 ms | 2.33 ms |
| **iterate_mean** | 1.74 ms | 2.61 ms | 2.30 ms | 1.91 ms | 2.35 ms |
| **iterate_median** | 1.73 ms | 2.37 ms | 2.32 ms | 1.92 ms | 2.33 ms |
| **iterate_stddev** | 0.07 ms | 0.79 ms | 0.07 ms | 0.07 ms | 0.06 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 3.94 ms | 28.89 ms | 28.77 ms | 4.73 ms | 36.48 ms |
| **clear_mean** | 4.18 ms | 30.01 ms | 27.76 ms | 5.55 ms | 31.20 ms |
| **clear_median** | 4.11 ms | 29.50 ms | 27.88 ms | 5.00 ms | 30.05 ms |
| **clear_stddev** | 0.29 ms | 1.94 ms | 0.84 ms | 1.58 ms | 4.04 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.17 ms) | **boost::list** (4.69 ms) | **std::list** (43.19 ms) |
| **push_front** | **RG::K::LIST** (4.17 ms) | **boost::list** (4.99 ms) | **eastl::list** (28.37 ms) |
| **insert_middle** | **RG::K::LIST** (2.20 ms) | **boost::list** (2.85 ms) | **std::forward_list** (13.17 ms) |
| **erase_middle** | **RG::K::LIST** (2.05 ms) | **boost::list** (2.45 ms) | **std::list** (14.74 ms) |
| **iterate** | **RG::K::LIST** (1.67 ms) | **boost::list** (1.98 ms) | **std::list** (2.33 ms) |
| **clear** | **RG::K::LIST** (3.94 ms) | **boost::list** (4.73 ms) | **std::forward_list** (28.77 ms) |

