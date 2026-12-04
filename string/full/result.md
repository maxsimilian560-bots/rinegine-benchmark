| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 0.19 ms | 0.89 ms | 1.31 ms | 0.57 ms |
| **append_char_mean** | 0.19 ms | 0.88 ms | 1.32 ms | 0.58 ms |
| **append_char_median** | 0.19 ms | 0.88 ms | 1.32 ms | 0.58 ms |
| **append_char_stddev** | 0.00 ms | 0.01 ms | 0.01 ms | 0.01 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.07 ms | 1.11 ms | 0.78 ms | 0.14 ms |
| **append_str_mean** | 0.07 ms | 1.11 ms | 0.78 ms | 0.13 ms |
| **append_str_median** | 0.07 ms | 1.11 ms | 0.78 ms | 0.13 ms |
| **append_str_stddev** | 0.00 ms | 0.01 ms | 0.01 ms | 0.00 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.24 ms | 0.01 ms | 0.46 ms | 0.25 ms |
| **construct_mean** | 0.24 ms | 0.01 ms | 0.46 ms | 0.25 ms |
| **construct_median** | 0.24 ms | 0.01 ms | 0.47 ms | 0.25 ms |
| **construct_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.44 ms | 0.28 ms | 0.30 ms | 0.31 ms |
| **copy_mean** | 0.45 ms | 0.29 ms | 0.30 ms | 0.30 ms |
| **copy_median** | 0.45 ms | 0.28 ms | 0.30 ms | 0.30 ms |
| **copy_stddev** | 0.00 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.59 ms | 0.57 ms | 24.63 ms | 24.74 ms |
| **find_mean** | 0.59 ms | 0.57 ms | 24.76 ms | 24.83 ms |
| **find_median** | 0.59 ms | 0.57 ms | 24.75 ms | 24.83 ms |
| **find_stddev** | 0.01 ms | 0.01 ms | 0.18 ms | 0.09 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.02 ms | 0.02 ms | 0.02 ms | 0.02 ms |
| **iterate_mean** | 0.02 ms | 0.02 ms | 0.02 ms | 0.02 ms |
| **iterate_median** | 0.02 ms | 0.02 ms | 0.02 ms | 0.02 ms |
| **iterate_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (0.19 ms) | **eastl::string** (0.57 ms) | **std::string** (0.89 ms) |
| **append_str** | **RG::K::String** (0.07 ms) | **eastl::string** (0.14 ms) | **boost::string** (0.78 ms) |
| **construct** | **std::string** (0.01 ms) | **RG::K::String** (0.24 ms) | **eastl::string** (0.25 ms) |
| **copy** | **std::string** (0.28 ms) | **boost::string** (0.30 ms) | **eastl::string** (0.31 ms) |
| **find** | **std::string** (0.57 ms) | **RG::K::String** (0.59 ms) | **boost::string** (24.63 ms) |
| **iterate** | **std::string** (0.02 ms) | **RG::K::String** (0.02 ms) | **boost::string** (0.02 ms) |

