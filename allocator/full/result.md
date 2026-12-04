| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.64 ms | 2.72 ms | 2.46 ms | 10.93 ms | 2.99 ms |
| **alloc_dealloc_64_mean** | 1.63 ms | 2.89 ms | 2.28 ms | 10.70 ms | 2.92 ms |
| **alloc_dealloc_64_median** | 1.65 ms | 2.75 ms | 2.27 ms | 10.37 ms | 2.92 ms |
| **alloc_dealloc_64_stddev** | 0.11 ms | 0.56 ms | 0.12 ms | 0.80 ms | 0.16 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 1.33 ms | 1.32 ms | 1.15 ms | 31.51 ms | 1.49 ms |
| **alloc_dealloc_1k_mean** | 0.81 ms | 1.58 ms | 1.07 ms | 32.15 ms | 1.45 ms |
| **alloc_dealloc_1k_median** | 0.76 ms | 1.48 ms | 1.06 ms | 32.42 ms | 1.44 ms |
| **alloc_dealloc_1k_stddev** | 0.19 ms | 0.28 ms | 0.05 ms | 1.27 ms | 0.04 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.88 ms | 3.10 ms | 2.93 ms | 34.90 ms | 3.14 ms |
| **alloc_dealloc_mixed_mean** | 0.86 ms | 2.91 ms | 2.32 ms | 34.76 ms | 2.76 ms |
| **alloc_dealloc_mixed_median** | 0.87 ms | 2.73 ms | 2.22 ms | 34.63 ms | 2.64 ms |
| **alloc_dealloc_mixed_stddev** | 0.03 ms | 0.57 ms | 0.29 ms | 0.61 ms | 0.31 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.10 ms | 1.09 ms | 1.07 ms | 0.54 ms | 1.17 ms |
| **alloc_batch_mean** | 0.08 ms | 1.17 ms | 1.10 ms | 0.54 ms | 1.23 ms |
| **alloc_batch_median** | 0.08 ms | 1.09 ms | 1.11 ms | 0.53 ms | 1.20 ms |
| **alloc_batch_stddev** | 0.01 ms | 0.31 ms | 0.05 ms | 0.04 ms | 0.12 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.64 ms) | **malloc** (2.46 ms) | **::operator new** (2.72 ms) |
| **alloc_dealloc_1k** | **malloc** (1.15 ms) | **::operator new** (1.32 ms) | **RG::K::Allocator** (1.33 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.88 ms) | **malloc** (2.93 ms) | **::operator new** (3.10 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.10 ms) | **boost::pool** (0.54 ms) | **malloc** (1.07 ms) |

