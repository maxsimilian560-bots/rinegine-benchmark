| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.53 ms | 2.78 ms | 2.67 ms | 12.31 ms | 4.02 ms |
| **alloc_dealloc_1k** | 0.91 ms | 1.50 ms | 1.24 ms | 33.77 ms | 2.14 ms |
| **alloc_dealloc_mixed** | 1.15 ms | 3.58 ms | 2.68 ms | 36.13 ms | 3.02 ms |
| **alloc_batch** | 0.12 ms | 2.45 ms | 1.25 ms | 0.54 ms | 1.20 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.53 ms) | **malloc** (2.67 ms) | **::operator new** (2.78 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.91 ms) | **malloc** (1.24 ms) | **::operator new** (1.50 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (1.15 ms) | **malloc** (2.68 ms) | **eastl::allocator** (3.02 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.12 ms) | **boost::pool** (0.54 ms) | **eastl::allocator** (1.20 ms) |

