| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.74 ms | 4.42 ms | 7.91 ms | 0.67 ms |
| **push_back_mean** | 0.74 ms | 5.25 ms | 7.16 ms | 0.75 ms |
| **push_back_median** | 0.70 ms | 4.65 ms | 7.12 ms | 0.76 ms |
| **push_back_stddev** | 0.16 ms | 1.35 ms | 1.21 ms | 0.05 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.93 ms | 0.66 ms | 1.38 ms | 0.65 ms |
| **push_back_reserved_mean** | 0.79 ms | 0.50 ms | 1.50 ms | 0.47 ms |
| **push_back_reserved_median** | 0.75 ms | 0.47 ms | 1.38 ms | 0.44 ms |
| **push_back_reserved_stddev** | 0.09 ms | 0.09 ms | 0.36 ms | 0.08 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.52 ms | 1.27 ms | 1.32 ms | 1.30 ms |
| **iterate_mean** | 1.35 ms | 1.29 ms | 1.31 ms | 1.32 ms |
| **iterate_median** | 1.31 ms | 1.28 ms | 1.30 ms | 1.32 ms |
| **iterate_stddev** | 0.08 ms | 0.02 ms | 0.04 ms | 0.05 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.41 ms | 0.00 ms | 0.18 ms | 0.19 ms |
| **copy_mean** | 0.74 ms | 0.00 ms | 0.20 ms | 0.19 ms |
| **copy_median** | 0.49 ms | 0.00 ms | 0.18 ms | 0.19 ms |
| **copy_stddev** | 0.82 ms | 0.00 ms | 0.07 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 8.69 ms | 4.42 ms | 4.93 ms | 4.10 ms |
| **insert_middle_mean** | 4.68 ms | 4.66 ms | 5.07 ms | 4.82 ms |
| **insert_middle_median** | 4.18 ms | 4.13 ms | 5.01 ms | 4.22 ms |
| **insert_middle_stddev** | 1.46 ms | 1.35 ms | 0.47 ms | 1.88 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.44 ms | 4.33 ms | 4.75 ms | 4.18 ms |
| **erase_middle_mean** | 4.23 ms | 4.41 ms | 4.92 ms | 4.22 ms |
| **erase_middle_median** | 4.23 ms | 4.40 ms | 4.88 ms | 4.19 ms |
| **erase_middle_stddev** | 0.24 ms | 0.15 ms | 0.22 ms | 0.15 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.67 ms) | **RG::K::Array** (0.74 ms) | **std::vector** (4.42 ms) |
| **push_back_reserved** | **eastl::vector** (0.65 ms) | **std::vector** (0.66 ms) | **RG::K::Array** (0.93 ms) |
| **iterate** | **std::vector** (1.27 ms) | **eastl::vector** (1.30 ms) | **boost::vector** (1.32 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.18 ms) | **eastl::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.10 ms) | **std::vector** (4.42 ms) | **boost::vector** (4.93 ms) |
| **erase_middle** | **eastl::vector** (4.18 ms) | **std::vector** (4.33 ms) | **RG::K::Array** (4.44 ms) |

