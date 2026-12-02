| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.82 ms | 3.05 ms | 2.47 ms | 11.06 ms | 3.27 ms |
| **alloc_dealloc_64_mean** | 1.68 ms | 3.04 ms | 2.37 ms | 11.61 ms | 3.06 ms |
| **alloc_dealloc_64_median** | 1.67 ms | 3.04 ms | 2.36 ms | 11.05 ms | 3.07 ms |
| **alloc_dealloc_64_stddev** | 0.08 ms | 0.15 ms | 0.10 ms | 2.01 ms | 0.16 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.81 ms | 1.53 ms | 1.17 ms | 33.24 ms | 1.65 ms |
| **alloc_dealloc_1k_mean** | 0.83 ms | 1.47 ms | 1.22 ms | 35.06 ms | 1.55 ms |
| **alloc_dealloc_1k_median** | 0.82 ms | 1.45 ms | 1.18 ms | 33.14 ms | 1.57 ms |
| **alloc_dealloc_1k_stddev** | 0.05 ms | 0.10 ms | 0.09 ms | 5.08 ms | 0.09 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 1.06 ms | 3.12 ms | 2.78 ms | 37.56 ms | 3.34 ms |
| **alloc_dealloc_mixed_mean** | 0.97 ms | 2.75 ms | 2.40 ms | 43.49 ms | 2.84 ms |
| **alloc_dealloc_mixed_median** | 0.97 ms | 2.61 ms | 2.28 ms | 40.59 ms | 2.77 ms |
| **alloc_dealloc_mixed_stddev** | 0.05 ms | 0.31 ms | 0.38 ms | 8.98 ms | 0.25 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.09 ms | 1.07 ms | 0.53 ms | 1.21 ms |
| **alloc_batch_mean** | 0.09 ms | 1.30 ms | 1.18 ms | 0.56 ms | 1.17 ms |
| **alloc_batch_median** | 0.09 ms | 1.21 ms | 1.17 ms | 0.56 ms | 1.15 ms |
| **alloc_batch_stddev** | 0.01 ms | 0.25 ms | 0.09 ms | 0.04 ms | 0.05 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.82 ms) | **malloc** (2.47 ms) | **::operator new** (3.05 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.81 ms) | **malloc** (1.17 ms) | **::operator new** (1.53 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (1.06 ms) | **malloc** (2.78 ms) | **::operator new** (3.12 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.53 ms) | **malloc** (1.07 ms) |

