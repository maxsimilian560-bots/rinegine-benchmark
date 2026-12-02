| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 8.56 ms | 9.32 ms | 27.24 ms | 9.88 ms | 8.28 ms |
| **insert_mean** | 8.47 ms | 10.65 ms | 26.78 ms | 10.16 ms | 8.19 ms |
| **insert_median** | 8.54 ms | 10.98 ms | 26.56 ms | 9.76 ms | 8.26 ms |
| **insert_stddev** | 0.46 ms | 1.14 ms | 1.93 ms | 1.12 ms | 0.44 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 9.63 ms | 10.89 ms | 32.87 ms | 11.38 ms | 10.06 ms |
| **insert_dup_mean** | 9.97 ms | 10.10 ms | 34.60 ms | 10.85 ms | 11.24 ms |
| **insert_dup_median** | 9.91 ms | 9.99 ms | 34.31 ms | 10.84 ms | 11.04 ms |
| **insert_dup_stddev** | 0.74 ms | 0.64 ms | 1.86 ms | 0.48 ms | 0.70 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 1.01 ms | 0.73 ms | 7.65 ms | 0.48 ms | 0.73 ms |
| **find_mean** | 1.06 ms | 0.74 ms | 7.76 ms | 0.46 ms | 0.81 ms |
| **find_median** | 1.04 ms | 0.73 ms | 7.69 ms | 0.47 ms | 0.81 ms |
| **find_stddev** | 0.06 ms | 0.03 ms | 0.19 ms | 0.02 ms | 0.07 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 1.38 ms | 0.99 ms | 20.81 ms | 0.32 ms | 0.60 ms |
| **find_miss_mean** | 1.29 ms | 0.83 ms | 18.61 ms | 0.35 ms | 0.62 ms |
| **find_miss_median** | 1.31 ms | 0.79 ms | 17.65 ms | 0.36 ms | 0.62 ms |
| **find_miss_stddev** | 0.08 ms | 0.09 ms | 1.68 ms | 0.01 ms | 0.02 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 8.39 ms | 9.45 ms | 29.73 ms | 9.39 ms | 8.55 ms |
| **erase_mean** | 8.51 ms | 10.37 ms | 28.80 ms | 10.25 ms | 9.06 ms |
| **erase_median** | 8.41 ms | 10.28 ms | 28.62 ms | 10.17 ms | 8.86 ms |
| **erase_stddev** | 0.38 ms | 0.82 ms | 0.87 ms | 0.50 ms | 0.59 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **eastl::hash_map** (8.28 ms) | **RG::K::Map** (8.56 ms) | **std::unordered_map** (9.32 ms) |
| **insert_dup** | **RG::K::Map** (9.63 ms) | **eastl::hash_map** (10.06 ms) | **std::unordered_map** (10.89 ms) |
| **find** | **boost::unordered_map** (0.48 ms) | **eastl::hash_map** (0.73 ms) | **std::unordered_map** (0.73 ms) |
| **find_miss** | **boost::unordered_map** (0.32 ms) | **eastl::hash_map** (0.60 ms) | **std::unordered_map** (0.99 ms) |
| **erase** | **RG::K::Map** (8.39 ms) | **eastl::hash_map** (8.55 ms) | **boost::unordered_map** (9.39 ms) |

