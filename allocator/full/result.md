| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.65 ms | 4.49 ms | 2.92 ms | 10.85 ms | 3.12 ms |
| **alloc_dealloc_64_mean** | 1.70 ms | 3.25 ms | 2.89 ms | 11.96 ms | 3.28 ms |
| **alloc_dealloc_64_median** | 1.66 ms | 3.09 ms | 2.87 ms | 11.85 ms | 3.29 ms |
| **alloc_dealloc_64_stddev** | 0.13 ms | 0.53 ms | 0.49 ms | 1.30 ms | 0.20 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.78 ms | 1.39 ms | 1.24 ms | 31.80 ms | 1.43 ms |
| **alloc_dealloc_1k_mean** | 0.88 ms | 1.56 ms | 1.15 ms | 32.24 ms | 1.56 ms |
| **alloc_dealloc_1k_median** | 0.88 ms | 1.56 ms | 1.13 ms | 31.85 ms | 1.57 ms |
| **alloc_dealloc_1k_stddev** | 0.10 ms | 0.12 ms | 0.06 ms | 1.15 ms | 0.10 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.98 ms | 3.16 ms | 2.81 ms | 34.60 ms | 3.50 ms |
| **alloc_dealloc_mixed_mean** | 1.03 ms | 2.63 ms | 2.23 ms | 35.18 ms | 3.05 ms |
| **alloc_dealloc_mixed_median** | 0.98 ms | 2.49 ms | 2.18 ms | 34.88 ms | 2.86 ms |
| **alloc_dealloc_mixed_stddev** | 0.24 ms | 0.28 ms | 0.24 ms | 1.22 ms | 0.41 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.15 ms | 1.23 ms | 0.73 ms | 1.17 ms |
| **alloc_batch_mean** | 0.08 ms | 1.17 ms | 1.18 ms | 0.56 ms | 1.24 ms |
| **alloc_batch_median** | 0.08 ms | 1.16 ms | 1.12 ms | 0.55 ms | 1.22 ms |
| **alloc_batch_stddev** | 0.00 ms | 0.08 ms | 0.25 ms | 0.07 ms | 0.12 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.65 ms) | **malloc** (2.92 ms) | **eastl::allocator** (3.12 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.78 ms) | **malloc** (1.24 ms) | **::operator new** (1.39 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.98 ms) | **malloc** (2.81 ms) | **::operator new** (3.16 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.73 ms) | **::operator new** (1.15 ms) |

