| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.32 ms | 2.64 ms | 2.71 ms | 2.96 ms |
| **append_str** | 0.40 ms | 3.24 ms | 6.65 ms | 0.58 ms |
| **construct** | 0.87 ms | 0.02 ms | 1.98 ms | 0.81 ms |
| **copy** | 31.31 ms | 1.42 ms | 1.64 ms | 1.01 ms |
| **find** | 4.41 ms | 5.05 ms | 89.55 ms | 85.99 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.32 ms) | **std::string** (2.64 ms) | **boost::string** (2.71 ms) |
| **append_str** | **RG::K::String** (0.40 ms) | **eastl::string** (0.58 ms) | **std::string** (3.24 ms) |
| **construct** | **std::string** (0.02 ms) | **eastl::string** (0.81 ms) | **RG::K::String** (0.87 ms) |
| **copy** | **eastl::string** (1.01 ms) | **std::string** (1.42 ms) | **boost::string** (1.64 ms) |
| **find** | **RG::K::String** (4.41 ms) | **std::string** (5.05 ms) | **eastl::string** (85.99 ms) |
| **iterate** | **std::string** (0.25 ms) | **boost::string** (0.25 ms) | **eastl::string** (0.26 ms) |

