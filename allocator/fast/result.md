| Operation | RG::K::Allocator | ::operator new | malloc | boost::pool | eastl::allocator |
|---|---|---|---|---|---|
| **alloc_dealloc_64** | 0.44 ms | 1.04 ms | 0.68 ms | 2.12 ms | 1.10 ms |
| **alloc_dealloc_1k** | 0.22 ms | 0.43 ms | 0.29 ms | 13.80 ms | 0.51 ms |
| **alloc_dealloc_mixed** | 0.24 ms | 0.85 ms | 0.73 ms | 16.55 ms | 0.85 ms |
| **alloc_batch** | 0.02 ms | 0.38 ms | 0.38 ms | 0.12 ms | 0.39 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (0.44 ms) | **malloc** (0.68 ms) | **::operator new** (1.04 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.22 ms) | **malloc** (0.29 ms) | **::operator new** (0.43 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.24 ms) | **malloc** (0.73 ms) | **::operator new** (0.85 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.02 ms) | **boost::pool** (0.12 ms) | **::operator new** (0.38 ms) |

