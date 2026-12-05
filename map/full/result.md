| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 7.73 ms | 10.00 ms | 24.39 ms | 9.74 ms | 8.32 ms |
| **insert_mean** | 7.92 ms | 12.04 ms | 25.89 ms | 9.83 ms | 9.27 ms |
| **insert_median** | 7.98 ms | 10.72 ms | 25.49 ms | 9.65 ms | 8.92 ms |
| **insert_stddev** | 0.54 ms | 3.37 ms | 1.33 ms | 0.54 ms | 1.23 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 7.72 ms | 10.20 ms | 32.49 ms | 9.75 ms | 9.67 ms |
| **insert_dup_mean** | 7.55 ms | 9.70 ms | 32.73 ms | 12.41 ms | 10.23 ms |
| **insert_dup_median** | 7.48 ms | 9.63 ms | 32.62 ms | 11.15 ms | 10.04 ms |
| **insert_dup_stddev** | 0.74 ms | 0.52 ms | 1.14 ms | 3.18 ms | 0.55 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.74 ms | 0.77 ms | 8.46 ms | 0.53 ms | 0.72 ms |
| **find_mean** | 0.69 ms | 0.80 ms | 9.03 ms | 0.51 ms | 0.76 ms |
| **find_median** | 0.67 ms | 0.79 ms | 8.38 ms | 0.50 ms | 0.76 ms |
| **find_stddev** | 0.06 ms | 0.05 ms | 1.84 ms | 0.06 ms | 0.03 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.78 ms | 0.81 ms | 25.17 ms | 0.39 ms | 0.64 ms |
| **find_miss_mean** | 0.86 ms | 0.79 ms | 25.97 ms | 0.39 ms | 0.64 ms |
| **find_miss_median** | 0.78 ms | 0.79 ms | 25.71 ms | 0.35 ms | 0.64 ms |
| **find_miss_stddev** | 0.19 ms | 0.02 ms | 1.42 ms | 0.09 ms | 0.02 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 8.61 ms | 9.71 ms | 32.60 ms | 9.40 ms | 8.14 ms |
| **erase_mean** | 6.88 ms | 9.81 ms | 31.67 ms | 11.72 ms | 8.28 ms |
| **erase_median** | 6.74 ms | 9.73 ms | 32.06 ms | 11.94 ms | 8.09 ms |
| **erase_stddev** | 0.77 ms | 0.51 ms | 1.36 ms | 1.41 ms | 0.56 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.73 ms) | **eastl::hash_map** (8.32 ms) | **boost::unordered_map** (9.74 ms) |
| **insert_dup** | **RG::K::Map** (7.72 ms) | **eastl::hash_map** (9.67 ms) | **boost::unordered_map** (9.75 ms) |
| **find** | **boost::unordered_map** (0.53 ms) | **eastl::hash_map** (0.72 ms) | **RG::K::Map** (0.74 ms) |
| **find_miss** | **boost::unordered_map** (0.39 ms) | **eastl::hash_map** (0.64 ms) | **RG::K::Map** (0.78 ms) |
| **erase** | **eastl::hash_map** (8.14 ms) | **RG::K::Map** (8.61 ms) | **boost::unordered_map** (9.40 ms) |

