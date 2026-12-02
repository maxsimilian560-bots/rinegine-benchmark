| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.94 ms | 3.85 ms | 6.46 ms | 0.74 ms |
| **push_back_reserved** | 0.86 ms | 0.44 ms | 1.35 ms | 0.41 ms |
| **iterate** | 1.26 ms | 1.29 ms | 1.29 ms | 1.27 ms |
| **copy** | 3.39 ms | 0.00 ms | 0.17 ms | 0.18 ms |
| **insert_middle** | 4.08 ms | 4.13 ms | 4.90 ms | 4.11 ms |
| **erase_middle** | 4.39 ms | 4.32 ms | 4.86 ms | 4.13 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.74 ms) | **RG::K::Array** (0.94 ms) | **std::vector** (3.85 ms) |
| **push_back_reserved** | **eastl::vector** (0.41 ms) | **std::vector** (0.44 ms) | **RG::K::Array** (0.86 ms) |
| **iterate** | **RG::K::Array** (1.26 ms) | **eastl::vector** (1.27 ms) | **boost::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.17 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **RG::K::Array** (4.08 ms) | **eastl::vector** (4.11 ms) | **std::vector** (4.13 ms) |
| **erase_middle** | **eastl::vector** (4.13 ms) | **std::vector** (4.32 ms) | **RG::K::Array** (4.39 ms) |

