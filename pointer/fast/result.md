| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.73 ms | — | 3.14 ms | 3.04 ms | — | — | — |
| **unique_move** | 1.81 ms | — | 3.11 ms | 3.18 ms | — | — | — |
| **shared_churn** | — | 3.68 ms | — | — | 3.47 ms | 12.02 ms | 6.88 ms |
| **shared_copy** | — | 0.89 ms | — | — | 1.66 ms | 4.58 ms | 6.80 ms |
| **shared_obj64** | — | 1.86 ms | — | — | 1.63 ms | 5.48 ms | 3.55 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.73 ms) | **eastl::unique_ptr** (3.04 ms) | **std::unique_ptr** (3.14 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.81 ms) | **std::unique_ptr** (3.11 ms) | **eastl::unique_ptr** (3.18 ms) |
| **shared_churn** | **std::shared_ptr** (3.47 ms) | **RG::K::SharedPtr** (3.68 ms) | **eastl::shared_ptr** (6.88 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.89 ms) | **std::shared_ptr** (1.66 ms) | **boost::shared_ptr** (4.58 ms) |
| **shared_obj64** | **std::shared_ptr** (1.63 ms) | **RG::K::SharedPtr** (1.86 ms) | **eastl::shared_ptr** (3.55 ms) |

