| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.59 ms | 10.48 ms | 25.74 ms | 11.07 ms | 16.80 ms |
| **insert_dup** | 6.59 ms | 9.45 ms | 37.55 ms | 11.81 ms | 10.53 ms |
| **find** | 0.89 ms | 1.09 ms | 10.51 ms | 0.49 ms | 0.81 ms |
| **find_miss** | 1.05 ms | 0.85 ms | 21.47 ms | 0.35 ms | 0.62 ms |
| **erase** | 6.85 ms | 16.15 ms | 29.77 ms | 10.20 ms | 8.91 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.59 ms) | **std::unordered_map** (10.48 ms) | **boost::unordered_map** (11.07 ms) |
| **insert_dup** | **RG::K::Map** (6.59 ms) | **std::unordered_map** (9.45 ms) | **eastl::hash_map** (10.53 ms) |
| **find** | **boost::unordered_map** (0.49 ms) | **eastl::hash_map** (0.81 ms) | **RG::K::Map** (0.89 ms) |
| **find_miss** | **boost::unordered_map** (0.35 ms) | **eastl::hash_map** (0.62 ms) | **std::unordered_map** (0.85 ms) |
| **erase** | **RG::K::Map** (6.85 ms) | **eastl::hash_map** (8.91 ms) | **boost::unordered_map** (10.20 ms) |

