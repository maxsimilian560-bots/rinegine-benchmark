| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.65 ms | 3.50 ms | 5.78 ms | 0.70 ms |
| **push_back_reserved** | 0.65 ms | 0.45 ms | 1.29 ms | 0.40 ms |
| **iterate** | 2.15 ms | 1.29 ms | 1.28 ms | 1.26 ms |
| **copy** | 13.28 ms | 0.00 ms | 0.16 ms | 0.18 ms |
| **insert_middle** | 4.01 ms | 4.03 ms | 4.25 ms | 3.76 ms |
| **erase_middle** | 3.96 ms | 4.38 ms | 4.56 ms | 3.70 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.65 ms) | **eastl::vector** (0.70 ms) | **std::vector** (3.50 ms) |
| **push_back_reserved** | **eastl::vector** (0.40 ms) | **std::vector** (0.45 ms) | **RG::K::Array** (0.65 ms) |
| **iterate** | **eastl::vector** (1.26 ms) | **boost::vector** (1.28 ms) | **std::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.16 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **eastl::vector** (3.76 ms) | **RG::K::Array** (4.01 ms) | **std::vector** (4.03 ms) |
| **erase_middle** | **eastl::vector** (3.70 ms) | **RG::K::Array** (3.96 ms) | **std::vector** (4.38 ms) |

