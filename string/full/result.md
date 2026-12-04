| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.20 ms | 6.06 ms | 2.44 ms | 2.38 ms |
| **append_char_mean** | 1.16 ms | 2.75 ms | 2.69 ms | 2.49 ms |
| **append_char_median** | 1.16 ms | 2.36 ms | 2.68 ms | 2.42 ms |
| **append_char_stddev** | 0.02 ms | 1.17 ms | 0.16 ms | 0.29 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.36 ms | 3.30 ms | 6.25 ms | 0.59 ms |
| **append_str_mean** | 0.34 ms | 3.20 ms | 7.15 ms | 0.66 ms |
| **append_str_median** | 0.33 ms | 3.25 ms | 7.06 ms | 0.60 ms |
| **append_str_stddev** | 0.02 ms | 0.28 ms | 0.69 ms | 0.16 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.76 ms | 0.02 ms | 1.84 ms | 0.95 ms |
| **construct_mean** | 0.81 ms | 0.02 ms | 2.06 ms | 0.92 ms |
| **construct_median** | 0.83 ms | 0.02 ms | 1.97 ms | 0.91 ms |
| **construct_stddev** | 0.06 ms | 0.00 ms | 0.24 ms | 0.07 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 5.64 ms | 1.12 ms | 1.54 ms | 1.95 ms |
| **copy_mean** | 10.45 ms | 1.59 ms | 1.53 ms | 1.25 ms |
| **copy_median** | 5.29 ms | 1.20 ms | 1.52 ms | 1.18 ms |
| **copy_stddev** | 14.09 ms | 1.23 ms | 0.09 ms | 0.25 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 7.75 ms | 4.98 ms | 85.53 ms | 82.53 ms |
| **find_mean** | 5.24 ms | 4.61 ms | 87.41 ms | 87.92 ms |
| **find_median** | 4.38 ms | 4.54 ms | 84.50 ms | 88.60 ms |
| **find_stddev** | 1.82 ms | 0.41 ms | 8.04 ms | 3.62 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.27 ms |
| **iterate_mean** | 0.27 ms | 0.28 ms | 0.26 ms | 0.26 ms |
| **iterate_median** | 0.27 ms | 0.26 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.02 ms | 0.06 ms | 0.00 ms | 0.01 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.20 ms) | **eastl::string** (2.38 ms) | **boost::string** (2.44 ms) |
| **append_str** | **RG::K::String** (0.36 ms) | **eastl::string** (0.59 ms) | **std::string** (3.30 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.76 ms) | **eastl::string** (0.95 ms) |
| **copy** | **std::string** (1.12 ms) | **boost::string** (1.54 ms) | **eastl::string** (1.95 ms) |
| **find** | **std::string** (4.98 ms) | **RG::K::String** (7.75 ms) | **eastl::string** (82.53 ms) |
| **iterate** | **std::string** (0.25 ms) | **boost::string** (0.25 ms) | **RG::K::String** (0.26 ms) |

