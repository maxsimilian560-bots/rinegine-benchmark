| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 8.30 ms | 58.23 ms | 46.35 ms | 4.86 ms | 43.11 ms |
| **push_back_mean** | 8.85 ms | 52.20 ms | 53.82 ms | 4.95 ms | 55.10 ms |
| **push_back_median** | 8.59 ms | 50.37 ms | 51.31 ms | 4.86 ms | 52.55 ms |
| **push_back_stddev** | 1.02 ms | 6.75 ms | 8.15 ms | 0.31 ms | 10.33 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 8.23 ms | 33.35 ms | 29.76 ms | 5.31 ms | 31.61 ms |
| **push_front_mean** | 8.66 ms | 32.02 ms | 30.98 ms | 5.52 ms | 30.64 ms |
| **push_front_median** | 8.27 ms | 29.91 ms | 30.12 ms | 5.22 ms | 30.19 ms |
| **push_front_stddev** | 1.18 ms | 4.31 ms | 3.06 ms | 0.71 ms | 2.74 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 6.34 ms | 15.80 ms | 15.68 ms | 2.73 ms | 17.55 ms |
| **insert_middle_mean** | 4.88 ms | 16.25 ms | 15.40 ms | 2.49 ms | 16.15 ms |
| **insert_middle_median** | 4.68 ms | 15.87 ms | 15.59 ms | 2.41 ms | 15.85 ms |
| **insert_middle_stddev** | 0.60 ms | 0.90 ms | 0.75 ms | 0.14 ms | 0.83 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.54 ms | 15.57 ms | 26.91 ms | 2.60 ms | 24.83 ms |
| **erase_middle_mean** | 4.68 ms | 15.86 ms | 18.71 ms | 3.06 ms | 17.26 ms |
| **erase_middle_median** | 4.48 ms | 15.50 ms | 16.37 ms | 3.02 ms | 16.13 ms |
| **erase_middle_stddev** | 0.58 ms | 1.14 ms | 4.23 ms | 0.46 ms | 2.81 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 2.58 ms | 2.74 ms | 2.76 ms | 2.36 ms | 2.82 ms |
| **iterate_mean** | 2.47 ms | 2.63 ms | 2.70 ms | 2.15 ms | 2.50 ms |
| **iterate_median** | 2.40 ms | 2.60 ms | 2.71 ms | 2.08 ms | 2.42 ms |
| **iterate_stddev** | 0.21 ms | 0.18 ms | 0.23 ms | 0.31 ms | 0.16 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 8.52 ms | 32.23 ms | 32.31 ms | 5.80 ms | 34.88 ms |
| **clear_mean** | 9.06 ms | 32.62 ms | 36.09 ms | 4.97 ms | 33.42 ms |
| **clear_median** | 8.49 ms | 31.53 ms | 34.25 ms | 4.86 ms | 33.26 ms |
| **clear_stddev** | 1.09 ms | 2.98 ms | 5.49 ms | 0.33 ms | 2.12 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (4.86 ms) | **RG::K::LIST** (8.30 ms) | **eastl::list** (43.11 ms) |
| **push_front** | **boost::list** (5.31 ms) | **RG::K::LIST** (8.23 ms) | **std::forward_list** (29.76 ms) |
| **insert_middle** | **boost::list** (2.73 ms) | **RG::K::LIST** (6.34 ms) | **std::forward_list** (15.68 ms) |
| **erase_middle** | **boost::list** (2.60 ms) | **RG::K::LIST** (4.54 ms) | **std::list** (15.57 ms) |
| **iterate** | **boost::list** (2.36 ms) | **RG::K::LIST** (2.58 ms) | **std::list** (2.74 ms) |
| **clear** | **boost::list** (5.80 ms) | **RG::K::LIST** (8.52 ms) | **std::list** (32.23 ms) |

