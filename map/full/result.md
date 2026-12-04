| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.68 ms | 8.55 ms | 26.21 ms | 9.47 ms | 8.43 ms |
| **insert_mean** | 7.24 ms | 9.93 ms | 25.44 ms | 10.20 ms | 11.01 ms |
| **insert_median** | 6.67 ms | 9.86 ms | 24.93 ms | 10.11 ms | 10.36 ms |
| **insert_stddev** | 1.99 ms | 1.21 ms | 1.85 ms | 1.01 ms | 3.07 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 8.18 ms | 13.31 ms | 38.67 ms | 11.05 ms | 11.63 ms |
| **insert_dup_mean** | 9.97 ms | 11.30 ms | 40.04 ms | 12.27 ms | 11.98 ms |
| **insert_dup_median** | 8.82 ms | 10.96 ms | 39.93 ms | 12.06 ms | 11.71 ms |
| **insert_dup_stddev** | 2.85 ms | 0.95 ms | 3.90 ms | 1.19 ms | 1.44 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 1.04 ms | 0.85 ms | 11.76 ms | 0.51 ms | 0.87 ms |
| **find_mean** | 0.89 ms | 1.02 ms | 11.60 ms | 0.51 ms | 0.85 ms |
| **find_median** | 0.87 ms | 0.93 ms | 11.51 ms | 0.50 ms | 0.77 ms |
| **find_stddev** | 0.09 ms | 0.38 ms | 1.52 ms | 0.03 ms | 0.13 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.78 ms | 0.73 ms | 25.03 ms | 0.44 ms | 0.59 ms |
| **find_miss_mean** | 0.78 ms | 0.81 ms | 25.63 ms | 0.38 ms | 0.65 ms |
| **find_miss_median** | 0.75 ms | 0.80 ms | 25.73 ms | 0.37 ms | 0.65 ms |
| **find_miss_stddev** | 0.07 ms | 0.09 ms | 0.67 ms | 0.04 ms | 0.05 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 6.61 ms | 9.38 ms | 35.05 ms | 10.14 ms | 8.90 ms |
| **erase_mean** | 6.87 ms | 10.63 ms | 36.71 ms | 9.64 ms | 8.64 ms |
| **erase_median** | 6.78 ms | 10.73 ms | 34.97 ms | 9.48 ms | 8.67 ms |
| **erase_stddev** | 0.38 ms | 0.97 ms | 7.13 ms | 0.87 ms | 0.73 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.68 ms) | **eastl::hash_map** (8.43 ms) | **std::unordered_map** (8.55 ms) |
| **insert_dup** | **RG::K::Map** (8.18 ms) | **boost::unordered_map** (11.05 ms) | **eastl::hash_map** (11.63 ms) |
| **find** | **boost::unordered_map** (0.51 ms) | **std::unordered_map** (0.85 ms) | **eastl::hash_map** (0.87 ms) |
| **find_miss** | **boost::unordered_map** (0.44 ms) | **eastl::hash_map** (0.59 ms) | **std::unordered_map** (0.73 ms) |
| **erase** | **RG::K::Map** (6.61 ms) | **eastl::hash_map** (8.90 ms) | **std::unordered_map** (9.38 ms) |

