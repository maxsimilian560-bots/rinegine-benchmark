| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.86 ms | 4.28 ms | 6.44 ms | 0.72 ms |
| **push_back_reserved** | 0.89 ms | 0.44 ms | 1.32 ms | 0.42 ms |
| **iterate** | 1.27 ms | 1.29 ms | 1.28 ms | 1.26 ms |
| **copy** | 1.85 ms | 0.00 ms | 0.18 ms | 0.17 ms |
| **insert_middle** | 4.10 ms | 4.02 ms | 4.74 ms | 4.21 ms |
| **erase_middle** | 4.23 ms | 4.14 ms | 4.90 ms | 4.28 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.72 ms) | **RG::K::Array** (0.86 ms) | **std::vector** (4.28 ms) |
| **push_back_reserved** | **eastl::vector** (0.42 ms) | **std::vector** (0.44 ms) | **RG::K::Array** (0.89 ms) |
| **iterate** | **eastl::vector** (1.26 ms) | **RG::K::Array** (1.27 ms) | **boost::vector** (1.28 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.17 ms) | **boost::vector** (0.18 ms) |
| **insert_middle** | **std::vector** (4.02 ms) | **RG::K::Array** (4.10 ms) | **eastl::vector** (4.21 ms) |
| **erase_middle** | **std::vector** (4.14 ms) | **RG::K::Array** (4.23 ms) | **eastl::vector** (4.28 ms) |

