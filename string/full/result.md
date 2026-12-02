| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.22 ms | 2.09 ms | 2.51 ms | 2.31 ms |
| **append_char_mean** | 1.20 ms | 2.42 ms | 2.65 ms | 2.27 ms |
| **append_char_median** | 1.20 ms | 2.37 ms | 2.62 ms | 2.28 ms |
| **append_char_stddev** | 0.02 ms | 0.38 ms | 0.16 ms | 0.15 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.31 ms | 2.77 ms | 6.17 ms | 0.57 ms |
| **append_str_mean** | 0.33 ms | 3.15 ms | 6.99 ms | 0.59 ms |
| **append_str_median** | 0.33 ms | 3.02 ms | 6.94 ms | 0.58 ms |
| **append_str_stddev** | 0.02 ms | 0.44 ms | 0.53 ms | 0.04 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.86 ms | 0.04 ms | 1.88 ms | 0.87 ms |
| **construct_mean** | 0.87 ms | 0.02 ms | 2.08 ms | 0.88 ms |
| **construct_median** | 0.87 ms | 0.02 ms | 1.99 ms | 0.88 ms |
| **construct_stddev** | 0.05 ms | 0.01 ms | 0.24 ms | 0.05 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 3.89 ms | 1.02 ms | 1.41 ms | 1.08 ms |
| **copy_mean** | 6.82 ms | 1.02 ms | 1.50 ms | 1.20 ms |
| **copy_median** | 3.74 ms | 1.02 ms | 1.49 ms | 1.15 ms |
| **copy_stddev** | 9.79 ms | 0.05 ms | 0.07 ms | 0.24 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 130.85 ms | 4.57 ms | 90.59 ms | 95.65 ms |
| **find_mean** | 131.76 ms | 4.72 ms | 85.77 ms | 96.77 ms |
| **find_median** | 131.10 ms | 4.62 ms | 85.60 ms | 90.81 ms |
| **find_stddev** | 7.43 ms | 0.27 ms | 2.86 ms | 17.06 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_mean** | 0.25 ms | 0.25 ms | 0.25 ms | 0.27 ms |
| **iterate_median** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.04 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.22 ms) | **std::string** (2.09 ms) | **eastl::string** (2.31 ms) |
| **append_str** | **RG::K::String** (0.31 ms) | **eastl::string** (0.57 ms) | **std::string** (2.77 ms) |
| **construct** | **std::string** (0.04 ms) | **RG::K::String** (0.86 ms) | **eastl::string** (0.87 ms) |
| **copy** | **std::string** (1.02 ms) | **eastl::string** (1.08 ms) | **boost::string** (1.41 ms) |
| **find** | **std::string** (4.57 ms) | **boost::string** (90.59 ms) | **eastl::string** (95.65 ms) |
| **iterate** | **eastl::string** (0.25 ms) | **std::string** (0.25 ms) | **RG::K::String** (0.25 ms) |

