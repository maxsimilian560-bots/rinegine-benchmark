| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 0.47 ms | 13.39 ms | 12.75 ms | 1.06 ms | 13.24 ms |
| **push_front** | 0.47 ms | 7.73 ms | 6.84 ms | 1.03 ms | 7.15 ms |
| **insert_middle** | 0.38 ms | 4.20 ms | 3.77 ms | 0.74 ms | 3.86 ms |
| **erase_middle** | 0.37 ms | 5.63 ms | 5.28 ms | 0.75 ms | 5.31 ms |
| **iterate** | 0.49 ms | 0.50 ms | 0.50 ms | 0.54 ms | 0.50 ms |
| **clear** | 0.50 ms | 12.12 ms | 11.94 ms | 1.13 ms | 11.90 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (0.47 ms) | **boost::list** (1.06 ms) | **std::forward_list** (12.75 ms) |
| **push_front** | **RG::K::LIST** (0.47 ms) | **boost::list** (1.03 ms) | **std::forward_list** (6.84 ms) |
| **insert_middle** | **RG::K::LIST** (0.38 ms) | **boost::list** (0.74 ms) | **std::forward_list** (3.77 ms) |
| **erase_middle** | **RG::K::LIST** (0.37 ms) | **boost::list** (0.75 ms) | **std::forward_list** (5.28 ms) |
| **iterate** | **RG::K::LIST** (0.49 ms) | **eastl::list** (0.50 ms) | **std::list** (0.50 ms) |
| **clear** | **RG::K::LIST** (0.50 ms) | **boost::list** (1.13 ms) | **eastl::list** (11.90 ms) |

