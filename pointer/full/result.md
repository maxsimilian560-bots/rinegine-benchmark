| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 3.14 ms | — | 3.27 ms | 3.22 ms | — | — | — |
| **unique_churn_mean** | 2.04 ms | — | 3.08 ms | 3.10 ms | — | — | — |
| **unique_churn_median** | 1.84 ms | — | 3.09 ms | 3.07 ms | — | — | — |
| **unique_churn_stddev** | 0.44 ms | — | 0.12 ms | 0.09 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.65 ms | — | 2.91 ms | 2.91 ms | — | — | — |
| **unique_move_mean** | 1.78 ms | — | 3.06 ms | 3.09 ms | — | — | — |
| **unique_move_median** | 1.78 ms | — | 3.02 ms | 3.10 ms | — | — | — |
| **unique_move_stddev** | 0.07 ms | — | 0.20 ms | 0.12 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 4.18 ms | — | — | 3.69 ms | 11.62 ms | 7.65 ms |
| **shared_churn_mean** | — | 4.14 ms | — | — | 3.42 ms | 11.59 ms | 7.17 ms |
| **shared_churn_median** | — | 3.97 ms | — | — | 3.39 ms | 11.74 ms | 7.16 ms |
| **shared_churn_stddev** | — | 0.91 ms | — | — | 0.22 ms | 0.36 ms | 0.27 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.94 ms | — | — | 1.60 ms | 4.52 ms | 6.68 ms |
| **shared_copy_mean** | — | 0.99 ms | — | — | 1.81 ms | 4.48 ms | 6.81 ms |
| **shared_copy_median** | — | 0.91 ms | — | — | 1.69 ms | 4.47 ms | 6.71 ms |
| **shared_copy_stddev** | — | 0.26 ms | — | — | 0.36 ms | 0.07 ms | 0.19 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 2.24 ms | — | — | 1.85 ms | 5.46 ms | 3.80 ms |
| **shared_obj64_mean** | — | 1.99 ms | — | — | 1.98 ms | 5.73 ms | 3.69 ms |
| **shared_obj64_median** | — | 1.82 ms | — | — | 1.93 ms | 5.35 ms | 3.69 ms |
| **shared_obj64_stddev** | — | 0.40 ms | — | — | 0.14 ms | 1.19 ms | 0.12 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (3.14 ms) | **eastl::unique_ptr** (3.22 ms) | **std::unique_ptr** (3.27 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.65 ms) | **eastl::unique_ptr** (2.91 ms) | **std::unique_ptr** (2.91 ms) |
| **shared_churn** | **std::shared_ptr** (3.69 ms) | **RG::K::SharedPtr** (4.18 ms) | **eastl::shared_ptr** (7.65 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.94 ms) | **std::shared_ptr** (1.60 ms) | **boost::shared_ptr** (4.52 ms) |
| **shared_obj64** | **std::shared_ptr** (1.85 ms) | **RG::K::SharedPtr** (2.24 ms) | **eastl::shared_ptr** (3.80 ms) |

