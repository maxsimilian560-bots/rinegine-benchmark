| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 7.74 ms | 15.84 ms | 25.24 ms | 9.32 ms | 8.25 ms |
| **insert_mean** | 8.14 ms | 11.53 ms | 26.23 ms | 10.19 ms | 7.95 ms |
| **insert_median** | 8.01 ms | 11.20 ms | 25.67 ms | 10.11 ms | 7.92 ms |
| **insert_stddev** | 0.61 ms | 1.64 ms | 1.48 ms | 0.87 ms | 0.24 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 8.55 ms | 10.88 ms | 41.29 ms | 12.55 ms | 9.63 ms |
| **insert_dup_mean** | 9.31 ms | 10.65 ms | 43.26 ms | 11.81 ms | 10.51 ms |
| **insert_dup_median** | 9.22 ms | 10.02 ms | 44.10 ms | 11.93 ms | 10.51 ms |
| **insert_dup_stddev** | 0.68 ms | 1.77 ms | 1.98 ms | 0.77 ms | 0.85 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 1.50 ms | 0.72 ms | 11.24 ms | 0.57 ms | 0.88 ms |
| **find_mean** | 1.31 ms | 0.76 ms | 9.43 ms | 0.49 ms | 0.81 ms |
| **find_median** | 1.21 ms | 0.76 ms | 9.09 ms | 0.49 ms | 0.77 ms |
| **find_stddev** | 0.34 ms | 0.05 ms | 0.80 ms | 0.03 ms | 0.11 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 1.30 ms | 0.77 ms | 24.95 ms | 0.35 ms | 0.71 ms |
| **find_miss_mean** | 1.43 ms | 0.82 ms | 21.82 ms | 0.37 ms | 0.68 ms |
| **find_miss_median** | 1.35 ms | 0.81 ms | 20.92 ms | 0.37 ms | 0.66 ms |
| **find_miss_stddev** | 0.24 ms | 0.04 ms | 2.34 ms | 0.02 ms | 0.09 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 8.65 ms | 10.59 ms | 36.33 ms | 10.00 ms | 9.28 ms |
| **erase_mean** | 9.17 ms | 10.09 ms | 35.85 ms | 9.96 ms | 8.98 ms |
| **erase_median** | 9.05 ms | 9.99 ms | 36.07 ms | 9.95 ms | 8.88 ms |
| **erase_stddev** | 0.89 ms | 0.46 ms | 2.20 ms | 0.56 ms | 1.19 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.74 ms) | **eastl::hash_map** (8.25 ms) | **boost::unordered_map** (9.32 ms) |
| **insert_dup** | **RG::K::Map** (8.55 ms) | **eastl::hash_map** (9.63 ms) | **std::unordered_map** (10.88 ms) |
| **find** | **boost::unordered_map** (0.57 ms) | **std::unordered_map** (0.72 ms) | **eastl::hash_map** (0.88 ms) |
| **find_miss** | **boost::unordered_map** (0.35 ms) | **eastl::hash_map** (0.71 ms) | **std::unordered_map** (0.77 ms) |
| **erase** | **RG::K::Map** (8.65 ms) | **eastl::hash_map** (9.28 ms) | **boost::unordered_map** (10.00 ms) |

