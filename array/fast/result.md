| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.73 ms | 4.72 ms | 7.98 ms | 0.76 ms |
| **push_back_reserved** | 0.75 ms | 0.48 ms | 1.28 ms | 0.40 ms |
| **iterate** | 1.28 ms | 1.30 ms | 1.29 ms | 1.31 ms |
| **copy** | 12.41 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **insert_middle** | 4.30 ms | 4.11 ms | 5.12 ms | 5.16 ms |
| **erase_middle** | 4.31 ms | 3.95 ms | 4.93 ms | 4.33 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.73 ms) | **eastl::vector** (0.76 ms) | **std::vector** (4.72 ms) |
| **push_back_reserved** | **eastl::vector** (0.40 ms) | **std::vector** (0.48 ms) | **RG::K::Array** (0.75 ms) |
| **iterate** | **RG::K::Array** (1.28 ms) | **boost::vector** (1.29 ms) | **std::vector** (1.30 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.18 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **std::vector** (4.11 ms) | **RG::K::Array** (4.30 ms) | **boost::vector** (5.12 ms) |
| **erase_middle** | **std::vector** (3.95 ms) | **RG::K::Array** (4.31 ms) | **eastl::vector** (4.33 ms) |

