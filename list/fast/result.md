| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 11.08 ms | 47.20 ms | 44.80 ms | 5.38 ms | 47.33 ms |
| **push_front** | 8.25 ms | 33.49 ms | 38.14 ms | 4.94 ms | 28.75 ms |
| **insert_middle** | 6.10 ms | 14.69 ms | 14.77 ms | 2.48 ms | 15.69 ms |
| **erase_middle** | 4.57 ms | 21.05 ms | 22.13 ms | 2.52 ms | 18.36 ms |
| **iterate** | 2.19 ms | 2.39 ms | 2.28 ms | 2.06 ms | 2.27 ms |
| **clear** | 8.05 ms | 40.49 ms | 68.68 ms | 4.96 ms | 56.42 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (5.38 ms) | **RG::K::LIST** (11.08 ms) | **std::forward_list** (44.80 ms) |
| **push_front** | **boost::list** (4.94 ms) | **RG::K::LIST** (8.25 ms) | **eastl::list** (28.75 ms) |
| **insert_middle** | **boost::list** (2.48 ms) | **RG::K::LIST** (6.10 ms) | **std::list** (14.69 ms) |
| **erase_middle** | **boost::list** (2.52 ms) | **RG::K::LIST** (4.57 ms) | **eastl::list** (18.36 ms) |
| **iterate** | **boost::list** (2.06 ms) | **RG::K::LIST** (2.19 ms) | **eastl::list** (2.27 ms) |
| **clear** | **boost::list** (4.96 ms) | **RG::K::LIST** (8.05 ms) | **std::list** (40.49 ms) |

