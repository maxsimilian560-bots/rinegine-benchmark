| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.13 ms | 2.11 ms | 2.56 ms | 2.25 ms |
| **append_str** | 0.35 ms | 3.16 ms | 7.47 ms | 0.63 ms |
| **construct** | 0.77 ms | 0.03 ms | 2.31 ms | 1.01 ms |
| **copy** | 26.97 ms | 1.53 ms | 1.49 ms | 1.08 ms |
| **find** | 136.61 ms | 4.47 ms | 83.32 ms | 92.65 ms |
| **iterate** | 0.25 ms | 0.26 ms | 0.26 ms | 0.25 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.13 ms) | **std::string** (2.11 ms) | **eastl::string** (2.25 ms) |
| **append_str** | **RG::K::String** (0.35 ms) | **eastl::string** (0.63 ms) | **std::string** (3.16 ms) |
| **construct** | **std::string** (0.03 ms) | **RG::K::String** (0.77 ms) | **eastl::string** (1.01 ms) |
| **copy** | **eastl::string** (1.08 ms) | **boost::string** (1.49 ms) | **std::string** (1.53 ms) |
| **find** | **std::string** (4.47 ms) | **boost::string** (83.32 ms) | **eastl::string** (92.65 ms) |
| **iterate** | **RG::K::String** (0.25 ms) | **eastl::string** (0.25 ms) | **std::string** (0.26 ms) |

