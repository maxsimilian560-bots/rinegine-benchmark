| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 1.09 ms | 2.03 ms | 9.13 ms | 2.35 ms | 1.91 ms |
| **insert_mean** | 1.10 ms | 2.27 ms | 10.51 ms | 2.37 ms | 1.85 ms |
| **insert_median** | 1.10 ms | 2.43 ms | 10.59 ms | 2.37 ms | 1.85 ms |
| **insert_stddev** | 0.02 ms | 0.21 ms | 0.69 ms | 0.02 ms | 0.03 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 1.27 ms | 2.14 ms | 11.36 ms | 2.56 ms | 2.39 ms |
| **insert_dup_mean** | 1.28 ms | 2.17 ms | 12.11 ms | 2.51 ms | 2.38 ms |
| **insert_dup_median** | 1.28 ms | 2.16 ms | 11.56 ms | 2.49 ms | 2.39 ms |
| **insert_dup_stddev** | 0.02 ms | 0.02 ms | 0.97 ms | 0.06 ms | 0.05 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.17 ms | 0.14 ms | 2.10 ms | 0.10 ms | 0.14 ms |
| **find_mean** | 0.17 ms | 0.15 ms | 2.11 ms | 0.11 ms | 0.14 ms |
| **find_median** | 0.17 ms | 0.15 ms | 2.11 ms | 0.11 ms | 0.14 ms |
| **find_stddev** | 0.00 ms | 0.00 ms | 0.05 ms | 0.00 ms | 0.00 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.18 ms | 0.18 ms | 7.88 ms | 0.08 ms | 0.14 ms |
| **find_miss_mean** | 0.18 ms | 0.18 ms | 9.16 ms | 0.08 ms | 0.14 ms |
| **find_miss_median** | 0.18 ms | 0.18 ms | 7.89 ms | 0.08 ms | 0.14 ms |
| **find_miss_stddev** | 0.00 ms | 0.00 ms | 1.69 ms | 0.00 ms | 0.00 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 1.18 ms | 2.09 ms | 8.82 ms | 2.38 ms | 1.88 ms |
| **erase_mean** | 1.21 ms | 2.07 ms | 9.26 ms | 2.41 ms | 1.88 ms |
| **erase_median** | 1.22 ms | 2.08 ms | 8.84 ms | 2.39 ms | 1.88 ms |
| **erase_stddev** | 0.03 ms | 0.02 ms | 0.73 ms | 0.04 ms | 0.03 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (1.09 ms) | **eastl::hash_map** (1.91 ms) | **std::unordered_map** (2.03 ms) |
| **insert_dup** | **RG::K::Map** (1.27 ms) | **std::unordered_map** (2.14 ms) | **eastl::hash_map** (2.39 ms) |
| **find** | **boost::unordered_map** (0.10 ms) | **eastl::hash_map** (0.14 ms) | **std::unordered_map** (0.14 ms) |
| **find_miss** | **boost::unordered_map** (0.08 ms) | **eastl::hash_map** (0.14 ms) | **RG::K::Map** (0.18 ms) |
| **erase** | **RG::K::Map** (1.18 ms) | **eastl::hash_map** (1.88 ms) | **std::unordered_map** (2.09 ms) |

