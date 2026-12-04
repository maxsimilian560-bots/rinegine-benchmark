| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 1.05 ms | 2.48 ms | 10.38 ms | 2.31 ms | 1.85 ms |
| **insert_dup** | 1.29 ms | 2.11 ms | 12.18 ms | 2.59 ms | 2.45 ms |
| **find** | 0.18 ms | 0.15 ms | 2.10 ms | 0.11 ms | 0.15 ms |
| **find_miss** | 0.16 ms | 0.19 ms | 11.45 ms | 0.08 ms | 0.14 ms |
| **erase** | 1.25 ms | 2.16 ms | 9.57 ms | 2.47 ms | 1.96 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (1.05 ms) | **eastl::hash_map** (1.85 ms) | **boost::unordered_map** (2.31 ms) |
| **insert_dup** | **RG::K::Map** (1.29 ms) | **std::unordered_map** (2.11 ms) | **eastl::hash_map** (2.45 ms) |
| **find** | **boost::unordered_map** (0.11 ms) | **eastl::hash_map** (0.15 ms) | **std::unordered_map** (0.15 ms) |
| **find_miss** | **boost::unordered_map** (0.08 ms) | **eastl::hash_map** (0.14 ms) | **RG::K::Map** (0.16 ms) |
| **erase** | **RG::K::Map** (1.25 ms) | **eastl::hash_map** (1.96 ms) | **std::unordered_map** (2.16 ms) |

