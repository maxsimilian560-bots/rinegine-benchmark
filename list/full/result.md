| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.69 ms | 44.80 ms | 46.30 ms | 4.36 ms | 43.41 ms |
| **push_back_mean** | 3.92 ms | 46.29 ms | 44.91 ms | 4.36 ms | 44.55 ms |
| **push_back_median** | 3.87 ms | 45.50 ms | 44.85 ms | 4.32 ms | 43.34 ms |
| **push_back_stddev** | 0.17 ms | 2.95 ms | 2.61 ms | 0.19 ms | 3.75 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.64 ms | 29.10 ms | 26.38 ms | 5.07 ms | 25.64 ms |
| **push_front_mean** | 4.62 ms | 30.27 ms | 27.92 ms | 5.01 ms | 28.25 ms |
| **push_front_median** | 4.44 ms | 29.41 ms | 27.09 ms | 4.63 ms | 27.91 ms |
| **push_front_stddev** | 0.94 ms | 2.45 ms | 2.56 ms | 1.08 ms | 1.62 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 1.71 ms | 14.32 ms | 14.94 ms | 2.12 ms | 17.28 ms |
| **insert_middle_mean** | 1.72 ms | 15.24 ms | 15.17 ms | 2.60 ms | 14.86 ms |
| **insert_middle_median** | 1.72 ms | 15.26 ms | 15.01 ms | 2.22 ms | 14.57 ms |
| **insert_middle_stddev** | 0.08 ms | 1.28 ms | 1.17 ms | 1.16 ms | 0.97 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 1.84 ms | 14.70 ms | 14.72 ms | 2.16 ms | 14.16 ms |
| **erase_middle_mean** | 1.86 ms | 14.89 ms | 14.77 ms | 2.21 ms | 14.97 ms |
| **erase_middle_median** | 1.86 ms | 14.88 ms | 14.78 ms | 2.09 ms | 14.69 ms |
| **erase_middle_stddev** | 0.11 ms | 0.83 ms | 0.59 ms | 0.45 ms | 1.18 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.77 ms | 2.23 ms | 2.07 ms | 1.70 ms | 2.41 ms |
| **iterate_mean** | 1.70 ms | 2.18 ms | 2.11 ms | 1.90 ms | 2.24 ms |
| **iterate_median** | 1.67 ms | 2.18 ms | 2.09 ms | 1.72 ms | 2.23 ms |
| **iterate_stddev** | 0.15 ms | 0.09 ms | 0.07 ms | 0.55 ms | 0.08 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 3.96 ms | 27.25 ms | 46.43 ms | 4.07 ms | 28.06 ms |
| **clear_mean** | 3.95 ms | 29.77 ms | 29.46 ms | 4.49 ms | 27.47 ms |
| **clear_median** | 3.96 ms | 28.10 ms | 28.01 ms | 4.21 ms | 27.43 ms |
| **clear_stddev** | 0.14 ms | 4.04 ms | 6.24 ms | 0.68 ms | 0.61 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.69 ms) | **boost::list** (4.36 ms) | **eastl::list** (43.41 ms) |
| **push_front** | **RG::K::LIST** (4.64 ms) | **boost::list** (5.07 ms) | **eastl::list** (25.64 ms) |
| **insert_middle** | **RG::K::LIST** (1.71 ms) | **boost::list** (2.12 ms) | **std::list** (14.32 ms) |
| **erase_middle** | **RG::K::LIST** (1.84 ms) | **boost::list** (2.16 ms) | **eastl::list** (14.16 ms) |
| **iterate** | **boost::list** (1.70 ms) | **RG::K::LIST** (1.77 ms) | **std::forward_list** (2.07 ms) |
| **clear** | **RG::K::LIST** (3.96 ms) | **boost::list** (4.07 ms) | **std::list** (27.25 ms) |

