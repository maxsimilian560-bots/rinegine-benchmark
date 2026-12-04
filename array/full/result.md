| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.15 ms | 1.48 ms | 2.29 ms | 0.16 ms |
| **push_back_mean** | 0.15 ms | 1.50 ms | 2.08 ms | 0.16 ms |
| **push_back_median** | 0.15 ms | 1.50 ms | 2.05 ms | 0.17 ms |
| **push_back_stddev** | 0.00 ms | 0.02 ms | 0.34 ms | 0.00 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.15 ms | 0.13 ms | 0.26 ms | 0.13 ms |
| **push_back_reserved_mean** | 0.15 ms | 0.13 ms | 0.26 ms | 0.13 ms |
| **push_back_reserved_median** | 0.15 ms | 0.13 ms | 0.26 ms | 0.13 ms |
| **push_back_reserved_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.12 ms | 0.12 ms | 0.13 ms | 0.12 ms |
| **iterate_mean** | 0.12 ms | 0.12 ms | 0.13 ms | 0.12 ms |
| **iterate_median** | 0.12 ms | 0.12 ms | 0.13 ms | 0.12 ms |
| **iterate_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.08 ms | 0.00 ms | 0.04 ms | 0.04 ms |
| **copy_mean** | 0.08 ms | 0.00 ms | 0.04 ms | 0.04 ms |
| **copy_median** | 0.08 ms | 0.00 ms | 0.04 ms | 0.04 ms |
| **copy_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 0.45 ms | 0.46 ms | 0.53 ms | 0.47 ms |
| **insert_middle_mean** | 0.45 ms | 0.47 ms | 0.53 ms | 0.46 ms |
| **insert_middle_median** | 0.45 ms | 0.47 ms | 0.53 ms | 0.46 ms |
| **insert_middle_stddev** | 0.00 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 0.39 ms | 0.39 ms | 0.47 ms | 0.40 ms |
| **erase_middle_mean** | 0.39 ms | 0.39 ms | 0.48 ms | 0.39 ms |
| **erase_middle_median** | 0.39 ms | 0.39 ms | 0.48 ms | 0.39 ms |
| **erase_middle_stddev** | 0.00 ms | 0.00 ms | 0.01 ms | 0.00 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.15 ms) | **eastl::vector** (0.16 ms) | **std::vector** (1.48 ms) |
| **push_back_reserved** | **eastl::vector** (0.13 ms) | **std::vector** (0.13 ms) | **RG::K::Array** (0.15 ms) |
| **iterate** | **RG::K::Array** (0.12 ms) | **eastl::vector** (0.12 ms) | **std::vector** (0.12 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.04 ms) | **boost::vector** (0.04 ms) |
| **insert_middle** | **RG::K::Array** (0.45 ms) | **std::vector** (0.46 ms) | **eastl::vector** (0.47 ms) |
| **erase_middle** | **RG::K::Array** (0.39 ms) | **std::vector** (0.39 ms) | **eastl::vector** (0.40 ms) |

