| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.69 ms | 2.95 ms | 2.43 ms | 13.56 ms | 3.35 ms |
| **alloc_dealloc_1k** | 0.82 ms | 1.42 ms | 1.12 ms | 31.78 ms | 1.49 ms |
| **alloc_dealloc_mixed** | 1.05 ms | 2.94 ms | 2.81 ms | 34.93 ms | 2.85 ms |
| **alloc_batch** | 0.10 ms | 1.12 ms | 1.46 ms | 0.69 ms | 1.19 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.69 ms) | **malloc** (2.43 ms) | **::operator new** (2.95 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.82 ms) | **malloc** (1.12 ms) | **::operator new** (1.42 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (1.05 ms) | **malloc** (2.81 ms) | **eastl::allocator** (2.85 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.10 ms) | **boost::pool** (0.69 ms) | **::operator new** (1.12 ms) |

