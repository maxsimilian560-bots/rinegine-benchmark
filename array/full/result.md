| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.77 ms | 3.39 ms | 6.21 ms | 0.72 ms |
| **push_back_mean** | 0.68 ms | 4.39 ms | 6.33 ms | 0.78 ms |
| **push_back_median** | 0.67 ms | 4.14 ms | 6.06 ms | 0.66 ms |
| **push_back_stddev** | 0.04 ms | 0.83 ms | 0.84 ms | 0.35 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.70 ms | 0.43 ms | 1.29 ms | 0.42 ms |
| **push_back_reserved_mean** | 0.65 ms | 0.42 ms | 1.27 ms | 0.41 ms |
| **push_back_reserved_median** | 0.64 ms | 0.42 ms | 1.26 ms | 0.41 ms |
| **push_back_reserved_stddev** | 0.02 ms | 0.02 ms | 0.03 ms | 0.02 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.26 ms | 1.26 ms | 1.29 ms | 1.27 ms |
| **iterate_mean** | 1.28 ms | 1.41 ms | 1.27 ms | 1.27 ms |
| **iterate_median** | 1.27 ms | 1.27 ms | 1.26 ms | 1.27 ms |
| **iterate_stddev** | 0.02 ms | 0.37 ms | 0.01 ms | 0.02 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.41 ms | 0.00 ms | 0.16 ms | 0.18 ms |
| **copy_mean** | 1.59 ms | 0.00 ms | 0.17 ms | 0.33 ms |
| **copy_median** | 0.39 ms | 0.00 ms | 0.18 ms | 0.18 ms |
| **copy_stddev** | 3.29 ms | 0.00 ms | 0.01 ms | 0.36 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.09 ms | 3.88 ms | 4.93 ms | 3.74 ms |
| **insert_middle_mean** | 3.95 ms | 4.54 ms | 4.45 ms | 4.00 ms |
| **insert_middle_median** | 3.97 ms | 3.89 ms | 4.35 ms | 4.01 ms |
| **insert_middle_stddev** | 0.20 ms | 1.76 ms | 0.23 ms | 0.20 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 3.64 ms | 3.94 ms | 4.99 ms | 5.15 ms |
| **erase_middle_mean** | 4.44 ms | 3.87 ms | 4.56 ms | 4.32 ms |
| **erase_middle_median** | 4.08 ms | 3.83 ms | 4.51 ms | 4.20 ms |
| **erase_middle_stddev** | 0.94 ms | 0.18 ms | 0.27 ms | 0.40 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.72 ms) | **RG::K::Array** (0.77 ms) | **std::vector** (3.39 ms) |
| **push_back_reserved** | **eastl::vector** (0.42 ms) | **std::vector** (0.43 ms) | **RG::K::Array** (0.70 ms) |
| **iterate** | **std::vector** (1.26 ms) | **RG::K::Array** (1.26 ms) | **eastl::vector** (1.27 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.16 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **eastl::vector** (3.74 ms) | **std::vector** (3.88 ms) | **RG::K::Array** (4.09 ms) |
| **erase_middle** | **RG::K::Array** (3.64 ms) | **std::vector** (3.94 ms) | **boost::vector** (4.99 ms) |

