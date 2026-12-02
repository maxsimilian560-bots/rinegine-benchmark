| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.78 ms | 3.66 ms | 2.47 ms | 11.37 ms | 3.03 ms |
| **alloc_dealloc_1k** | 0.74 ms | 1.40 ms | 1.11 ms | 31.52 ms | 1.52 ms |
| **alloc_dealloc_mixed** | 1.01 ms | 3.00 ms | 2.62 ms | 37.40 ms | 2.87 ms |
| **alloc_batch** | 0.09 ms | 1.23 ms | 1.16 ms | 0.51 ms | 1.22 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.78 ms) | **malloc** (2.47 ms) | **eastl::allocator** (3.03 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.74 ms) | **malloc** (1.11 ms) | **::operator new** (1.40 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (1.01 ms) | **malloc** (2.62 ms) | **eastl::allocator** (2.87 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.51 ms) | **malloc** (1.16 ms) |

