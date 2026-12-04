| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.68 ms | 3.25 ms | 7.81 ms | 0.73 ms |
| **push_back_reserved** | 0.74 ms | 0.45 ms | 1.33 ms | 0.42 ms |
| **iterate** | 1.33 ms | 1.30 ms | 1.34 ms | 1.29 ms |
| **copy** | 2.45 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **insert_middle** | 4.13 ms | 4.19 ms | 5.00 ms | 4.08 ms |
| **erase_middle** | 4.45 ms | 7.91 ms | 5.20 ms | 4.16 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.68 ms) | **eastl::vector** (0.73 ms) | **std::vector** (3.25 ms) |
| **push_back_reserved** | **eastl::vector** (0.42 ms) | **std::vector** (0.45 ms) | **RG::K::Array** (0.74 ms) |
| **iterate** | **eastl::vector** (1.29 ms) | **std::vector** (1.30 ms) | **RG::K::Array** (1.33 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.18 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.08 ms) | **RG::K::Array** (4.13 ms) | **std::vector** (4.19 ms) |
| **erase_middle** | **eastl::vector** (4.16 ms) | **RG::K::Array** (4.45 ms) | **boost::vector** (5.20 ms) |

