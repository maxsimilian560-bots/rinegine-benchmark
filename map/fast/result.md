| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 9.39 ms | 10.80 ms | 26.28 ms | 9.92 ms | 8.36 ms |
| **insert_dup** | 9.30 ms | 10.19 ms | 33.71 ms | 10.58 ms | 11.47 ms |
| **find** | 1.03 ms | 0.72 ms | 8.58 ms | 0.44 ms | 0.79 ms |
| **find_miss** | 2.04 ms | 0.82 ms | 13.33 ms | 0.36 ms | 0.68 ms |
| **erase** | 9.58 ms | 11.17 ms | 29.66 ms | 10.57 ms | 8.65 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **eastl::hash_map** (8.36 ms) | **RG::K::Map** (9.39 ms) | **boost::unordered_map** (9.92 ms) |
| **insert_dup** | **RG::K::Map** (9.30 ms) | **std::unordered_map** (10.19 ms) | **boost::unordered_map** (10.58 ms) |
| **find** | **boost::unordered_map** (0.44 ms) | **std::unordered_map** (0.72 ms) | **eastl::hash_map** (0.79 ms) |
| **find_miss** | **boost::unordered_map** (0.36 ms) | **eastl::hash_map** (0.68 ms) | **std::unordered_map** (0.82 ms) |
| **erase** | **eastl::hash_map** (8.65 ms) | **RG::K::Map** (9.58 ms) | **boost::unordered_map** (10.57 ms) |

