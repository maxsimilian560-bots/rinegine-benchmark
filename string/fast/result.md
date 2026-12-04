| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 0.19 ms | 0.88 ms | 1.31 ms | 0.57 ms |
| **append_str** | 0.07 ms | 1.11 ms | 0.77 ms | 0.14 ms |
| **construct** | 0.24 ms | 0.01 ms | 0.46 ms | 0.25 ms |
| **copy** | 0.42 ms | 0.18 ms | 0.30 ms | 0.19 ms |
| **find** | 0.60 ms | 0.55 ms | 24.50 ms | 24.77 ms |
| **iterate** | 0.02 ms | 0.02 ms | 0.02 ms | 0.02 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (0.19 ms) | **eastl::string** (0.57 ms) | **std::string** (0.88 ms) |
| **append_str** | **RG::K::String** (0.07 ms) | **eastl::string** (0.14 ms) | **boost::string** (0.77 ms) |
| **construct** | **std::string** (0.01 ms) | **RG::K::String** (0.24 ms) | **eastl::string** (0.25 ms) |
| **copy** | **std::string** (0.18 ms) | **eastl::string** (0.19 ms) | **boost::string** (0.30 ms) |
| **find** | **std::string** (0.55 ms) | **RG::K::String** (0.60 ms) | **boost::string** (24.50 ms) |
| **iterate** | **eastl::string** (0.02 ms) | **std::string** (0.02 ms) | **RG::K::String** (0.02 ms) |

