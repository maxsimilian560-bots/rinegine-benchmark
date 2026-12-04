| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.11 ms | 2.38 ms | 2.86 ms | 3.10 ms |
| **append_str** | 0.40 ms | 3.38 ms | 7.23 ms | 0.59 ms |
| **construct** | 0.92 ms | 0.03 ms | 2.06 ms | 0.88 ms |
| **copy** | 64.03 ms | 1.17 ms | 1.85 ms | 1.32 ms |
| **find** | 4.48 ms | 9.22 ms | 91.47 ms | 89.74 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.11 ms) | **std::string** (2.38 ms) | **boost::string** (2.86 ms) |
| **append_str** | **RG::K::String** (0.40 ms) | **eastl::string** (0.59 ms) | **std::string** (3.38 ms) |
| **construct** | **std::string** (0.03 ms) | **eastl::string** (0.88 ms) | **RG::K::String** (0.92 ms) |
| **copy** | **std::string** (1.17 ms) | **eastl::string** (1.32 ms) | **boost::string** (1.85 ms) |
| **find** | **RG::K::String** (4.48 ms) | **std::string** (9.22 ms) | **eastl::string** (89.74 ms) |
| **iterate** | **boost::string** (0.25 ms) | **std::string** (0.25 ms) | **RG::K::String** (0.26 ms) |

