| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 2.27 ms | — | 3.19 ms | 3.03 ms | — | — | — |
| **unique_churn_mean** | 1.79 ms | — | 3.16 ms | 2.94 ms | — | — | — |
| **unique_churn_median** | 1.67 ms | — | 3.15 ms | 2.93 ms | — | — | — |
| **unique_churn_stddev** | 0.31 ms | — | 0.22 ms | 0.11 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.67 ms | — | 4.99 ms | 3.07 ms | — | — | — |
| **unique_move_mean** | 1.74 ms | — | 3.16 ms | 3.08 ms | — | — | — |
| **unique_move_median** | 1.70 ms | — | 2.97 ms | 3.08 ms | — | — | — |
| **unique_move_stddev** | 0.17 ms | — | 0.65 ms | 0.15 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.52 ms | — | — | 4.08 ms | 11.68 ms | 7.20 ms |
| **shared_churn_mean** | — | 3.46 ms | — | — | 3.74 ms | 11.85 ms | 7.14 ms |
| **shared_churn_median** | — | 3.49 ms | — | — | 3.53 ms | 11.67 ms | 7.08 ms |
| **shared_churn_stddev** | — | 0.13 ms | — | — | 0.67 ms | 0.91 ms | 0.26 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.58 ms | 4.68 ms | 6.76 ms |
| **shared_copy_mean** | — | 0.89 ms | — | — | 1.61 ms | 4.97 ms | 6.78 ms |
| **shared_copy_median** | — | 0.89 ms | — | — | 1.61 ms | 4.56 ms | 6.75 ms |
| **shared_copy_stddev** | — | 0.01 ms | — | — | 0.02 ms | 1.01 ms | 0.17 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.71 ms | — | — | 1.84 ms | 5.80 ms | 3.78 ms |
| **shared_obj64_mean** | — | 1.74 ms | — | — | 1.74 ms | 5.53 ms | 3.79 ms |
| **shared_obj64_median** | — | 1.75 ms | — | — | 1.75 ms | 5.48 ms | 3.77 ms |
| **shared_obj64_stddev** | — | 0.06 ms | — | — | 0.07 ms | 0.20 ms | 0.32 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (2.27 ms) | **eastl::unique_ptr** (3.03 ms) | **std::unique_ptr** (3.19 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.67 ms) | **eastl::unique_ptr** (3.07 ms) | **std::unique_ptr** (4.99 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.52 ms) | **std::shared_ptr** (4.08 ms) | **eastl::shared_ptr** (7.20 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.58 ms) | **boost::shared_ptr** (4.68 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.71 ms) | **std::shared_ptr** (1.84 ms) | **eastl::shared_ptr** (3.78 ms) |

