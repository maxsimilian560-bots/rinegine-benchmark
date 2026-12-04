| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.73 ms | 3.03 ms | 2.70 ms | 11.24 ms | 3.00 ms |
| **alloc_dealloc_1k** | 0.74 ms | 1.24 ms | 1.12 ms | 33.38 ms | 1.72 ms |
| **alloc_dealloc_mixed** | 0.93 ms | 3.25 ms | 2.76 ms | 35.67 ms | 2.66 ms |
| **alloc_batch** | 0.08 ms | 1.15 ms | 1.11 ms | 0.47 ms | 1.11 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.73 ms) | **malloc** (2.70 ms) | **eastl::allocator** (3.00 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.74 ms) | **malloc** (1.12 ms) | **::operator new** (1.24 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.93 ms) | **eastl::allocator** (2.66 ms) | **malloc** (2.76 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.08 ms) | **boost::pool** (0.47 ms) | **malloc** (1.11 ms) |

