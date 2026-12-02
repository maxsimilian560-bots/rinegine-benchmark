| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 8.75 ms | 48.62 ms | 50.63 ms | 7.37 ms | 43.93 ms |
| **push_front** | 8.12 ms | 30.58 ms | 32.42 ms | 5.27 ms | 27.68 ms |
| **insert_middle** | 4.41 ms | 15.95 ms | 23.51 ms | 2.67 ms | 15.56 ms |
| **erase_middle** | 4.53 ms | 23.46 ms | 21.74 ms | 2.29 ms | 19.29 ms |
| **iterate** | 2.28 ms | 2.45 ms | 2.50 ms | 1.98 ms | 2.28 ms |
| **clear** | 8.81 ms | 49.53 ms | 50.09 ms | 5.35 ms | 43.18 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (7.37 ms) | **RG::K::LIST** (8.75 ms) | **eastl::list** (43.93 ms) |
| **push_front** | **boost::list** (5.27 ms) | **RG::K::LIST** (8.12 ms) | **eastl::list** (27.68 ms) |
| **insert_middle** | **boost::list** (2.67 ms) | **RG::K::LIST** (4.41 ms) | **eastl::list** (15.56 ms) |
| **erase_middle** | **boost::list** (2.29 ms) | **RG::K::LIST** (4.53 ms) | **eastl::list** (19.29 ms) |
| **iterate** | **boost::list** (1.98 ms) | **RG::K::LIST** (2.28 ms) | **eastl::list** (2.28 ms) |
| **clear** | **boost::list** (5.35 ms) | **RG::K::LIST** (8.81 ms) | **eastl::list** (43.18 ms) |

