| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 0.41 ms | — | 0.93 ms | 0.94 ms | — | — | — |
| **unique_move** | 0.41 ms | — | 0.92 ms | 0.93 ms | — | — | — |
| **shared_churn** | — | 0.83 ms | — | — | 1.10 ms | 4.97 ms | 3.07 ms |
| **shared_copy** | — | 0.09 ms | — | — | 0.67 ms | 1.84 ms | 3.63 ms |
| **shared_obj64** | — | 0.44 ms | — | — | 0.56 ms | 2.45 ms | 1.52 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (0.41 ms) | **std::unique_ptr** (0.93 ms) | **eastl::unique_ptr** (0.94 ms) |
| **unique_move** | **RG::K::UniquePtr** (0.41 ms) | **std::unique_ptr** (0.92 ms) | **eastl::unique_ptr** (0.93 ms) |
| **shared_churn** | **RG::K::SharedPtr** (0.83 ms) | **std::shared_ptr** (1.10 ms) | **eastl::shared_ptr** (3.07 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.09 ms) | **std::shared_ptr** (0.67 ms) | **boost::shared_ptr** (1.84 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (0.44 ms) | **std::shared_ptr** (0.56 ms) | **eastl::shared_ptr** (1.52 ms) |

