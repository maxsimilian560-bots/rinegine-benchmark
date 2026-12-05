| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.97 ms | 50.58 ms | 44.72 ms | 4.71 ms | 42.98 ms |
| **push_front** | 4.14 ms | 36.63 ms | 31.62 ms | 5.09 ms | 52.67 ms |
| **insert_middle** | 2.32 ms | 17.29 ms | 15.55 ms | 2.47 ms | 15.13 ms |
| **erase_middle** | 1.96 ms | 19.59 ms | 19.85 ms | 2.25 ms | 20.23 ms |
| **iterate** | 1.61 ms | 2.31 ms | 2.29 ms | 1.80 ms | 2.90 ms |
| **clear** | 3.95 ms | 46.12 ms | 51.66 ms | 5.13 ms | 41.80 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.97 ms) | **boost::list** (4.71 ms) | **eastl::list** (42.98 ms) |
| **push_front** | **RG::K::LIST** (4.14 ms) | **boost::list** (5.09 ms) | **std::forward_list** (31.62 ms) |
| **insert_middle** | **RG::K::LIST** (2.32 ms) | **boost::list** (2.47 ms) | **eastl::list** (15.13 ms) |
| **erase_middle** | **RG::K::LIST** (1.96 ms) | **boost::list** (2.25 ms) | **std::list** (19.59 ms) |
| **iterate** | **RG::K::LIST** (1.61 ms) | **boost::list** (1.80 ms) | **std::forward_list** (2.29 ms) |
| **clear** | **RG::K::LIST** (3.95 ms) | **boost::list** (5.13 ms) | **eastl::list** (41.80 ms) |

