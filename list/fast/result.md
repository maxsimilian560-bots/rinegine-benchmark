| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.93 ms | 43.50 ms | 41.19 ms | 4.22 ms | 42.89 ms |
| **push_front** | 3.93 ms | 34.42 ms | 26.27 ms | 4.86 ms | 28.31 ms |
| **insert_middle** | 1.99 ms | 16.35 ms | 20.16 ms | 2.48 ms | 15.95 ms |
| **erase_middle** | 2.00 ms | 20.25 ms | 18.01 ms | 2.06 ms | 22.86 ms |
| **iterate** | 2.09 ms | 3.59 ms | 2.87 ms | 1.94 ms | 2.62 ms |
| **clear** | 4.13 ms | 40.42 ms | 39.79 ms | 4.34 ms | 42.15 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.93 ms) | **boost::list** (4.22 ms) | **std::forward_list** (41.19 ms) |
| **push_front** | **RG::K::LIST** (3.93 ms) | **boost::list** (4.86 ms) | **std::forward_list** (26.27 ms) |
| **insert_middle** | **RG::K::LIST** (1.99 ms) | **boost::list** (2.48 ms) | **eastl::list** (15.95 ms) |
| **erase_middle** | **RG::K::LIST** (2.00 ms) | **boost::list** (2.06 ms) | **std::forward_list** (18.01 ms) |
| **iterate** | **boost::list** (1.94 ms) | **RG::K::LIST** (2.09 ms) | **eastl::list** (2.62 ms) |
| **clear** | **RG::K::LIST** (4.13 ms) | **boost::list** (4.34 ms) | **std::forward_list** (39.79 ms) |

