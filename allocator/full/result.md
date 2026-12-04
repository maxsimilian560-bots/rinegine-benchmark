| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 0.48 ms | 0.95 ms | 0.66 ms | 2.12 ms | 1.17 ms |
| **alloc_dealloc_64_mean** | 0.48 ms | 0.95 ms | 0.67 ms | 2.12 ms | 1.14 ms |
| **alloc_dealloc_64_median** | 0.48 ms | 0.95 ms | 0.67 ms | 2.12 ms | 1.14 ms |
| **alloc_dealloc_64_stddev** | 0.00 ms | 0.01 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.24 ms | 0.45 ms | 0.28 ms | 13.62 ms | 0.52 ms |
| **alloc_dealloc_1k_mean** | 0.24 ms | 0.46 ms | 0.29 ms | 13.79 ms | 0.52 ms |
| **alloc_dealloc_1k_median** | 0.24 ms | 0.46 ms | 0.29 ms | 13.79 ms | 0.52 ms |
| **alloc_dealloc_1k_stddev** | 0.00 ms | 0.01 ms | 0.01 ms | 0.14 ms | 0.00 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.24 ms | 0.97 ms | 0.85 ms | 16.62 ms | 0.99 ms |
| **alloc_dealloc_mixed_mean** | 0.24 ms | 0.86 ms | 0.75 ms | 16.60 ms | 0.87 ms |
| **alloc_dealloc_mixed_median** | 0.24 ms | 0.84 ms | 0.74 ms | 16.56 ms | 0.85 ms |
| **alloc_dealloc_mixed_stddev** | 0.00 ms | 0.04 ms | 0.03 ms | 0.20 ms | 0.04 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.03 ms | 0.38 ms | 0.37 ms | 0.12 ms | 0.39 ms |
| **alloc_batch_mean** | 0.03 ms | 0.39 ms | 0.37 ms | 0.12 ms | 0.39 ms |
| **alloc_batch_median** | 0.03 ms | 0.39 ms | 0.37 ms | 0.12 ms | 0.39 ms |
| **alloc_batch_stddev** | 0.00 ms | 0.01 ms | 0.00 ms | 0.00 ms | 0.01 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (0.48 ms) | **malloc** (0.66 ms) | **::operator new** (0.95 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.24 ms) | **malloc** (0.28 ms) | **::operator new** (0.45 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.24 ms) | **malloc** (0.85 ms) | **::operator new** (0.97 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.03 ms) | **boost::pool** (0.12 ms) | **malloc** (0.37 ms) |

