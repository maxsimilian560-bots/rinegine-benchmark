| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.72 ms | — | 3.04 ms | 3.06 ms | — | — | — |
| **unique_churn_mean** | 1.69 ms | — | 3.10 ms | 3.11 ms | — | — | — |
| **unique_churn_median** | 1.66 ms | — | 3.09 ms | 3.10 ms | — | — | — |
| **unique_churn_stddev** | 0.09 ms | — | 0.12 ms | 0.13 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.60 ms | — | 3.04 ms | 3.24 ms | — | — | — |
| **unique_move_mean** | 1.68 ms | — | 3.51 ms | 3.23 ms | — | — | — |
| **unique_move_median** | 1.67 ms | — | 3.22 ms | 3.22 ms | — | — | — |
| **unique_move_stddev** | 0.08 ms | — | 0.83 ms | 0.13 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.47 ms | — | — | 3.50 ms | 11.65 ms | 12.24 ms |
| **shared_churn_mean** | — | 3.78 ms | — | — | 3.55 ms | 11.67 ms | 7.47 ms |
| **shared_churn_median** | — | 3.66 ms | — | — | 3.53 ms | 11.67 ms | 6.98 ms |
| **shared_churn_stddev** | — | 0.33 ms | — | — | 0.22 ms | 0.44 ms | 1.70 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.61 ms | 4.16 ms | 6.81 ms |
| **shared_copy_mean** | — | 0.89 ms | — | — | 1.63 ms | 4.27 ms | 6.77 ms |
| **shared_copy_median** | — | 0.88 ms | — | — | 1.62 ms | 4.25 ms | 6.75 ms |
| **shared_copy_stddev** | — | 0.01 ms | — | — | 0.03 ms | 0.10 ms | 0.21 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.88 ms | — | — | 1.67 ms | 5.31 ms | 3.88 ms |
| **shared_obj64_mean** | — | 1.79 ms | — | — | 1.86 ms | 5.37 ms | 3.78 ms |
| **shared_obj64_median** | — | 1.84 ms | — | — | 1.83 ms | 5.37 ms | 3.69 ms |
| **shared_obj64_stddev** | — | 0.15 ms | — | — | 0.16 ms | 0.11 ms | 0.29 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.72 ms) | **std::unique_ptr** (3.04 ms) | **eastl::unique_ptr** (3.06 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.60 ms) | **std::unique_ptr** (3.04 ms) | **eastl::unique_ptr** (3.24 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.47 ms) | **std::shared_ptr** (3.50 ms) | **boost::shared_ptr** (11.65 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.61 ms) | **boost::shared_ptr** (4.16 ms) |
| **shared_obj64** | **std::shared_ptr** (1.67 ms) | **RG::K::SharedPtr** (1.88 ms) | **eastl::shared_ptr** (3.88 ms) |

