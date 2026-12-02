| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.74 ms | — | 3.06 ms | 3.10 ms | — | — | — |
| **unique_churn_mean** | 1.68 ms | — | 3.06 ms | 3.11 ms | — | — | — |
| **unique_churn_median** | 1.69 ms | — | 3.07 ms | 3.09 ms | — | — | — |
| **unique_churn_stddev** | 0.05 ms | — | 0.05 ms | 0.12 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.68 ms | — | 3.23 ms | 2.91 ms | — | — | — |
| **unique_move_mean** | 1.69 ms | — | 3.17 ms | 3.11 ms | — | — | — |
| **unique_move_median** | 1.69 ms | — | 3.14 ms | 3.12 ms | — | — | — |
| **unique_move_stddev** | 0.03 ms | — | 0.18 ms | 0.11 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 4.12 ms | — | — | 3.42 ms | 11.49 ms | 6.97 ms |
| **shared_churn_mean** | — | 3.62 ms | — | — | 3.49 ms | 11.60 ms | 6.93 ms |
| **shared_churn_median** | — | 3.60 ms | — | — | 3.47 ms | 11.58 ms | 6.92 ms |
| **shared_churn_stddev** | — | 0.22 ms | — | — | 0.17 ms | 0.49 ms | 0.22 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.89 ms | — | — | 1.61 ms | 4.30 ms | 6.60 ms |
| **shared_copy_mean** | — | 0.88 ms | — | — | 1.60 ms | 4.47 ms | 7.06 ms |
| **shared_copy_median** | — | 0.88 ms | — | — | 1.60 ms | 4.47 ms | 7.14 ms |
| **shared_copy_stddev** | — | 0.01 ms | — | — | 0.01 ms | 0.07 ms | 0.27 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 2.16 ms | — | — | 1.82 ms | 5.57 ms | 3.73 ms |
| **shared_obj64_mean** | — | 1.86 ms | — | — | 1.83 ms | 5.41 ms | 3.59 ms |
| **shared_obj64_median** | — | 1.81 ms | — | — | 1.83 ms | 5.37 ms | 3.58 ms |
| **shared_obj64_stddev** | — | 0.15 ms | — | — | 0.06 ms | 0.11 ms | 0.06 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.74 ms) | **std::unique_ptr** (3.06 ms) | **eastl::unique_ptr** (3.10 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.68 ms) | **eastl::unique_ptr** (2.91 ms) | **std::unique_ptr** (3.23 ms) |
| **shared_churn** | **std::shared_ptr** (3.42 ms) | **RG::K::SharedPtr** (4.12 ms) | **eastl::shared_ptr** (6.97 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.89 ms) | **std::shared_ptr** (1.61 ms) | **boost::shared_ptr** (4.30 ms) |
| **shared_obj64** | **std::shared_ptr** (1.82 ms) | **RG::K::SharedPtr** (2.16 ms) | **eastl::shared_ptr** (3.73 ms) |

