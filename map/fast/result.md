| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.68 ms | 10.63 ms | 25.25 ms | 8.33 ms | 7.27 ms |
| **insert_dup** | 6.63 ms | 9.04 ms | 31.37 ms | 10.22 ms | 8.98 ms |
| **find** | 0.63 ms | 0.67 ms | 8.74 ms | 0.45 ms | 0.71 ms |
| **find_miss** | 0.62 ms | 0.76 ms | 25.42 ms | 0.32 ms | 0.60 ms |
| **erase** | 6.00 ms | 8.84 ms | 38.95 ms | 10.21 ms | 8.79 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.68 ms) | **eastl::hash_map** (7.27 ms) | **boost::unordered_map** (8.33 ms) |
| **insert_dup** | **RG::K::Map** (6.63 ms) | **eastl::hash_map** (8.98 ms) | **std::unordered_map** (9.04 ms) |
| **find** | **boost::unordered_map** (0.45 ms) | **RG::K::Map** (0.63 ms) | **std::unordered_map** (0.67 ms) |
| **find_miss** | **boost::unordered_map** (0.32 ms) | **eastl::hash_map** (0.60 ms) | **RG::K::Map** (0.62 ms) |
| **erase** | **RG::K::Map** (6.00 ms) | **eastl::hash_map** (8.79 ms) | **std::unordered_map** (8.84 ms) |

