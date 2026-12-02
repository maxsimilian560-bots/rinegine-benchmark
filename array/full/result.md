| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.89 ms | 4.13 ms | 7.04 ms | 0.72 ms |
| **push_back_mean** | 0.92 ms | 4.37 ms | 7.08 ms | 0.73 ms |
| **push_back_median** | 0.87 ms | 4.27 ms | 6.70 ms | 0.72 ms |
| **push_back_stddev** | 0.14 ms | 0.31 ms | 1.14 ms | 0.04 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.93 ms | 0.41 ms | 1.33 ms | 0.47 ms |
| **push_back_reserved_mean** | 0.88 ms | 0.45 ms | 1.36 ms | 0.43 ms |
| **push_back_reserved_median** | 0.89 ms | 0.43 ms | 1.36 ms | 0.44 ms |
| **push_back_reserved_stddev** | 0.03 ms | 0.07 ms | 0.07 ms | 0.02 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.28 ms | 1.29 ms | 1.27 ms | 1.30 ms |
| **iterate_mean** | 1.31 ms | 1.30 ms | 1.39 ms | 1.29 ms |
| **iterate_median** | 1.30 ms | 1.29 ms | 1.31 ms | 1.29 ms |
| **iterate_stddev** | 0.04 ms | 0.03 ms | 0.21 ms | 0.01 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.52 ms | 0.00 ms | 0.17 ms | 0.18 ms |
| **copy_mean** | 0.77 ms | 0.00 ms | 0.21 ms | 0.19 ms |
| **copy_median** | 0.55 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **copy_stddev** | 0.66 ms | 0.00 ms | 0.03 ms | 0.02 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.71 ms | 4.17 ms | 4.58 ms | 4.26 ms |
| **insert_middle_mean** | 4.52 ms | 4.32 ms | 4.96 ms | 4.32 ms |
| **insert_middle_median** | 4.57 ms | 4.27 ms | 4.98 ms | 4.23 ms |
| **insert_middle_stddev** | 0.24 ms | 0.16 ms | 0.23 ms | 0.36 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.39 ms | 4.12 ms | 4.67 ms | 5.04 ms |
| **erase_middle_mean** | 4.78 ms | 4.24 ms | 5.11 ms | 4.62 ms |
| **erase_middle_median** | 4.56 ms | 4.15 ms | 5.05 ms | 4.55 ms |
| **erase_middle_stddev** | 0.66 ms | 0.29 ms | 0.33 ms | 0.33 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.72 ms) | **RG::K::Array** (0.89 ms) | **std::vector** (4.13 ms) |
| **push_back_reserved** | **std::vector** (0.41 ms) | **eastl::vector** (0.47 ms) | **RG::K::Array** (0.93 ms) |
| **iterate** | **boost::vector** (1.27 ms) | **RG::K::Array** (1.28 ms) | **std::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.17 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **std::vector** (4.17 ms) | **eastl::vector** (4.26 ms) | **boost::vector** (4.58 ms) |
| **erase_middle** | **std::vector** (4.12 ms) | **RG::K::Array** (4.39 ms) | **boost::vector** (4.67 ms) |

