| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 0.43 ms | — | 0.91 ms | 0.97 ms | — | — | — |
| **unique_churn_mean** | 0.43 ms | — | 0.94 ms | 0.97 ms | — | — | — |
| **unique_churn_median** | 0.43 ms | — | 0.95 ms | 0.97 ms | — | — | — |
| **unique_churn_stddev** | 0.01 ms | — | 0.02 ms | 0.03 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 0.42 ms | — | 0.98 ms | 1.05 ms | — | — | — |
| **unique_move_mean** | 0.43 ms | — | 0.99 ms | 1.00 ms | — | — | — |
| **unique_move_median** | 0.42 ms | — | 0.99 ms | 1.00 ms | — | — | — |
| **unique_move_stddev** | 0.02 ms | — | 0.01 ms | 0.04 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 0.88 ms | — | — | 1.23 ms | 5.16 ms | 3.24 ms |
| **shared_churn_mean** | — | 0.88 ms | — | — | 1.22 ms | 5.20 ms | 3.25 ms |
| **shared_churn_median** | — | 0.88 ms | — | — | 1.22 ms | 5.20 ms | 3.24 ms |
| **shared_churn_stddev** | — | 0.01 ms | — | — | 0.01 ms | 0.04 ms | 0.03 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.10 ms | — | — | 0.73 ms | 1.93 ms | 3.89 ms |
| **shared_copy_mean** | — | 0.10 ms | — | — | 0.71 ms | 1.94 ms | 3.90 ms |
| **shared_copy_median** | — | 0.10 ms | — | — | 0.72 ms | 1.94 ms | 3.89 ms |
| **shared_copy_stddev** | — | 0.00 ms | — | — | 0.02 ms | 0.02 ms | 0.03 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 0.47 ms | — | — | 0.59 ms | 2.63 ms | 1.59 ms |
| **shared_obj64_mean** | — | 0.47 ms | — | — | 0.59 ms | 2.63 ms | 1.60 ms |
| **shared_obj64_median** | — | 0.47 ms | — | — | 0.59 ms | 2.63 ms | 1.60 ms |
| **shared_obj64_stddev** | — | 0.00 ms | — | — | 0.00 ms | 0.02 ms | 0.03 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (0.43 ms) | **std::unique_ptr** (0.91 ms) | **eastl::unique_ptr** (0.97 ms) |
| **unique_move** | **RG::K::UniquePtr** (0.42 ms) | **std::unique_ptr** (0.98 ms) | **eastl::unique_ptr** (1.05 ms) |
| **shared_churn** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.23 ms) | **eastl::shared_ptr** (3.24 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.10 ms) | **std::shared_ptr** (0.73 ms) | **boost::shared_ptr** (1.93 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (0.47 ms) | **std::shared_ptr** (0.59 ms) | **eastl::shared_ptr** (1.59 ms) |

