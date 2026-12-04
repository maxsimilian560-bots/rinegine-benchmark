| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.11 ms | 2.18 ms | 2.50 ms | 1.96 ms |
| **append_char_mean** | 1.12 ms | 2.14 ms | 2.64 ms | 2.07 ms |
| **append_char_median** | 1.12 ms | 2.14 ms | 2.57 ms | 2.04 ms |
| **append_char_stddev** | 0.01 ms | 0.17 ms | 0.18 ms | 0.12 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.30 ms | 2.82 ms | 5.99 ms | 0.52 ms |
| **append_str_mean** | 0.33 ms | 3.03 ms | 6.50 ms | 0.54 ms |
| **append_str_median** | 0.34 ms | 2.89 ms | 6.58 ms | 0.54 ms |
| **append_str_stddev** | 0.02 ms | 0.58 ms | 0.48 ms | 0.02 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.78 ms | 0.02 ms | 2.96 ms | 0.97 ms |
| **construct_mean** | 0.80 ms | 0.02 ms | 2.04 ms | 0.87 ms |
| **construct_median** | 0.79 ms | 0.02 ms | 1.96 ms | 0.86 ms |
| **construct_stddev** | 0.06 ms | 0.00 ms | 0.35 ms | 0.08 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 3.74 ms | 0.90 ms | 1.43 ms | 1.04 ms |
| **copy_mean** | 7.41 ms | 1.03 ms | 1.44 ms | 1.06 ms |
| **copy_median** | 3.76 ms | 0.99 ms | 1.43 ms | 1.06 ms |
| **copy_stddev** | 11.47 ms | 0.14 ms | 0.08 ms | 0.05 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 4.06 ms | 4.20 ms | 86.21 ms | 89.52 ms |
| **find_mean** | 4.18 ms | 4.42 ms | 85.78 ms | 93.25 ms |
| **find_median** | 4.14 ms | 4.18 ms | 83.23 ms | 87.70 ms |
| **find_stddev** | 0.20 ms | 0.76 ms | 7.63 ms | 15.41 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.26 ms | 0.25 ms |
| **iterate_mean** | 0.25 ms | 0.26 ms | 0.25 ms | 0.25 ms |
| **iterate_median** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.00 ms | 0.01 ms | 0.00 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.11 ms) | **eastl::string** (1.96 ms) | **std::string** (2.18 ms) |
| **append_str** | **RG::K::String** (0.30 ms) | **eastl::string** (0.52 ms) | **std::string** (2.82 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.78 ms) | **eastl::string** (0.97 ms) |
| **copy** | **std::string** (0.90 ms) | **eastl::string** (1.04 ms) | **boost::string** (1.43 ms) |
| **find** | **RG::K::String** (4.06 ms) | **std::string** (4.20 ms) | **boost::string** (86.21 ms) |
| **iterate** | **eastl::string** (0.25 ms) | **std::string** (0.25 ms) | **boost::string** (0.26 ms) |

