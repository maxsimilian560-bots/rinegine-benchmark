| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 8.84 ms | 9.76 ms | 24.80 ms | 9.78 ms | 13.47 ms |
| **insert_dup** | 9.45 ms | 10.23 ms | 33.22 ms | 11.49 ms | 11.47 ms |
| **find** | 1.03 ms | 0.76 ms | 8.03 ms | 0.48 ms | 0.74 ms |
| **find_miss** | 1.41 ms | 0.91 ms | 18.40 ms | 0.45 ms | 0.64 ms |
| **erase** | 9.44 ms | 10.06 ms | 28.63 ms | 9.54 ms | 8.39 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (8.84 ms) | **std::unordered_map** (9.76 ms) | **boost::unordered_map** (9.78 ms) |
| **insert_dup** | **RG::K::Map** (9.45 ms) | **std::unordered_map** (10.23 ms) | **eastl::hash_map** (11.47 ms) |
| **find** | **boost::unordered_map** (0.48 ms) | **eastl::hash_map** (0.74 ms) | **std::unordered_map** (0.76 ms) |
| **find_miss** | **boost::unordered_map** (0.45 ms) | **eastl::hash_map** (0.64 ms) | **std::unordered_map** (0.91 ms) |
| **erase** | **eastl::hash_map** (8.39 ms) | **RG::K::Map** (9.44 ms) | **boost::unordered_map** (9.54 ms) |

