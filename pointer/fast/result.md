| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.96 ms | — | 3.09 ms | 3.02 ms | — | — | — |
| **unique_move** | 1.95 ms | — | 3.31 ms | 3.00 ms | — | — | — |
| **shared_churn** | — | 3.59 ms | — | — | 4.43 ms | 15.44 ms | 8.55 ms |
| **shared_copy** | — | 0.93 ms | — | — | 2.70 ms | 4.68 ms | 6.66 ms |
| **shared_obj64** | — | 1.93 ms | — | — | 1.94 ms | 5.39 ms | 3.71 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.96 ms) | **eastl::unique_ptr** (3.02 ms) | **std::unique_ptr** (3.09 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.95 ms) | **eastl::unique_ptr** (3.00 ms) | **std::unique_ptr** (3.31 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.59 ms) | **std::shared_ptr** (4.43 ms) | **eastl::shared_ptr** (8.55 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.93 ms) | **std::shared_ptr** (2.70 ms) | **boost::shared_ptr** (4.68 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.93 ms) | **std::shared_ptr** (1.94 ms) | **eastl::shared_ptr** (3.71 ms) |

