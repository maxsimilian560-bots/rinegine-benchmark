| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.69 ms | — | 3.30 ms | 3.47 ms | — | — | — |
| **unique_move** | 1.66 ms | — | 3.09 ms | 2.94 ms | — | — | — |
| **shared_churn** | — | 3.29 ms | — | — | 4.03 ms | 11.80 ms | 7.19 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.65 ms | 4.67 ms | 7.13 ms |
| **shared_obj64** | — | 2.07 ms | — | — | 1.87 ms | 5.66 ms | 3.40 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.69 ms) | **std::unique_ptr** (3.30 ms) | **eastl::unique_ptr** (3.47 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.66 ms) | **eastl::unique_ptr** (2.94 ms) | **std::unique_ptr** (3.09 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.29 ms) | **std::shared_ptr** (4.03 ms) | **eastl::shared_ptr** (7.19 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.65 ms) | **boost::shared_ptr** (4.67 ms) |
| **shared_obj64** | **std::shared_ptr** (1.87 ms) | **RG::K::SharedPtr** (2.07 ms) | **eastl::shared_ptr** (3.40 ms) |

