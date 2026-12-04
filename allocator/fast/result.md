| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 1.61 ms | 2.72 ms | 2.11 ms | 10.04 ms | 3.25 ms |
| **alloc_dealloc_1k** | 0.76 ms | 1.33 ms | 1.08 ms | 32.70 ms | 1.63 ms |
| **alloc_dealloc_mixed** | 0.84 ms | 2.85 ms | 4.16 ms | 33.61 ms | 2.61 ms |
| **alloc_batch** | 0.08 ms | 1.05 ms | 0.95 ms | 0.51 ms | 1.10 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.61 ms) | **malloc** (2.11 ms) | **::operator new** (2.72 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.76 ms) | **malloc** (1.08 ms) | **::operator new** (1.33 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.84 ms) | **eastl::allocator** (2.61 ms) | **::operator new** (2.85 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.08 ms) | **boost::pool** (0.51 ms) | **malloc** (0.95 ms) |

