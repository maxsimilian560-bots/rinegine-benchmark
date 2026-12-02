| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.18 ms | 1.92 ms | 3.75 ms | 2.10 ms |
| **append_str** | 0.32 ms | 3.14 ms | 6.69 ms | 0.59 ms |
| **construct** | 0.81 ms | 0.02 ms | 2.10 ms | 0.89 ms |
| **copy** | 35.00 ms | 1.09 ms | 1.53 ms | 1.28 ms |
| **find** | 132.04 ms | 4.29 ms | 85.89 ms | 88.36 ms |
| **iterate** | 0.26 ms | 0.26 ms | 0.26 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.18 ms) | **std::string** (1.92 ms) | **eastl::string** (2.10 ms) |
| **append_str** | **RG::K::String** (0.32 ms) | **eastl::string** (0.59 ms) | **std::string** (3.14 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.81 ms) | **eastl::string** (0.89 ms) |
| **copy** | **std::string** (1.09 ms) | **eastl::string** (1.28 ms) | **boost::string** (1.53 ms) |
| **find** | **std::string** (4.29 ms) | **boost::string** (85.89 ms) | **eastl::string** (88.36 ms) |
| **iterate** | **eastl::string** (0.26 ms) | **std::string** (0.26 ms) | **boost::string** (0.26 ms) |

