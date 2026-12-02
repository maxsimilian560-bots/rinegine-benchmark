| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 7.88 ms | 45.56 ms | 52.69 ms | 4.41 ms | 44.94 ms |
| **push_back_mean** | 8.27 ms | 48.43 ms | 45.13 ms | 4.60 ms | 47.52 ms |
| **push_back_median** | 8.09 ms | 47.13 ms | 44.50 ms | 4.52 ms | 45.25 ms |
| **push_back_stddev** | 0.50 ms | 3.66 ms | 2.88 ms | 0.22 ms | 6.35 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 7.99 ms | 30.05 ms | 31.79 ms | 5.07 ms | 32.65 ms |
| **push_front_mean** | 7.76 ms | 29.80 ms | 33.31 ms | 5.77 ms | 30.94 ms |
| **push_front_median** | 7.85 ms | 30.15 ms | 32.99 ms | 5.38 ms | 30.04 ms |
| **push_front_stddev** | 0.25 ms | 1.40 ms | 4.41 ms | 1.14 ms | 2.36 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 5.78 ms | 16.28 ms | 20.57 ms | 2.78 ms | 15.58 ms |
| **insert_middle_mean** | 4.98 ms | 16.01 ms | 16.96 ms | 2.67 ms | 15.79 ms |
| **insert_middle_median** | 5.07 ms | 15.83 ms | 16.59 ms | 2.63 ms | 15.81 ms |
| **insert_middle_stddev** | 0.46 ms | 0.63 ms | 1.43 ms | 0.29 ms | 0.61 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.65 ms | 21.62 ms | 21.06 ms | 2.89 ms | 18.95 ms |
| **erase_middle_mean** | 4.72 ms | 22.97 ms | 21.38 ms | 2.64 ms | 22.40 ms |
| **erase_middle_median** | 4.62 ms | 23.66 ms | 21.54 ms | 2.49 ms | 22.14 ms |
| **erase_middle_stddev** | 0.27 ms | 1.50 ms | 1.16 ms | 0.43 ms | 2.51 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 2.27 ms | 2.28 ms | 2.46 ms | 1.87 ms | 2.76 ms |
| **iterate_mean** | 2.29 ms | 2.53 ms | 2.64 ms | 1.84 ms | 2.70 ms |
| **iterate_median** | 2.25 ms | 2.55 ms | 2.46 ms | 1.80 ms | 2.69 ms |
| **iterate_stddev** | 0.10 ms | 0.13 ms | 0.63 ms | 0.08 ms | 0.12 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 8.78 ms | 45.67 ms | 43.09 ms | 4.71 ms | 41.96 ms |
| **clear_mean** | 8.55 ms | 44.90 ms | 47.38 ms | 4.83 ms | 42.86 ms |
| **clear_median** | 8.50 ms | 44.87 ms | 43.64 ms | 4.70 ms | 42.36 ms |
| **clear_stddev** | 0.66 ms | 2.58 ms | 8.14 ms | 0.39 ms | 2.58 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (4.41 ms) | **RG::K::LIST** (7.88 ms) | **eastl::list** (44.94 ms) |
| **push_front** | **boost::list** (5.07 ms) | **RG::K::LIST** (7.99 ms) | **std::list** (30.05 ms) |
| **insert_middle** | **boost::list** (2.78 ms) | **RG::K::LIST** (5.78 ms) | **eastl::list** (15.58 ms) |
| **erase_middle** | **boost::list** (2.89 ms) | **RG::K::LIST** (4.65 ms) | **eastl::list** (18.95 ms) |
| **iterate** | **boost::list** (1.87 ms) | **RG::K::LIST** (2.27 ms) | **std::list** (2.28 ms) |
| **clear** | **boost::list** (4.71 ms) | **RG::K::LIST** (8.78 ms) | **eastl::list** (41.96 ms) |

