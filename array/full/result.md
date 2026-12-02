| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.92 ms | 4.08 ms | 7.71 ms | 0.90 ms |
| **push_back_mean** | 0.89 ms | 4.12 ms | 6.13 ms | 0.84 ms |
| **push_back_median** | 0.88 ms | 4.09 ms | 5.89 ms | 0.82 ms |
| **push_back_stddev** | 0.03 ms | 0.32 ms | 0.61 ms | 0.08 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.94 ms | 0.44 ms | 1.38 ms | 0.44 ms |
| **push_back_reserved_mean** | 1.02 ms | 0.44 ms | 1.40 ms | 0.53 ms |
| **push_back_reserved_median** | 1.02 ms | 0.44 ms | 1.40 ms | 0.51 ms |
| **push_back_reserved_stddev** | 0.09 ms | 0.01 ms | 0.06 ms | 0.08 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.38 ms | 1.35 ms | 1.28 ms | 1.34 ms |
| **iterate_mean** | 1.31 ms | 1.31 ms | 1.29 ms | 1.33 ms |
| **iterate_median** | 1.29 ms | 1.30 ms | 1.29 ms | 1.33 ms |
| **iterate_stddev** | 0.05 ms | 0.03 ms | 0.02 ms | 0.02 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.60 ms | 0.00 ms | 0.21 ms | 0.19 ms |
| **copy_mean** | 0.71 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **copy_median** | 0.55 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **copy_stddev** | 0.50 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.13 ms | 4.35 ms | 4.66 ms | 4.72 ms |
| **insert_middle_mean** | 4.30 ms | 4.30 ms | 4.72 ms | 4.27 ms |
| **insert_middle_median** | 4.23 ms | 4.34 ms | 4.74 ms | 4.15 ms |
| **insert_middle_stddev** | 0.25 ms | 0.15 ms | 0.17 ms | 0.31 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.14 ms | 5.19 ms | 4.90 ms | 4.71 ms |
| **erase_middle_mean** | 4.52 ms | 4.37 ms | 4.90 ms | 4.36 ms |
| **erase_middle_median** | 4.36 ms | 4.42 ms | 4.91 ms | 4.32 ms |
| **erase_middle_stddev** | 0.35 ms | 0.36 ms | 0.12 ms | 0.22 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.90 ms) | **RG::K::Array** (0.92 ms) | **std::vector** (4.08 ms) |
| **push_back_reserved** | **eastl::vector** (0.44 ms) | **std::vector** (0.44 ms) | **RG::K::Array** (0.94 ms) |
| **iterate** | **boost::vector** (1.28 ms) | **eastl::vector** (1.34 ms) | **std::vector** (1.35 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.19 ms) | **boost::vector** (0.21 ms) |
| **insert_middle** | **RG::K::Array** (4.13 ms) | **std::vector** (4.35 ms) | **boost::vector** (4.66 ms) |
| **erase_middle** | **RG::K::Array** (4.14 ms) | **eastl::vector** (4.71 ms) | **boost::vector** (4.90 ms) |

