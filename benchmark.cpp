// ═══════════════════════════════════════════════════════════
//  Rinegine Benchmarks — рантайм-типы WIP std-free ядра
//  Секции: list, allocator, string, array, map, pointer.
//  Стиль эталона: Google Benchmark, lib/op-имена, DoNotOptimize.
// ═══════════════════════════════════════════════════════════
#define RinegineLib
#define RG_WIP
#include <Rinegine/Kernel>
#include <Rinegine/Shorts>
#include <benchmark/benchmark.h>

// std
#include <list>
#include <forward_list>
#include <vector>
#include <string>
#include <unordered_map>
#include <map>
#include <memory>
#include <cstdlib>
#include <utility>

// boost
#include <boost/container/list.hpp>
#include <boost/container/vector.hpp>
#include <boost/container/string.hpp>
#include <boost/pool/pool_alloc.hpp>
#include <boost/unordered_map.hpp>
#include <boost/shared_ptr.hpp>
#include <boost/make_shared.hpp>

// EASTL (FOR FIX F... EASTL — перегрузки operator new из эталона)
#include <cstddef>
#include <new>

void* operator new[](std::size_t size, const char*, int, unsigned int, const char*, int) {
  return ::operator new[](size);
}
void* operator new(std::size_t size, const char*, int, unsigned int, const char*, int) {
  return ::operator new(size);
}
void operator delete[](void* ptr, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete[](ptr);
}
void operator delete(void* ptr, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete(ptr);
}

// Выровненные перегрузки (EASTL hash_map и др. используют alignment+offset).
void* operator new[](std::size_t size, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) {
  return ::operator new[](size, std::align_val_t(alignment));
}
void* operator new(std::size_t size, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) {
  return ::operator new(size, std::align_val_t(alignment));
}
void operator delete[](void* ptr, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete[](ptr, std::align_val_t(alignment));
}
void operator delete(void* ptr, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete(ptr, std::align_val_t(alignment));
}
void operator delete[](void* ptr, std::size_t, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete[](ptr, std::align_val_t(alignment));
}
void operator delete(void* ptr, std::size_t, std::size_t alignment, std::size_t, const char*, int, unsigned int, const char*, int) noexcept {
  ::operator delete(ptr, std::align_val_t(alignment));
}

#define EASTL_DEBUG 0
#include <EASTL/list.h>
#include <EASTL/vector.h>
#include <EASTL/string.h>
#include <EASTL/hash_map.h>
#include <EASTL/shared_ptr.h>
#include <EASTL/unique_ptr.h>
#include <EASTL/allocator.h>

namespace K = Rinegine::Kernel;

template<class type>
using FastSingleThreadAllocator = boost::fast_pool_allocator<type, boost::default_user_allocator_new_delete, boost::details::pool::null_mutex>;

static constexpr int BENCH_N = 500000;   // list / array / string-char
static constexpr int MAP_N   = 100000;   // map
static constexpr int PTR_N   = 200000;   // pointer

// Детерминированный ГПСЧ для смешанных размеров аллокатора.
static unsigned lcg_state = 12345;
static inline unsigned lcg() {
  lcg_state = lcg_state * 1664525u + 1013904223u;
  return lcg_state;
}

// ═══════════════════════════════════════════════════════════
//  LIST (эталонная секция, переведена на WIP-ядро)
// ═══════════════════════════════════════════════════════════

static void BM_RG_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    K::LIST<int> list;
    for (int j = 0; j < BENCH_N; j++) list.push(j);
    benchmark::DoNotOptimize(list.count);
  }
}
BENCHMARK(BM_RG_PushBack)->Name("RG::K::LIST/push_back");

static void BM_StdList_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    std::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_StdList_PushBack)->Name("std::list/push_back");

static void BM_StdFwdList_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    std::forward_list<int> lst;
    auto tail = lst.before_begin();
    for (int j = 0; j < BENCH_N; j++) tail = lst.insert_after(tail, j);
    benchmark::DoNotOptimize(lst.empty());
  }
}
BENCHMARK(BM_StdFwdList_PushBack)->Name("std::forward_list/push_back");

static void BM_Boost_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::list<int, FastSingleThreadAllocator<int>> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_Boost_PushBack)->Name("boost::list/push_back");

static void BM_EASTL_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    eastl::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_EASTL_PushBack)->Name("eastl::list/push_back");

// ── Push Front ──────────────────────────────────────────────

static void BM_RG_PushFront(benchmark::State& state) {
  for (auto _ : state) {
    K::LIST<int> list;
    for (int j = 0; j < BENCH_N; j++) list.push_front(j);
    benchmark::DoNotOptimize(list.count);
  }
}
BENCHMARK(BM_RG_PushFront)->Name("RG::K::LIST/push_front");

static void BM_StdList_PushFront(benchmark::State& state) {
  for (auto _ : state) {
    std::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_front(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_StdList_PushFront)->Name("std::list/push_front");

static void BM_StdFwdList_PushFront(benchmark::State& state) {
  for (auto _ : state) {
    std::forward_list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_front(j);
    benchmark::DoNotOptimize(lst.empty());
  }
}
BENCHMARK(BM_StdFwdList_PushFront)->Name("std::forward_list/push_front");

static void BM_Boost_PushFront(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::list<int, FastSingleThreadAllocator<int>> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_front(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_Boost_PushFront)->Name("boost::list/push_front");

static void BM_EASTL_PushFront(benchmark::State& state) {
  for (auto _ : state) {
    eastl::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_front(j);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_EASTL_PushFront)->Name("eastl::list/push_front");

// ── Insert Middle (250k list, insert 1000 at mid) ───────────

static void BM_RG_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    K::LIST<int> list;
    for (int j = 0; j < BENCH_N / 2; j++) list.push(j);
    auto* mid = list.head;
    for (int k = 0; k < BENCH_N / 4; k++) mid = mid->next;
    for (int j = 0; j < 1000; j++) list.insert_before(mid, 999);
    benchmark::DoNotOptimize(list.count);
  }
}
BENCHMARK(BM_RG_InsertMiddle)->Name("RG::K::LIST/insert_middle");

static void BM_StdList_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::list<int> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) lst.insert(it, 999);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_StdList_InsertMiddle)->Name("std::list/insert_middle");

static void BM_StdFwdList_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::forward_list<int> lst;
    auto m = lst.before_begin();
    for (int j = 0; j < BENCH_N / 2; j++) m = lst.insert_after(m, j);
    auto it = lst.before_begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) it = lst.insert_after(it, 999);
    benchmark::DoNotOptimize(lst.empty());
  }
}
BENCHMARK(BM_StdFwdList_InsertMiddle)->Name("std::forward_list/insert_middle");

static void BM_Boost_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::list<int, FastSingleThreadAllocator<int>> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) lst.insert(it, 999);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_Boost_InsertMiddle)->Name("boost::list/insert_middle");

static void BM_EASTL_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    eastl::list<int> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) lst.insert(it, 999);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_EASTL_InsertMiddle)->Name("eastl::list/insert_middle");

// ── Erase Middle (250k list, erase 1000 at mid) ─────────────

static void BM_RG_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    K::LIST<int> list;
    for (int j = 0; j < BENCH_N / 2; j++) list.push(j);
    auto* mid = list.head;
    for (int k = 0; k < BENCH_N / 4; k++) mid = mid->next;
    auto* del = mid;
    for (int j = 0; j < 1000; j++) del = list.erase(del);
    benchmark::DoNotOptimize(list.count);
  }
}
BENCHMARK(BM_RG_EraseMiddle)->Name("RG::K::LIST/erase_middle");

static void BM_StdList_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::list<int> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) it = lst.erase(it);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_StdList_EraseMiddle)->Name("std::list/erase_middle");

static void BM_StdFwdList_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::forward_list<int> lst;
    auto m = lst.before_begin();
    for (int j = 0; j < BENCH_N / 2; j++) m = lst.insert_after(m, j);
    auto it = lst.before_begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) it = lst.erase_after(it);
    benchmark::DoNotOptimize(lst.empty());
  }
}
BENCHMARK(BM_StdFwdList_EraseMiddle)->Name("std::forward_list/erase_middle");

static void BM_Boost_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::list<int, FastSingleThreadAllocator<int>> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) it = lst.erase(it);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_Boost_EraseMiddle)->Name("boost::list/erase_middle");

static void BM_EASTL_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    eastl::list<int> lst;
    for (int j = 0; j < BENCH_N / 2; j++) lst.push_back(j);
    auto it = lst.begin();
    for (int k = 0; k < BENCH_N / 4; k++) ++it;
    for (int j = 0; j < 1000; j++) it = lst.erase(it);
    benchmark::DoNotOptimize(lst.size());
  }
}
BENCHMARK(BM_EASTL_EraseMiddle)->Name("eastl::list/erase_middle");

// ── Iterate (pre-filled, traversal only) ────────────────────

static void BM_RG_Iterate(benchmark::State& state) {
  K::LIST<int> list;
  for (int j = 0; j < BENCH_N; j++) list.push(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : list) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_RG_Iterate)->Name("RG::K::LIST/iterate");

static void BM_StdList_Iterate(benchmark::State& state) {
  std::list<int> lst;
  for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : lst) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdList_Iterate)->Name("std::list/iterate");

static void BM_StdFwdList_Iterate(benchmark::State& state) {
  std::forward_list<int> lst;
  auto tail = lst.before_begin();
  for (int j = 0; j < BENCH_N; j++) tail = lst.insert_after(tail, j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : lst) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdFwdList_Iterate)->Name("std::forward_list/iterate");

static void BM_Boost_Iterate(benchmark::State& state) {
  boost::container::list<int, FastSingleThreadAllocator<int>> lst;
  for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : lst) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_Boost_Iterate)->Name("boost::list/iterate");

static void BM_EASTL_Iterate(benchmark::State& state) {
  eastl::list<int> lst;
  for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : lst) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_EASTL_Iterate)->Name("eastl::list/iterate");

// ── Clear ───────────────────────────────────────────────────

static void BM_RG_Clear(benchmark::State& state) {
  for (auto _ : state) {
    K::LIST<int> list;
    for (int j = 0; j < BENCH_N; j++) list.push(j);
    list.clear();
  }
}
BENCHMARK(BM_RG_Clear)->Name("RG::K::LIST/clear");

static void BM_StdList_Clear(benchmark::State& state) {
  for (auto _ : state) {
    std::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    lst.clear();
  }
}
BENCHMARK(BM_StdList_Clear)->Name("std::list/clear");

static void BM_StdFwdList_Clear(benchmark::State& state) {
  for (auto _ : state) {
    std::forward_list<int> lst;
    auto tail = lst.before_begin();
    for (int j = 0; j < BENCH_N; j++) tail = lst.insert_after(tail, j);
    lst.clear();
  }
}
BENCHMARK(BM_StdFwdList_Clear)->Name("std::forward_list/clear");

static void BM_Boost_Clear(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::list<int, FastSingleThreadAllocator<int>> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    lst.clear();
  }
}
BENCHMARK(BM_Boost_Clear)->Name("boost::list/clear");

static void BM_EASTL_Clear(benchmark::State& state) {
  for (auto _ : state) {
    eastl::list<int> lst;
    for (int j = 0; j < BENCH_N; j++) lst.push_back(j);
    lst.clear();
  }
}
BENCHMARK(BM_EASTL_Clear)->Name("eastl::list/clear");

// ═══════════════════════════════════════════════════════════
//  ALLOCATOR — Kernel::Allocator (бамп-пул) против
//  ::operator new, malloc, boost::fast_pool_allocator, eastl::allocator
// ═══════════════════════════════════════════════════════════

static constexpr int ALLOC_N = 200000;

static void BM_RG_Alloc64(benchmark::State& state) {
  auto& a = K::Allocator::GetDefault();
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N; j++) {
      void* p = a.allocate(64);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 64);
    }
  }
}
BENCHMARK(BM_RG_Alloc64)->Name("RG::K::Allocator/alloc_dealloc_64");

static void BM_New_Alloc64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N; j++) {
      void* p = ::operator new(64);
      benchmark::DoNotOptimize(p);
      ::operator delete(p);
    }
  }
}
BENCHMARK(BM_New_Alloc64)->Name("::operator new/alloc_dealloc_64");

static void BM_Malloc_Alloc64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N; j++) {
      void* p = std::malloc(64);
      benchmark::DoNotOptimize(p);
      std::free(p);
    }
  }
}
BENCHMARK(BM_Malloc_Alloc64)->Name("malloc/alloc_dealloc_64");

static void BM_Boost_Alloc64(benchmark::State& state) {
  FastSingleThreadAllocator<char> a;
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N; j++) {
      char* p = a.allocate(64);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 64);
    }
  }
}
BENCHMARK(BM_Boost_Alloc64)->Name("boost::pool/alloc_dealloc_64");

static void BM_EASTL_Alloc64(benchmark::State& state) {
  eastl::allocator a;
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N; j++) {
      void* p = a.allocate(64);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 64);
    }
  }
}
BENCHMARK(BM_EASTL_Alloc64)->Name("eastl::allocator/alloc_dealloc_64");

// ── 1 KB churn ──────────────────────────────────────────────

static void BM_RG_Alloc1k(benchmark::State& state) {
  auto& a = K::Allocator::GetDefault();
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N / 2; j++) {
      void* p = a.allocate(1024);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 1024);
    }
  }
}
BENCHMARK(BM_RG_Alloc1k)->Name("RG::K::Allocator/alloc_dealloc_1k");

static void BM_New_Alloc1k(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N / 2; j++) {
      void* p = ::operator new(1024);
      benchmark::DoNotOptimize(p);
      ::operator delete(p);
    }
  }
}
BENCHMARK(BM_New_Alloc1k)->Name("::operator new/alloc_dealloc_1k");

static void BM_Malloc_Alloc1k(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N / 2; j++) {
      void* p = std::malloc(1024);
      benchmark::DoNotOptimize(p);
      std::free(p);
    }
  }
}
BENCHMARK(BM_Malloc_Alloc1k)->Name("malloc/alloc_dealloc_1k");

static void BM_Boost_Alloc1k(benchmark::State& state) {
  FastSingleThreadAllocator<char> a;
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N / 2; j++) {
      char* p = a.allocate(1024);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 1024);
    }
  }
}
BENCHMARK(BM_Boost_Alloc1k)->Name("boost::pool/alloc_dealloc_1k");

static void BM_EASTL_Alloc1k(benchmark::State& state) {
  eastl::allocator a;
  for (auto _ : state) {
    for (int j = 0; j < ALLOC_N / 2; j++) {
      void* p = a.allocate(1024);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, 1024);
    }
  }
}
BENCHMARK(BM_EASTL_Alloc1k)->Name("eastl::allocator/alloc_dealloc_1k");

// ── Mixed sizes (16..4096, детерминированный ГПСЧ) ──────────

static constexpr size_t alloc_sizes[5] = {16, 64, 256, 1024, 4096};

static void BM_RG_AllocMixed(benchmark::State& state) {
  auto& a = K::Allocator::GetDefault();
  for (auto _ : state) {
    lcg_state = 12345;
    for (int j = 0; j < ALLOC_N / 2; j++) {
      size_t n = alloc_sizes[lcg() % 5];
      void* p = a.allocate(n);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, n);
    }
  }
}
BENCHMARK(BM_RG_AllocMixed)->Name("RG::K::Allocator/alloc_dealloc_mixed");

static void BM_New_AllocMixed(benchmark::State& state) {
  for (auto _ : state) {
    lcg_state = 12345;
    for (int j = 0; j < ALLOC_N / 2; j++) {
      size_t n = alloc_sizes[lcg() % 5];
      void* p = ::operator new(n);
      benchmark::DoNotOptimize(p);
      ::operator delete(p);
    }
  }
}
BENCHMARK(BM_New_AllocMixed)->Name("::operator new/alloc_dealloc_mixed");

static void BM_Malloc_AllocMixed(benchmark::State& state) {
  for (auto _ : state) {
    lcg_state = 12345;
    for (int j = 0; j < ALLOC_N / 2; j++) {
      size_t n = alloc_sizes[lcg() % 5];
      void* p = std::malloc(n);
      benchmark::DoNotOptimize(p);
      std::free(p);
    }
  }
}
BENCHMARK(BM_Malloc_AllocMixed)->Name("malloc/alloc_dealloc_mixed");

static void BM_Boost_AllocMixed(benchmark::State& state) {
  FastSingleThreadAllocator<char> a;
  for (auto _ : state) {
    lcg_state = 12345;
    for (int j = 0; j < ALLOC_N / 2; j++) {
      size_t n = alloc_sizes[lcg() % 5];
      char* p = a.allocate(n);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, n);
    }
  }
}
BENCHMARK(BM_Boost_AllocMixed)->Name("boost::pool/alloc_dealloc_mixed");

static void BM_EASTL_AllocMixed(benchmark::State& state) {
  eastl::allocator a;
  for (auto _ : state) {
    lcg_state = 12345;
    for (int j = 0; j < ALLOC_N / 2; j++) {
      size_t n = alloc_sizes[lcg() % 5];
      void* p = a.allocate(n);
      benchmark::DoNotOptimize(p);
      a.deallocate(p, n);
    }
  }
}
BENCHMARK(BM_EASTL_AllocMixed)->Name("eastl::allocator/alloc_dealloc_mixed");

// ── Batch: 10000 блоков по 64 Б, затем все освободить ───────

static constexpr int BATCH_N = 10000;

static void BM_RG_AllocBatch(benchmark::State& state) {
  auto& a = K::Allocator::GetDefault();
  static void* ptrs[BATCH_N];
  for (auto _ : state) {
    for (int j = 0; j < BATCH_N; j++) ptrs[j] = a.allocate(64);
    benchmark::DoNotOptimize(ptrs);
    for (int j = 0; j < BATCH_N; j++) a.deallocate(ptrs[j], 64);
  }
}
BENCHMARK(BM_RG_AllocBatch)->Name("RG::K::Allocator/alloc_batch");

static void BM_New_AllocBatch(benchmark::State& state) {
  static void* ptrs[BATCH_N];
  for (auto _ : state) {
    for (int j = 0; j < BATCH_N; j++) ptrs[j] = ::operator new(64);
    benchmark::DoNotOptimize(ptrs);
    for (int j = 0; j < BATCH_N; j++) ::operator delete(ptrs[j]);
  }
}
BENCHMARK(BM_New_AllocBatch)->Name("::operator new/alloc_batch");

static void BM_Malloc_AllocBatch(benchmark::State& state) {
  static void* ptrs[BATCH_N];
  for (auto _ : state) {
    for (int j = 0; j < BATCH_N; j++) ptrs[j] = std::malloc(64);
    benchmark::DoNotOptimize(ptrs);
    for (int j = 0; j < BATCH_N; j++) std::free(ptrs[j]);
  }
}
BENCHMARK(BM_Malloc_AllocBatch)->Name("malloc/alloc_batch");

static void BM_Boost_AllocBatch(benchmark::State& state) {
  FastSingleThreadAllocator<char> a;
  static void* ptrs[BATCH_N];
  for (auto _ : state) {
    for (int j = 0; j < BATCH_N; j++) ptrs[j] = a.allocate(64);
    benchmark::DoNotOptimize(ptrs);
    for (int j = 0; j < BATCH_N; j++) a.deallocate(static_cast<char*>(ptrs[j]), 64);
  }
}
BENCHMARK(BM_Boost_AllocBatch)->Name("boost::pool/alloc_batch");

static void BM_EASTL_AllocBatch(benchmark::State& state) {
  eastl::allocator a;
  static void* ptrs[BATCH_N];
  for (auto _ : state) {
    for (int j = 0; j < BATCH_N; j++) ptrs[j] = a.allocate(64);
    benchmark::DoNotOptimize(ptrs);
    for (int j = 0; j < BATCH_N; j++) a.deallocate(ptrs[j], 64);
  }
}
BENCHMARK(BM_EASTL_AllocBatch)->Name("eastl::allocator/alloc_batch");

// ═══════════════════════════════════════════════════════════
//  STRING — Kernel::String против std::string,
//  boost::container::string, eastl::string
// ═══════════════════════════════════════════════════════════

static const char* LONG_CSTR =
  "0123456789012345678901234567890123456789012345678901234567890123456789012345678901234567890123456789"; // 100

static void BM_RG_StrAppendChar(benchmark::State& state) {
  for (auto _ : state) {
    K::String s;
    for (int j = 0; j < BENCH_N; j++) s += 'x';
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_RG_StrAppendChar)->Name("RG::K::String/append_char");

static void BM_StdStr_AppendChar(benchmark::State& state) {
  for (auto _ : state) {
    std::string s;
    for (int j = 0; j < BENCH_N; j++) s += 'x';
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_StdStr_AppendChar)->Name("std::string/append_char");

static void BM_BoostStr_AppendChar(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::string s;
    for (int j = 0; j < BENCH_N; j++) s += 'x';
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_BoostStr_AppendChar)->Name("boost::string/append_char");

static void BM_EASTLStr_AppendChar(benchmark::State& state) {
  for (auto _ : state) {
    eastl::string s;
    for (int j = 0; j < BENCH_N; j++) s += 'x';
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_EASTLStr_AppendChar)->Name("eastl::string/append_char");

// ── append_str ("hello world", 100k раз) ────────────────────

static void BM_RG_StrAppendStr(benchmark::State& state) {
  for (auto _ : state) {
    K::String s;
    for (int j = 0; j < BENCH_N / 5; j++) s += "hello world";
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_RG_StrAppendStr)->Name("RG::K::String/append_str");

static void BM_StdStr_AppendStr(benchmark::State& state) {
  for (auto _ : state) {
    std::string s;
    for (int j = 0; j < BENCH_N / 5; j++) s += "hello world";
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_StdStr_AppendStr)->Name("std::string/append_str");

static void BM_BoostStr_AppendStr(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::string s;
    for (int j = 0; j < BENCH_N / 5; j++) s += "hello world";
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_BoostStr_AppendStr)->Name("boost::string/append_str");

static void BM_EASTLStr_AppendStr(benchmark::State& state) {
  for (auto _ : state) {
    eastl::string s;
    for (int j = 0; j < BENCH_N / 5; j++) s += "hello world";
    benchmark::DoNotOptimize(s.size());
  }
}
BENCHMARK(BM_EASTLStr_AppendStr)->Name("eastl::string/append_str");

// ── construct (из 100-символьной C-строки) ──────────────────

static void BM_RG_StrConstruct(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 10; j++) {
      K::String s(LONG_CSTR);
      benchmark::DoNotOptimize(s.size());
    }
  }
}
BENCHMARK(BM_RG_StrConstruct)->Name("RG::K::String/construct");

static void BM_StdStr_Construct(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 10; j++) {
      std::string s(LONG_CSTR);
      benchmark::DoNotOptimize(s.size());
    }
  }
}
BENCHMARK(BM_StdStr_Construct)->Name("std::string/construct");

static void BM_BoostStr_Construct(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 10; j++) {
      boost::container::string s(LONG_CSTR);
      benchmark::DoNotOptimize(s.size());
    }
  }
}
BENCHMARK(BM_BoostStr_Construct)->Name("boost::string/construct");

static void BM_EASTLStr_Construct(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 10; j++) {
      eastl::string s(LONG_CSTR);
      benchmark::DoNotOptimize(s.size());
    }
  }
}
BENCHMARK(BM_EASTLStr_Construct)->Name("eastl::string/construct");

// ── copy (копия строки из 1000 символов) ────────────────────

static void BM_RG_StrCopy(benchmark::State& state) {
  K::String src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 25; j++) {
      K::String copy(src);
      benchmark::DoNotOptimize(copy.size());
    }
  }
}
BENCHMARK(BM_RG_StrCopy)->Name("RG::K::String/copy");

static void BM_StdStr_Copy(benchmark::State& state) {
  std::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 25; j++) {
      std::string copy(src);
      benchmark::DoNotOptimize(copy.size());
    }
  }
}
BENCHMARK(BM_StdStr_Copy)->Name("std::string/copy");

static void BM_BoostStr_Copy(benchmark::State& state) {
  boost::container::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 25; j++) {
      boost::container::string copy(src);
      benchmark::DoNotOptimize(copy.size());
    }
  }
}
BENCHMARK(BM_BoostStr_Copy)->Name("boost::string/copy");

static void BM_EASTLStr_Copy(benchmark::State& state) {
  eastl::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 25; j++) {
      eastl::string copy(src);
      benchmark::DoNotOptimize(copy.size());
    }
  }
}
BENCHMARK(BM_EASTLStr_Copy)->Name("eastl::string/copy");

// ── find (иголка в конце 1000-символьной строки) ────────────

static void BM_RG_StrFind(benchmark::State& state) {
  K::String src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  src += "needle";
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 5; j++) {
      size_t pos = src.find("needle");
      benchmark::DoNotOptimize(pos);
    }
  }
}
BENCHMARK(BM_RG_StrFind)->Name("RG::K::String/find");

static void BM_StdStr_Find(benchmark::State& state) {
  std::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  src += "needle";
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 5; j++) {
      size_t pos = src.find("needle");
      benchmark::DoNotOptimize(pos);
    }
  }
}
BENCHMARK(BM_StdStr_Find)->Name("std::string/find");

static void BM_BoostStr_Find(benchmark::State& state) {
  boost::container::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  src += "needle";
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 5; j++) {
      size_t pos = src.find("needle");
      benchmark::DoNotOptimize(pos);
    }
  }
}
BENCHMARK(BM_BoostStr_Find)->Name("boost::string/find");

static void BM_EASTLStr_Find(benchmark::State& state) {
  eastl::string src;
  for (int j = 0; j < 10; j++) src += LONG_CSTR;
  src += "needle";
  for (auto _ : state) {
    for (int j = 0; j < BENCH_N / 5; j++) {
      size_t pos = src.find("needle");
      benchmark::DoNotOptimize(pos);
    }
  }
}
BENCHMARK(BM_EASTLStr_Find)->Name("eastl::string/find");

// ── iterate (сумма символов 100k-строки) ────────────────────

static void BM_RG_StrIterate(benchmark::State& state) {
  K::String src;
  for (int j = 0; j < 1000; j++) src += LONG_CSTR;
  for (auto _ : state) {
    volatile long long sum = 0;
    const char* p = src.c_str();
    for (size_t i = 0; i < src.size(); i++) sum += p[i];
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_RG_StrIterate)->Name("RG::K::String/iterate");

static void BM_StdStr_Iterate(benchmark::State& state) {
  std::string src;
  for (int j = 0; j < 1000; j++) src += LONG_CSTR;
  for (auto _ : state) {
    volatile long long sum = 0;
    const char* p = src.c_str();
    for (size_t i = 0; i < src.size(); i++) sum += p[i];
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdStr_Iterate)->Name("std::string/iterate");

static void BM_BoostStr_Iterate(benchmark::State& state) {
  boost::container::string src;
  for (int j = 0; j < 1000; j++) src += LONG_CSTR;
  for (auto _ : state) {
    volatile long long sum = 0;
    const char* p = src.c_str();
    for (size_t i = 0; i < src.size(); i++) sum += p[i];
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_BoostStr_Iterate)->Name("boost::string/iterate");

static void BM_EASTLStr_Iterate(benchmark::State& state) {
  eastl::string src;
  for (int j = 0; j < 1000; j++) src += LONG_CSTR;
  for (auto _ : state) {
    volatile long long sum = 0;
    const char* p = src.c_str();
    for (size_t i = 0; i < src.size(); i++) sum += p[i];
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_EASTLStr_Iterate)->Name("eastl::string/iterate");

// ═══════════════════════════════════════════════════════════
//  ARRAY — Kernel::Array против std::vector,
//  boost::container::vector, eastl::vector
// ═══════════════════════════════════════════════════════════

static void BM_RG_ArrPushBack(benchmark::State& state) {
  for (auto _ : state) {
    K::Array<int> a;
    for (int j = 0; j < BENCH_N; j++) a.push_back(j);
    benchmark::DoNotOptimize(a.size());
  }
}
BENCHMARK(BM_RG_ArrPushBack)->Name("RG::K::Array/push_back");

static void BM_StdVec_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    std::vector<int> v;
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_StdVec_PushBack)->Name("std::vector/push_back");

static void BM_BoostVec_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::vector<int> v;
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_BoostVec_PushBack)->Name("boost::vector/push_back");

static void BM_EASTLVec_PushBack(benchmark::State& state) {
  for (auto _ : state) {
    eastl::vector<int> v;
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_EASTLVec_PushBack)->Name("eastl::vector/push_back");

// ── push_back_reserved ──────────────────────────────────────

static void BM_RG_ArrPushReserved(benchmark::State& state) {
  for (auto _ : state) {
    K::Array<int> a;
    a.reserve(BENCH_N);
    for (int j = 0; j < BENCH_N; j++) a.push_back(j);
    benchmark::DoNotOptimize(a.size());
  }
}
BENCHMARK(BM_RG_ArrPushReserved)->Name("RG::K::Array/push_back_reserved");

static void BM_StdVec_PushReserved(benchmark::State& state) {
  for (auto _ : state) {
    std::vector<int> v;
    v.reserve(BENCH_N);
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_StdVec_PushReserved)->Name("std::vector/push_back_reserved");

static void BM_BoostVec_PushReserved(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::vector<int> v;
    v.reserve(BENCH_N);
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_BoostVec_PushReserved)->Name("boost::vector/push_back_reserved");

static void BM_EASTLVec_PushReserved(benchmark::State& state) {
  for (auto _ : state) {
    eastl::vector<int> v;
    v.reserve(BENCH_N);
    for (int j = 0; j < BENCH_N; j++) v.push_back(j);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_EASTLVec_PushReserved)->Name("eastl::vector/push_back_reserved");

// ── iterate ─────────────────────────────────────────────────

static void BM_RG_ArrIterate(benchmark::State& state) {
  K::Array<int> a;
  for (int j = 0; j < BENCH_N; j++) a.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& v : a) sum += v;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_RG_ArrIterate)->Name("RG::K::Array/iterate");

static void BM_StdVec_Iterate(benchmark::State& state) {
  std::vector<int> v;
  for (int j = 0; j < BENCH_N; j++) v.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& x : v) sum += x;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdVec_Iterate)->Name("std::vector/iterate");

static void BM_BoostVec_Iterate(benchmark::State& state) {
  boost::container::vector<int> v;
  for (int j = 0; j < BENCH_N; j++) v.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& x : v) sum += x;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_BoostVec_Iterate)->Name("boost::vector/iterate");

static void BM_EASTLVec_Iterate(benchmark::State& state) {
  eastl::vector<int> v;
  for (int j = 0; j < BENCH_N; j++) v.push_back(j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (auto& x : v) sum += x;
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_EASTLVec_Iterate)->Name("eastl::vector/iterate");

// ── copy (копия 500k-массива) ───────────────────────────────

static void BM_RG_ArrCopy(benchmark::State& state) {
  K::Array<int> src;
  for (int j = 0; j < BENCH_N; j++) src.push_back(j);
  for (auto _ : state) {
    K::Array<int> copy(src);
    benchmark::DoNotOptimize(copy.size());
  }
}
BENCHMARK(BM_RG_ArrCopy)->Name("RG::K::Array/copy");

static void BM_StdVec_Copy(benchmark::State& state) {
  std::vector<int> src;
  for (int j = 0; j < BENCH_N; j++) src.push_back(j);
  for (auto _ : state) {
    std::vector<int> copy(src);
    benchmark::DoNotOptimize(copy.size());
  }
}
BENCHMARK(BM_StdVec_Copy)->Name("std::vector/copy");

static void BM_BoostVec_Copy(benchmark::State& state) {
  boost::container::vector<int> src;
  for (int j = 0; j < BENCH_N; j++) src.push_back(j);
  for (auto _ : state) {
    boost::container::vector<int> copy(src);
    benchmark::DoNotOptimize(copy.size());
  }
}
BENCHMARK(BM_BoostVec_Copy)->Name("boost::vector/copy");

static void BM_EASTLVec_Copy(benchmark::State& state) {
  eastl::vector<int> src;
  for (int j = 0; j < BENCH_N; j++) src.push_back(j);
  for (auto _ : state) {
    eastl::vector<int> copy(src);
    benchmark::DoNotOptimize(copy.size());
  }
}
BENCHMARK(BM_EASTLVec_Copy)->Name("eastl::vector/copy");

// ── insert_middle (250k, 100 вставок в середину) ────────────

static void BM_RG_ArrInsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    K::Array<int> a;
    for (int j = 0; j < BENCH_N / 2; j++) a.push_back(j);
    for (int j = 0; j < 100; j++) a.insert(BENCH_N / 4, 999);
    benchmark::DoNotOptimize(a.size());
  }
}
BENCHMARK(BM_RG_ArrInsertMiddle)->Name("RG::K::Array/insert_middle");

static void BM_StdVec_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.insert(v.begin() + BENCH_N / 4, 999);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_StdVec_InsertMiddle)->Name("std::vector/insert_middle");

static void BM_BoostVec_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.insert(v.begin() + BENCH_N / 4, 999);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_BoostVec_InsertMiddle)->Name("boost::vector/insert_middle");

static void BM_EASTLVec_InsertMiddle(benchmark::State& state) {
  for (auto _ : state) {
    eastl::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.insert(v.begin() + BENCH_N / 4, 999);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_EASTLVec_InsertMiddle)->Name("eastl::vector/insert_middle");

// ── erase_middle (250k, 100 удалений из середины) ───────────

static void BM_RG_ArrEraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    K::Array<int> a;
    for (int j = 0; j < BENCH_N / 2; j++) a.push_back(j);
    for (int j = 0; j < 100; j++) a.erase(BENCH_N / 4);
    benchmark::DoNotOptimize(a.size());
  }
}
BENCHMARK(BM_RG_ArrEraseMiddle)->Name("RG::K::Array/erase_middle");

static void BM_StdVec_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    std::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.erase(v.begin() + BENCH_N / 4);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_StdVec_EraseMiddle)->Name("std::vector/erase_middle");

static void BM_BoostVec_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    boost::container::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.erase(v.begin() + BENCH_N / 4);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_BoostVec_EraseMiddle)->Name("boost::vector/erase_middle");

static void BM_EASTLVec_EraseMiddle(benchmark::State& state) {
  for (auto _ : state) {
    eastl::vector<int> v;
    for (int j = 0; j < BENCH_N / 2; j++) v.push_back(j);
    for (int j = 0; j < 100; j++) v.erase(v.begin() + BENCH_N / 4);
    benchmark::DoNotOptimize(v.size());
  }
}
BENCHMARK(BM_EASTLVec_EraseMiddle)->Name("eastl::vector/erase_middle");

// ═══════════════════════════════════════════════════════════
//  MAP — Kernel::Map против std::unordered_map, std::map,
//  boost::unordered_map, eastl::hash_map
// ═══════════════════════════════════════════════════════════

static void BM_RG_MapInsert(benchmark::State& state) {
  for (auto _ : state) {
    K::Map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.Insert(j, j);
    benchmark::DoNotOptimize(m.Size());
  }
}
BENCHMARK(BM_RG_MapInsert)->Name("RG::K::Map/insert");

static void BM_StdUMap_Insert(benchmark::State& state) {
  for (auto _ : state) {
    std::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdUMap_Insert)->Name("std::unordered_map/insert");

static void BM_StdMap_Insert(benchmark::State& state) {
  for (auto _ : state) {
    std::map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdMap_Insert)->Name("std::map/insert");

static void BM_BoostUMap_Insert(benchmark::State& state) {
  for (auto _ : state) {
    boost::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_BoostUMap_Insert)->Name("boost::unordered_map/insert");

static void BM_EASTLHashMap_Insert(benchmark::State& state) {
  for (auto _ : state) {
    eastl::hash_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j));
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_EASTLHashMap_Insert)->Name("eastl::hash_map/insert");

// ── insert_dup (перезапись существующих ключей) ─────────────

static void BM_RG_MapInsertDup(benchmark::State& state) {
  for (auto _ : state) {
    K::Map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.Insert(j, j);
    for (int j = 0; j < MAP_N; j++) m.Insert(j, j + 1);
    benchmark::DoNotOptimize(m.Size());
  }
}
BENCHMARK(BM_RG_MapInsertDup)->Name("RG::K::Map/insert_dup");

static void BM_StdUMap_InsertDup(benchmark::State& state) {
  for (auto _ : state) {
    std::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N; j++) m.insert({j, j + 1});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdUMap_InsertDup)->Name("std::unordered_map/insert_dup");

static void BM_StdMap_InsertDup(benchmark::State& state) {
  for (auto _ : state) {
    std::map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N; j++) m.insert({j, j + 1});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdMap_InsertDup)->Name("std::map/insert_dup");

static void BM_BoostUMap_InsertDup(benchmark::State& state) {
  for (auto _ : state) {
    boost::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N; j++) m.insert({j, j + 1});
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_BoostUMap_InsertDup)->Name("boost::unordered_map/insert_dup");

static void BM_EASTLHashMap_InsertDup(benchmark::State& state) {
  for (auto _ : state) {
    eastl::hash_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j));
    for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j + 1));
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_EASTLHashMap_InsertDup)->Name("eastl::hash_map/insert_dup");

// ── find (попадания) ────────────────────────────────────────

static void BM_RG_MapFind(benchmark::State& state) {
  K::Map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.Insert(j, j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      int* p = m.Find(j);
      sum += p ? *p : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_RG_MapFind)->Name("RG::K::Map/find");

static void BM_StdUMap_Find(benchmark::State& state) {
  std::unordered_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j);
      sum += it != m.end() ? it->second : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdUMap_Find)->Name("std::unordered_map/find");

static void BM_StdMap_Find(benchmark::State& state) {
  std::map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j);
      sum += it != m.end() ? it->second : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdMap_Find)->Name("std::map/find");

static void BM_BoostUMap_Find(benchmark::State& state) {
  boost::unordered_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j);
      sum += it != m.end() ? it->second : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_BoostUMap_Find)->Name("boost::unordered_map/find");

static void BM_EASTLHashMap_Find(benchmark::State& state) {
  eastl::hash_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j));
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j);
      sum += it != m.end() ? it->second : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_EASTLHashMap_Find)->Name("eastl::hash_map/find");

// ── find_miss (промахи) ─────────────────────────────────────

static void BM_RG_MapFindMiss(benchmark::State& state) {
  K::Map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.Insert(j, j);
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      int* p = m.Find(j + MAP_N);
      sum += p ? 1 : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_RG_MapFindMiss)->Name("RG::K::Map/find_miss");

static void BM_StdUMap_FindMiss(benchmark::State& state) {
  std::unordered_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j + MAP_N);
      sum += it != m.end() ? 1 : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdUMap_FindMiss)->Name("std::unordered_map/find_miss");

static void BM_StdMap_FindMiss(benchmark::State& state) {
  std::map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j + MAP_N);
      sum += it != m.end() ? 1 : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_StdMap_FindMiss)->Name("std::map/find_miss");

static void BM_BoostUMap_FindMiss(benchmark::State& state) {
  boost::unordered_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert({j, j});
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j + MAP_N);
      sum += it != m.end() ? 1 : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_BoostUMap_FindMiss)->Name("boost::unordered_map/find_miss");

static void BM_EASTLHashMap_FindMiss(benchmark::State& state) {
  eastl::hash_map<int, int> m;
  for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j));
  for (auto _ : state) {
    volatile long long sum = 0;
    for (int j = 0; j < MAP_N; j++) {
      auto it = m.find(j + MAP_N);
      sum += it != m.end() ? 1 : 0;
    }
    benchmark::DoNotOptimize(sum);
  }
}
BENCHMARK(BM_EASTLHashMap_FindMiss)->Name("eastl::hash_map/find_miss");

// ── erase (удаление половины ключей) ────────────────────────

static void BM_RG_MapErase(benchmark::State& state) {
  for (auto _ : state) {
    K::Map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.Insert(j, j);
    for (int j = 0; j < MAP_N / 2; j++) m.Remove(j);
    benchmark::DoNotOptimize(m.Size());
  }
}
BENCHMARK(BM_RG_MapErase)->Name("RG::K::Map/erase");

static void BM_StdUMap_Erase(benchmark::State& state) {
  for (auto _ : state) {
    std::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N / 2; j++) m.erase(j);
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdUMap_Erase)->Name("std::unordered_map/erase");

static void BM_StdMap_Erase(benchmark::State& state) {
  for (auto _ : state) {
    std::map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N / 2; j++) m.erase(j);
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_StdMap_Erase)->Name("std::map/erase");

static void BM_BoostUMap_Erase(benchmark::State& state) {
  for (auto _ : state) {
    boost::unordered_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert({j, j});
    for (int j = 0; j < MAP_N / 2; j++) m.erase(j);
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_BoostUMap_Erase)->Name("boost::unordered_map/erase");

static void BM_EASTLHashMap_Erase(benchmark::State& state) {
  for (auto _ : state) {
    eastl::hash_map<int, int> m;
    for (int j = 0; j < MAP_N; j++) m.insert(eastl::pair<int, int>(j, j));
    for (int j = 0; j < MAP_N / 2; j++) m.erase(j);
    benchmark::DoNotOptimize(m.size());
  }
}
BENCHMARK(BM_EASTLHashMap_Erase)->Name("eastl::hash_map/erase");

// ═══════════════════════════════════════════════════════════
//  POINTER — UniquePtr/SharedPtr против std/boost/EASTL
// ═══════════════════════════════════════════════════════════

struct Obj64 {
  double a, b, c, d, e, f, g, h;
};

// ── unique_churn (создание+разрушение UniquePtr<int>) ───────

static void BM_RG_UniqueChurn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = K::MakeUnique<int>(j);
      benchmark::DoNotOptimize(p.Get());
    }
  }
}
BENCHMARK(BM_RG_UniqueChurn)->Name("RG::K::UniquePtr/unique_churn");

static void BM_StdUnique_Churn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = std::make_unique<int>(j);
      benchmark::DoNotOptimize(p.get());
    }
  }
}
BENCHMARK(BM_StdUnique_Churn)->Name("std::unique_ptr/unique_churn");

static void BM_EASTLUnique_Churn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = eastl::make_unique<int>(j);
      benchmark::DoNotOptimize(p.get());
    }
  }
}
BENCHMARK(BM_EASTLUnique_Churn)->Name("eastl::unique_ptr/unique_churn");

// ── unique_move (создание + перемещение) ────────────────────

static void BM_RG_UniqueMove(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto a = K::MakeUnique<int>(j);
      auto b = K::Util::move(a);
      benchmark::DoNotOptimize(b.Get());
    }
  }
}
BENCHMARK(BM_RG_UniqueMove)->Name("RG::K::UniquePtr/unique_move");

static void BM_StdUnique_Move(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto a = std::make_unique<int>(j);
      auto b = std::move(a);
      benchmark::DoNotOptimize(b.get());
    }
  }
}
BENCHMARK(BM_StdUnique_Move)->Name("std::unique_ptr/unique_move");

static void BM_EASTLUnique_Move(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto a = eastl::make_unique<int>(j);
      auto b = eastl::move(a);
      benchmark::DoNotOptimize(b.get());
    }
  }
}
BENCHMARK(BM_EASTLUnique_Move)->Name("eastl::unique_ptr/unique_move");

// ── shared_churn (создание+разрушение SharedPtr<int>) ───────

static void BM_RG_SharedChurn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = K::MakeShared<int>(j);
      benchmark::DoNotOptimize(p.UseCount());
    }
  }
}
BENCHMARK(BM_RG_SharedChurn)->Name("RG::K::SharedPtr/shared_churn");

static void BM_StdShared_Churn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = std::make_shared<int>(j);
      benchmark::DoNotOptimize(p.use_count());
    }
  }
}
BENCHMARK(BM_StdShared_Churn)->Name("std::shared_ptr/shared_churn");

static void BM_BoostShared_Churn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = boost::make_shared<int>(j);
      benchmark::DoNotOptimize(p.use_count());
    }
  }
}
BENCHMARK(BM_BoostShared_Churn)->Name("boost::shared_ptr/shared_churn");

static void BM_EASTLShared_Churn(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto p = eastl::make_shared<int>(j);
      benchmark::DoNotOptimize(p.use_count());
    }
  }
}
BENCHMARK(BM_EASTLShared_Churn)->Name("eastl::shared_ptr/shared_churn");

// ── shared_copy (копирование общего указателя) ──────────────

static void BM_RG_SharedCopy(benchmark::State& state) {
  auto src = K::MakeShared<int>(42);
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto c = src;
      benchmark::DoNotOptimize(c.UseCount());
    }
  }
}
BENCHMARK(BM_RG_SharedCopy)->Name("RG::K::SharedPtr/shared_copy");

static void BM_StdShared_Copy(benchmark::State& state) {
  auto src = std::make_shared<int>(42);
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto c = src;
      benchmark::DoNotOptimize(c.use_count());
    }
  }
}
BENCHMARK(BM_StdShared_Copy)->Name("std::shared_ptr/shared_copy");

static void BM_BoostShared_Copy(benchmark::State& state) {
  auto src = boost::make_shared<int>(42);
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto c = src;
      benchmark::DoNotOptimize(c.use_count());
    }
  }
}
BENCHMARK(BM_BoostShared_Copy)->Name("boost::shared_ptr/shared_copy");

static void BM_EASTLShared_Copy(benchmark::State& state) {
  auto src = eastl::make_shared<int>(42);
  for (auto _ : state) {
    for (int j = 0; j < PTR_N; j++) {
      auto c = src;
      benchmark::DoNotOptimize(c.use_count());
    }
  }
}
BENCHMARK(BM_EASTLShared_Copy)->Name("eastl::shared_ptr/shared_copy");

// ── shared_obj64 (SharedPtr на 64-байтовый объект) ──────────

static void BM_RG_SharedObj64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N / 2; j++) {
      auto p = K::MakeShared<Obj64>(1., 2., 3., 4., 5., 6., 7., 8.);
      benchmark::DoNotOptimize(p.Get());
    }
  }
}
BENCHMARK(BM_RG_SharedObj64)->Name("RG::K::SharedPtr/shared_obj64");

static void BM_StdShared_Obj64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N / 2; j++) {
      auto p = std::make_shared<Obj64>(1., 2., 3., 4., 5., 6., 7., 8.);
      benchmark::DoNotOptimize(p.get());
    }
  }
}
BENCHMARK(BM_StdShared_Obj64)->Name("std::shared_ptr/shared_obj64");

static void BM_BoostShared_Obj64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N / 2; j++) {
      auto p = boost::make_shared<Obj64>(1., 2., 3., 4., 5., 6., 7., 8.);
      benchmark::DoNotOptimize(p.get());
    }
  }
}
BENCHMARK(BM_BoostShared_Obj64)->Name("boost::shared_ptr/shared_obj64");

static void BM_EASTLShared_Obj64(benchmark::State& state) {
  for (auto _ : state) {
    for (int j = 0; j < PTR_N / 2; j++) {
      auto p = eastl::make_shared<Obj64>(1., 2., 3., 4., 5., 6., 7., 8.);
      benchmark::DoNotOptimize(p.get());
    }
  }
}
BENCHMARK(BM_EASTLShared_Obj64)->Name("eastl::shared_ptr/shared_obj64");

// ═══════════════════════════════════════════════════════════

int run_benchmarks(int argc = 0, char** argv = nullptr) {
  ::benchmark::Initialize(&argc, argv);
  ::benchmark::RunSpecifiedBenchmarks();
  return 0;
}

int main(int argc, char** argv) {
  ::benchmark::Initialize(&argc, argv);
  if (::benchmark::ReportUnrecognizedArguments(argc, argv)) return 1;
  ::benchmark::RunSpecifiedBenchmarks();
  ::benchmark::Shutdown();
  return 0;
}