| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.58 ms | 10.43 ms | 26.58 ms | 9.89 ms | 7.42 ms |
| **insert_dup** | 11.72 ms | 9.59 ms | 33.98 ms | 9.65 ms | 10.01 ms |
| **find** | 0.73 ms | 0.77 ms | 10.28 ms | 0.50 ms | 0.76 ms |
| **find_miss** | 0.78 ms | 0.96 ms | 18.05 ms | 0.36 ms | 0.61 ms |
| **erase** | 8.22 ms | 13.69 ms | 28.64 ms | 10.20 ms | 10.10 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.58 ms) | **eastl::hash_map** (7.42 ms) | **boost::unordered_map** (9.89 ms) |
| **insert_dup** | **std::unordered_map** (9.59 ms) | **boost::unordered_map** (9.65 ms) | **eastl::hash_map** (10.01 ms) |
| **find** | **boost::unordered_map** (0.50 ms) | **RG::K::Map** (0.73 ms) | **eastl::hash_map** (0.76 ms) |
| **find_miss** | **boost::unordered_map** (0.36 ms) | **eastl::hash_map** (0.61 ms) | **RG::K::Map** (0.78 ms) |
| **erase** | **RG::K::Map** (8.22 ms) | **eastl::hash_map** (10.10 ms) | **boost::unordered_map** (10.20 ms) |

