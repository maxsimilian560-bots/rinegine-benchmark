| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.19 ms | 2.12 ms | 2.93 ms | 2.52 ms |
| **append_str** | 0.33 ms | 3.18 ms | 6.38 ms | 0.75 ms |
| **construct** | 0.26 ms | 0.02 ms | 2.13 ms | 0.87 ms |
| **copy** | 45.21 ms | 1.60 ms | 9.24 ms | 1.28 ms |
| **find** | 5.71 ms | 4.47 ms | 83.77 ms | 96.18 ms |
| **iterate** | 0.28 ms | 0.29 ms | 0.33 ms | 0.28 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.19 ms) | **std::string** (2.12 ms) | **eastl::string** (2.52 ms) |
| **append_str** | **RG::K::String** (0.33 ms) | **eastl::string** (0.75 ms) | **std::string** (3.18 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.26 ms) | **eastl::string** (0.87 ms) |
| **copy** | **eastl::string** (1.28 ms) | **std::string** (1.60 ms) | **boost::string** (9.24 ms) |
| **find** | **std::string** (4.47 ms) | **RG::K::String** (5.71 ms) | **boost::string** (83.77 ms) |
| **iterate** | **eastl::string** (0.28 ms) | **RG::K::String** (0.28 ms) | **std::string** (0.29 ms) |

