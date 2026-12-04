| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 0.49 ms | 13.57 ms | 12.78 ms | 1.09 ms | 13.17 ms |
| **push_back_mean** | 0.49 ms | 13.87 ms | 12.83 ms | 1.08 ms | 13.07 ms |
| **push_back_median** | 0.49 ms | 13.86 ms | 12.86 ms | 1.08 ms | 13.13 ms |
| **push_back_stddev** | 0.00 ms | 0.23 ms | 0.11 ms | 0.00 ms | 0.15 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 0.49 ms | 8.05 ms | 7.17 ms | 1.04 ms | 7.45 ms |
| **push_front_mean** | 0.49 ms | 8.09 ms | 7.20 ms | 1.04 ms | 7.28 ms |
| **push_front_median** | 0.49 ms | 8.08 ms | 7.18 ms | 1.04 ms | 7.31 ms |
| **push_front_stddev** | 0.01 ms | 0.04 ms | 0.09 ms | 0.01 ms | 0.11 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 0.37 ms | 3.96 ms | 3.70 ms | 0.71 ms | 3.78 ms |
| **insert_middle_mean** | 0.37 ms | 4.00 ms | 3.64 ms | 0.72 ms | 3.82 ms |
| **insert_middle_median** | 0.37 ms | 3.99 ms | 3.65 ms | 0.72 ms | 3.82 ms |
| **insert_middle_stddev** | 0.00 ms | 0.04 ms | 0.05 ms | 0.00 ms | 0.04 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 0.38 ms | 4.25 ms | 3.84 ms | 0.73 ms | 5.30 ms |
| **erase_middle_mean** | 0.37 ms | 4.08 ms | 3.83 ms | 0.71 ms | 5.33 ms |
| **erase_middle_median** | 0.37 ms | 4.10 ms | 3.81 ms | 0.71 ms | 5.33 ms |
| **erase_middle_stddev** | 0.00 ms | 0.13 ms | 0.08 ms | 0.01 ms | 0.05 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.48 ms | 0.50 ms | 0.51 ms | 0.55 ms | 0.49 ms |
| **iterate_mean** | 0.49 ms | 0.49 ms | 0.50 ms | 0.52 ms | 0.49 ms |
| **iterate_median** | 0.49 ms | 0.49 ms | 0.49 ms | 0.52 ms | 0.49 ms |
| **iterate_stddev** | 0.00 ms | 0.01 ms | 0.01 ms | 0.02 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 0.49 ms | 12.27 ms | 11.46 ms | 1.12 ms | 11.60 ms |
| **clear_mean** | 0.49 ms | 12.28 ms | 11.43 ms | 1.13 ms | 11.77 ms |
| **clear_median** | 0.49 ms | 12.28 ms | 11.41 ms | 1.13 ms | 11.80 ms |
| **clear_stddev** | 0.00 ms | 0.09 ms | 0.20 ms | 0.01 ms | 0.17 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (0.49 ms) | **boost::list** (1.09 ms) | **std::forward_list** (12.78 ms) |
| **push_front** | **RG::K::LIST** (0.49 ms) | **boost::list** (1.04 ms) | **std::forward_list** (7.17 ms) |
| **insert_middle** | **RG::K::LIST** (0.37 ms) | **boost::list** (0.71 ms) | **std::forward_list** (3.70 ms) |
| **erase_middle** | **RG::K::LIST** (0.38 ms) | **boost::list** (0.73 ms) | **std::forward_list** (3.84 ms) |
| **iterate** | **RG::K::LIST** (0.48 ms) | **eastl::list** (0.49 ms) | **std::list** (0.50 ms) |
| **clear** | **RG::K::LIST** (0.49 ms) | **boost::list** (1.12 ms) | **std::forward_list** (11.46 ms) |

