| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.15 ms | 1.51 ms | 2.43 ms | 0.16 ms |
| **push_back_reserved** | 0.15 ms | 0.13 ms | 0.25 ms | 0.13 ms |
| **iterate** | 0.12 ms | 0.13 ms | 0.13 ms | 0.12 ms |
| **copy** | 0.07 ms | 0.00 ms | 0.04 ms | 0.04 ms |
| **insert_middle** | 0.45 ms | 0.46 ms | 0.54 ms | 0.47 ms |
| **erase_middle** | 0.38 ms | 0.39 ms | 0.47 ms | 0.39 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.15 ms) | **eastl::vector** (0.16 ms) | **std::vector** (1.51 ms) |
| **push_back_reserved** | **std::vector** (0.13 ms) | **eastl::vector** (0.13 ms) | **RG::K::Array** (0.15 ms) |
| **iterate** | **RG::K::Array** (0.12 ms) | **eastl::vector** (0.12 ms) | **std::vector** (0.13 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.04 ms) | **eastl::vector** (0.04 ms) |
| **insert_middle** | **RG::K::Array** (0.45 ms) | **std::vector** (0.46 ms) | **eastl::vector** (0.47 ms) |
| **erase_middle** | **RG::K::Array** (0.38 ms) | **std::vector** (0.39 ms) | **eastl::vector** (0.39 ms) |

