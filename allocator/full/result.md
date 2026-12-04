| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.76 ms | 2.85 ms | 2.36 ms | 10.84 ms | 3.44 ms |
| **alloc_dealloc_64_mean** | 1.57 ms | 3.39 ms | 2.34 ms | 11.86 ms | 3.12 ms |
| **alloc_dealloc_64_median** | 1.56 ms | 3.10 ms | 2.34 ms | 10.93 ms | 3.07 ms |
| **alloc_dealloc_64_stddev** | 0.09 ms | 0.91 ms | 0.11 ms | 2.85 ms | 0.15 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.91 ms | 1.66 ms | 1.52 ms | 33.83 ms | 1.56 ms |
| **alloc_dealloc_1k_mean** | 0.99 ms | 1.64 ms | 1.37 ms | 38.87 ms | 1.80 ms |
| **alloc_dealloc_1k_median** | 0.90 ms | 1.64 ms | 1.31 ms | 35.89 ms | 1.77 ms |
| **alloc_dealloc_1k_stddev** | 0.26 ms | 0.13 ms | 0.16 ms | 9.84 ms | 0.14 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.94 ms | 3.02 ms | 3.04 ms | 35.23 ms | 3.95 ms |
| **alloc_dealloc_mixed_mean** | 1.07 ms | 2.88 ms | 2.46 ms | 40.32 ms | 3.03 ms |
| **alloc_dealloc_mixed_median** | 1.04 ms | 2.85 ms | 2.38 ms | 36.39 ms | 2.88 ms |
| **alloc_dealloc_mixed_stddev** | 0.15 ms | 0.23 ms | 0.24 ms | 11.09 ms | 0.41 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.13 ms | 1.11 ms | 0.51 ms | 1.46 ms |
| **alloc_batch_mean** | 0.10 ms | 1.21 ms | 1.10 ms | 0.55 ms | 1.35 ms |
| **alloc_batch_median** | 0.09 ms | 1.20 ms | 1.11 ms | 0.53 ms | 1.24 ms |
| **alloc_batch_stddev** | 0.01 ms | 0.10 ms | 0.08 ms | 0.05 ms | 0.33 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.76 ms) | **malloc** (2.36 ms) | **::operator new** (2.85 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.91 ms) | **malloc** (1.52 ms) | **eastl::allocator** (1.56 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.94 ms) | **::operator new** (3.02 ms) | **malloc** (3.04 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.51 ms) | **malloc** (1.11 ms) |

