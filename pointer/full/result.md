| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.78 ms | — | 3.29 ms | 3.31 ms | — | — | — |
| **unique_churn_mean** | 1.92 ms | — | 3.22 ms | 3.22 ms | — | — | — |
| **unique_churn_median** | 1.84 ms | — | 3.25 ms | 3.24 ms | — | — | — |
| **unique_churn_stddev** | 0.25 ms | — | 0.13 ms | 0.07 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 2.33 ms | — | 3.13 ms | 3.03 ms | — | — | — |
| **unique_move_mean** | 1.88 ms | — | 3.24 ms | 3.25 ms | — | — | — |
| **unique_move_median** | 1.81 ms | — | 3.18 ms | 3.22 ms | — | — | — |
| **unique_move_stddev** | 0.21 ms | — | 0.18 ms | 0.30 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.38 ms | — | — | 3.49 ms | 11.86 ms | 7.13 ms |
| **shared_churn_mean** | — | 3.59 ms | — | — | 3.64 ms | 11.44 ms | 7.42 ms |
| **shared_churn_median** | — | 3.54 ms | — | — | 3.60 ms | 11.46 ms | 7.11 ms |
| **shared_churn_stddev** | — | 0.22 ms | — | — | 0.24 ms | 0.40 ms | 0.96 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.94 ms | — | — | 1.70 ms | 5.09 ms | 6.74 ms |
| **shared_copy_mean** | — | 0.90 ms | — | — | 1.62 ms | 4.60 ms | 6.70 ms |
| **shared_copy_median** | — | 0.90 ms | — | — | 1.61 ms | 4.53 ms | 6.68 ms |
| **shared_copy_stddev** | — | 0.02 ms | — | — | 0.04 ms | 0.22 ms | 0.17 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.81 ms | — | — | 1.84 ms | 5.52 ms | 3.67 ms |
| **shared_obj64_mean** | — | 2.00 ms | — | — | 1.88 ms | 5.42 ms | 3.66 ms |
| **shared_obj64_median** | — | 1.86 ms | — | — | 1.81 ms | 5.42 ms | 3.64 ms |
| **shared_obj64_stddev** | — | 0.45 ms | — | — | 0.22 ms | 0.07 ms | 0.18 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.78 ms) | **std::unique_ptr** (3.29 ms) | **eastl::unique_ptr** (3.31 ms) |
| **unique_move** | **RG::K::UniquePtr** (2.33 ms) | **eastl::unique_ptr** (3.03 ms) | **std::unique_ptr** (3.13 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.38 ms) | **std::shared_ptr** (3.49 ms) | **eastl::shared_ptr** (7.13 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.94 ms) | **std::shared_ptr** (1.70 ms) | **boost::shared_ptr** (5.09 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.81 ms) | **std::shared_ptr** (1.84 ms) | **eastl::shared_ptr** (3.67 ms) |

