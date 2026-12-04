| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.78 ms | 4.36 ms | 7.90 ms | 0.80 ms |
| **push_back_mean** | 0.72 ms | 4.20 ms | 6.92 ms | 0.73 ms |
| **push_back_median** | 0.71 ms | 4.16 ms | 6.79 ms | 0.74 ms |
| **push_back_stddev** | 0.03 ms | 0.17 ms | 0.87 ms | 0.04 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.75 ms | 0.45 ms | 1.29 ms | 0.46 ms |
| **push_back_reserved_mean** | 0.70 ms | 0.47 ms | 1.29 ms | 0.44 ms |
| **push_back_reserved_median** | 0.70 ms | 0.43 ms | 1.29 ms | 0.43 ms |
| **push_back_reserved_stddev** | 0.05 ms | 0.13 ms | 0.02 ms | 0.04 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.36 ms | 1.33 ms | 1.28 ms | 1.32 ms |
| **iterate_mean** | 1.30 ms | 1.36 ms | 1.30 ms | 1.40 ms |
| **iterate_median** | 1.28 ms | 1.32 ms | 1.30 ms | 1.30 ms |
| **iterate_stddev** | 0.03 ms | 0.11 ms | 0.03 ms | 0.28 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.49 ms | 0.00 ms | 0.19 ms | 0.17 ms |
| **copy_mean** | 2.47 ms | 0.00 ms | 0.18 ms | 0.18 ms |
| **copy_median** | 0.49 ms | 0.00 ms | 0.18 ms | 0.17 ms |
| **copy_stddev** | 4.46 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.79 ms | 4.02 ms | 4.82 ms | 4.02 ms |
| **insert_middle_mean** | 6.86 ms | 4.01 ms | 4.62 ms | 4.45 ms |
| **insert_middle_median** | 4.60 ms | 4.02 ms | 4.61 ms | 4.10 ms |
| **insert_middle_stddev** | 7.44 ms | 0.11 ms | 0.13 ms | 0.92 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.41 ms | 3.96 ms | 4.78 ms | 4.36 ms |
| **erase_middle_mean** | 4.32 ms | 4.23 ms | 4.80 ms | 4.33 ms |
| **erase_middle_median** | 4.29 ms | 4.12 ms | 4.81 ms | 4.31 ms |
| **erase_middle_stddev** | 0.24 ms | 0.23 ms | 0.10 ms | 0.11 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.78 ms) | **eastl::vector** (0.80 ms) | **std::vector** (4.36 ms) |
| **push_back_reserved** | **std::vector** (0.45 ms) | **eastl::vector** (0.46 ms) | **RG::K::Array** (0.75 ms) |
| **iterate** | **boost::vector** (1.28 ms) | **eastl::vector** (1.32 ms) | **std::vector** (1.33 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.17 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.02 ms) | **std::vector** (4.02 ms) | **RG::K::Array** (4.79 ms) |
| **erase_middle** | **std::vector** (3.96 ms) | **eastl::vector** (4.36 ms) | **RG::K::Array** (4.41 ms) |

