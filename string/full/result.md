| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.13 ms | 2.20 ms | 2.50 ms | 2.42 ms |
| **append_char_mean** | 1.13 ms | 2.18 ms | 2.75 ms | 2.29 ms |
| **append_char_median** | 1.13 ms | 2.16 ms | 2.72 ms | 2.31 ms |
| **append_char_stddev** | 0.01 ms | 0.15 ms | 0.28 ms | 0.14 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.31 ms | 3.08 ms | 6.06 ms | 0.64 ms |
| **append_str_mean** | 0.34 ms | 2.82 ms | 7.48 ms | 0.62 ms |
| **append_str_median** | 0.33 ms | 2.86 ms | 6.91 ms | 0.62 ms |
| **append_str_stddev** | 0.03 ms | 0.21 ms | 1.42 ms | 0.05 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.75 ms | 0.02 ms | 1.94 ms | 0.86 ms |
| **construct_mean** | 0.79 ms | 0.02 ms | 2.04 ms | 0.93 ms |
| **construct_median** | 0.78 ms | 0.02 ms | 1.96 ms | 0.87 ms |
| **construct_stddev** | 0.04 ms | 0.00 ms | 0.14 ms | 0.18 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 4.13 ms | 1.16 ms | 1.47 ms | 1.30 ms |
| **copy_mean** | 15.72 ms | 1.07 ms | 1.46 ms | 1.10 ms |
| **copy_median** | 4.18 ms | 1.05 ms | 1.48 ms | 1.08 ms |
| **copy_stddev** | 32.22 ms | 0.05 ms | 0.07 ms | 0.10 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 132.23 ms | 4.08 ms | 82.34 ms | 94.52 ms |
| **find_mean** | 128.35 ms | 4.40 ms | 86.19 ms | 87.66 ms |
| **find_median** | 128.64 ms | 4.31 ms | 83.80 ms | 85.42 ms |
| **find_stddev** | 5.35 ms | 0.38 ms | 7.26 ms | 6.01 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_mean** | 0.25 ms | 0.25 ms | 0.26 ms | 0.25 ms |
| **iterate_median** | 0.25 ms | 0.25 ms | 0.26 ms | 0.25 ms |
| **iterate_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.13 ms) | **std::string** (2.20 ms) | **eastl::string** (2.42 ms) |
| **append_str** | **RG::K::String** (0.31 ms) | **eastl::string** (0.64 ms) | **std::string** (3.08 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.75 ms) | **eastl::string** (0.86 ms) |
| **copy** | **std::string** (1.16 ms) | **eastl::string** (1.30 ms) | **boost::string** (1.47 ms) |
| **find** | **std::string** (4.08 ms) | **boost::string** (82.34 ms) | **eastl::string** (94.52 ms) |
| **iterate** | **eastl::string** (0.25 ms) | **std::string** (0.25 ms) | **boost::string** (0.25 ms) |

