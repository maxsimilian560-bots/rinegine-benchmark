| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.78 ms | — | 3.29 ms | 3.53 ms | — | — | — |
| **unique_move** | 1.63 ms | — | 2.95 ms | 3.04 ms | — | — | — |
| **shared_churn** | — | 4.07 ms | — | — | 3.89 ms | 12.63 ms | 7.34 ms |
| **shared_copy** | — | 0.89 ms | — | — | 2.96 ms | 4.37 ms | 6.50 ms |
| **shared_obj64** | — | 1.79 ms | — | — | 1.88 ms | 5.41 ms | 3.43 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.78 ms) | **std::unique_ptr** (3.29 ms) | **eastl::unique_ptr** (3.53 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.63 ms) | **std::unique_ptr** (2.95 ms) | **eastl::unique_ptr** (3.04 ms) |
| **shared_churn** | **std::shared_ptr** (3.89 ms) | **RG::K::SharedPtr** (4.07 ms) | **eastl::shared_ptr** (7.34 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.89 ms) | **std::shared_ptr** (2.96 ms) | **boost::shared_ptr** (4.37 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.79 ms) | **std::shared_ptr** (1.88 ms) | **eastl::shared_ptr** (3.43 ms) |

