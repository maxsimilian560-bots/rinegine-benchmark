| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.82 ms | 3.39 ms | 2.18 ms | 12.02 ms | 3.29 ms |
| **alloc_dealloc_64_mean** | 1.77 ms | 3.13 ms | 2.48 ms | 12.12 ms | 3.32 ms |
| **alloc_dealloc_64_median** | 1.82 ms | 3.03 ms | 2.43 ms | 11.62 ms | 3.30 ms |
| **alloc_dealloc_64_stddev** | 0.13 ms | 0.27 ms | 0.25 ms | 1.89 ms | 0.23 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.77 ms | 1.54 ms | 1.26 ms | 32.01 ms | 1.52 ms |
| **alloc_dealloc_1k_mean** | 0.86 ms | 1.47 ms | 1.28 ms | 34.52 ms | 1.77 ms |
| **alloc_dealloc_1k_median** | 0.86 ms | 1.48 ms | 1.24 ms | 32.55 ms | 1.72 ms |
| **alloc_dealloc_1k_stddev** | 0.07 ms | 0.09 ms | 0.15 ms | 4.66 ms | 0.21 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.95 ms | 3.18 ms | 2.81 ms | 38.82 ms | 3.07 ms |
| **alloc_dealloc_mixed_mean** | 0.94 ms | 2.57 ms | 2.53 ms | 38.28 ms | 2.80 ms |
| **alloc_dealloc_mixed_median** | 0.93 ms | 2.52 ms | 2.33 ms | 39.01 ms | 2.63 ms |
| **alloc_dealloc_mixed_stddev** | 0.04 ms | 0.25 ms | 0.44 ms | 3.26 ms | 0.35 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.24 ms | 1.04 ms | 0.54 ms | 1.11 ms |
| **alloc_batch_mean** | 0.09 ms | 1.22 ms | 1.07 ms | 0.53 ms | 1.13 ms |
| **alloc_batch_median** | 0.09 ms | 1.16 ms | 1.08 ms | 0.52 ms | 1.11 ms |
| **alloc_batch_stddev** | 0.00 ms | 0.21 ms | 0.04 ms | 0.04 ms | 0.07 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.82 ms) | **malloc** (2.18 ms) | **eastl::allocator** (3.29 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.77 ms) | **malloc** (1.26 ms) | **eastl::allocator** (1.52 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.95 ms) | **malloc** (2.81 ms) | **eastl::allocator** (3.07 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.54 ms) | **malloc** (1.04 ms) |

