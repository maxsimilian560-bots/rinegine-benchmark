| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.70 ms | — | 3.03 ms | 3.40 ms | — | — | — |
| **unique_move** | 1.72 ms | — | 3.15 ms | 3.06 ms | — | — | — |
| **shared_churn** | — | 3.47 ms | — | — | 3.47 ms | 11.69 ms | 6.98 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.61 ms | 4.45 ms | 6.83 ms |
| **shared_obj64** | — | 2.08 ms | — | — | 1.67 ms | 5.79 ms | 3.66 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.70 ms) | **std::unique_ptr** (3.03 ms) | **eastl::unique_ptr** (3.40 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.72 ms) | **eastl::unique_ptr** (3.06 ms) | **std::unique_ptr** (3.15 ms) |
| **shared_churn** | **std::shared_ptr** (3.47 ms) | **RG::K::SharedPtr** (3.47 ms) | **eastl::shared_ptr** (6.98 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.61 ms) | **boost::shared_ptr** (4.45 ms) |
| **shared_obj64** | **std::shared_ptr** (1.67 ms) | **RG::K::SharedPtr** (2.08 ms) | **eastl::shared_ptr** (3.66 ms) |

