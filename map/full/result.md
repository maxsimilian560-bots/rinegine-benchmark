| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 7.20 ms | 9.18 ms | 24.35 ms | 8.94 ms | 8.12 ms |
| **insert_mean** | 6.80 ms | 9.93 ms | 24.31 ms | 8.98 ms | 8.87 ms |
| **insert_median** | 6.45 ms | 9.87 ms | 23.80 ms | 8.94 ms | 8.16 ms |
| **insert_stddev** | 1.54 ms | 0.82 ms | 1.25 ms | 0.37 ms | 1.66 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 6.64 ms | 9.72 ms | 31.59 ms | 9.14 ms | 12.08 ms |
| **insert_dup_mean** | 6.79 ms | 9.20 ms | 33.29 ms | 9.86 ms | 11.76 ms |
| **insert_dup_median** | 6.52 ms | 9.05 ms | 32.18 ms | 9.83 ms | 11.62 ms |
| **insert_dup_stddev** | 0.58 ms | 0.34 ms | 2.60 ms | 0.46 ms | 0.39 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.68 ms | 0.70 ms | 8.93 ms | 0.58 ms | 0.79 ms |
| **find_mean** | 0.70 ms | 0.70 ms | 7.80 ms | 0.70 ms | 0.83 ms |
| **find_median** | 0.68 ms | 0.70 ms | 7.83 ms | 0.74 ms | 0.83 ms |
| **find_stddev** | 0.11 ms | 0.04 ms | 0.51 ms | 0.11 ms | 0.07 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.69 ms | 0.85 ms | 15.38 ms | 0.32 ms | 0.66 ms |
| **find_miss_mean** | 0.77 ms | 0.81 ms | 18.20 ms | 0.35 ms | 0.61 ms |
| **find_miss_median** | 0.73 ms | 0.81 ms | 17.80 ms | 0.35 ms | 0.61 ms |
| **find_miss_stddev** | 0.18 ms | 0.04 ms | 2.35 ms | 0.02 ms | 0.02 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 7.39 ms | 10.60 ms | 30.14 ms | 9.86 ms | 8.60 ms |
| **erase_mean** | 8.28 ms | 11.79 ms | 29.35 ms | 10.62 ms | 8.37 ms |
| **erase_median** | 7.50 ms | 10.54 ms | 29.69 ms | 10.45 ms | 8.36 ms |
| **erase_stddev** | 1.49 ms | 2.76 ms | 1.27 ms | 0.89 ms | 0.63 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.20 ms) | **eastl::hash_map** (8.12 ms) | **boost::unordered_map** (8.94 ms) |
| **insert_dup** | **RG::K::Map** (6.64 ms) | **boost::unordered_map** (9.14 ms) | **std::unordered_map** (9.72 ms) |
| **find** | **boost::unordered_map** (0.58 ms) | **RG::K::Map** (0.68 ms) | **std::unordered_map** (0.70 ms) |
| **find_miss** | **boost::unordered_map** (0.32 ms) | **eastl::hash_map** (0.66 ms) | **RG::K::Map** (0.69 ms) |
| **erase** | **RG::K::Map** (7.39 ms) | **eastl::hash_map** (8.60 ms) | **boost::unordered_map** (9.86 ms) |

