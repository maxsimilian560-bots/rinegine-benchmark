| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.22 ms | 2.58 ms | 2.93 ms | 2.21 ms |
| **append_char_mean** | 1.20 ms | 2.93 ms | 2.91 ms | 2.42 ms |
| **append_char_median** | 1.19 ms | 2.60 ms | 2.93 ms | 2.44 ms |
| **append_char_stddev** | 0.06 ms | 0.90 ms | 0.13 ms | 0.16 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.33 ms | 2.87 ms | 7.03 ms | 0.64 ms |
| **append_str_mean** | 0.36 ms | 3.27 ms | 7.60 ms | 0.60 ms |
| **append_str_median** | 0.35 ms | 3.23 ms | 7.43 ms | 0.60 ms |
| **append_str_stddev** | 0.02 ms | 0.35 ms | 0.63 ms | 0.03 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.35 ms | 0.02 ms | 1.95 ms | 0.97 ms |
| **construct_mean** | 0.31 ms | 0.02 ms | 2.08 ms | 0.95 ms |
| **construct_median** | 0.28 ms | 0.02 ms | 1.98 ms | 0.91 ms |
| **construct_stddev** | 0.07 ms | 0.00 ms | 0.20 ms | 0.12 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 6.53 ms | 1.04 ms | 1.40 ms | 2.35 ms |
| **copy_mean** | 20.86 ms | 1.21 ms | 1.60 ms | 1.70 ms |
| **copy_median** | 5.41 ms | 1.13 ms | 1.58 ms | 1.19 ms |
| **copy_stddev** | 33.05 ms | 0.22 ms | 0.16 ms | 1.34 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 6.12 ms | 5.00 ms | 108.88 ms | 92.57 ms |
| **find_mean** | 5.06 ms | 5.24 ms | 110.93 ms | 98.98 ms |
| **find_median** | 4.86 ms | 5.02 ms | 105.00 ms | 98.08 ms |
| **find_stddev** | 0.73 ms | 0.86 ms | 27.27 ms | 5.80 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.25 ms | 0.26 ms | 0.26 ms | 0.28 ms |
| **iterate_mean** | 0.27 ms | 0.26 ms | 0.26 ms | 0.27 ms |
| **iterate_median** | 0.26 ms | 0.26 ms | 0.26 ms | 0.27 ms |
| **iterate_stddev** | 0.02 ms | 0.01 ms | 0.01 ms | 0.03 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.22 ms) | **eastl::string** (2.21 ms) | **std::string** (2.58 ms) |
| **append_str** | **RG::K::String** (0.33 ms) | **eastl::string** (0.64 ms) | **std::string** (2.87 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.35 ms) | **eastl::string** (0.97 ms) |
| **copy** | **std::string** (1.04 ms) | **boost::string** (1.40 ms) | **eastl::string** (2.35 ms) |
| **find** | **std::string** (5.00 ms) | **RG::K::String** (6.12 ms) | **eastl::string** (92.57 ms) |
| **iterate** | **RG::K::String** (0.25 ms) | **boost::string** (0.26 ms) | **std::string** (0.26 ms) |

