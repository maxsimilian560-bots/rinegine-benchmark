| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 4.03 ms | 48.28 ms | 43.62 ms | 4.35 ms | 47.03 ms |
| **push_front** | 3.69 ms | 37.57 ms | 27.88 ms | 4.85 ms | 29.13 ms |
| **insert_middle** | 1.85 ms | 15.04 ms | 15.20 ms | 2.60 ms | 18.55 ms |
| **erase_middle** | 2.03 ms | 19.30 ms | 17.82 ms | 2.13 ms | 20.52 ms |
| **iterate** | 1.73 ms | 2.35 ms | 2.25 ms | 1.67 ms | 2.34 ms |
| **clear** | 4.17 ms | 41.63 ms | 43.42 ms | 4.12 ms | 43.57 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.03 ms) | **boost::list** (4.35 ms) | **std::forward_list** (43.62 ms) |
| **push_front** | **RG::K::LIST** (3.69 ms) | **boost::list** (4.85 ms) | **std::forward_list** (27.88 ms) |
| **insert_middle** | **RG::K::LIST** (1.85 ms) | **boost::list** (2.60 ms) | **std::list** (15.04 ms) |
| **erase_middle** | **RG::K::LIST** (2.03 ms) | **boost::list** (2.13 ms) | **std::forward_list** (17.82 ms) |
| **iterate** | **boost::list** (1.67 ms) | **RG::K::LIST** (1.73 ms) | **std::forward_list** (2.25 ms) |
| **clear** | **boost::list** (4.12 ms) | **RG::K::LIST** (4.17 ms) | **std::list** (41.63 ms) |

