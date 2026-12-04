# 🏎️ Rinegine Benchmarks

Сравнительные бенчмарки **рантайм-типов WIP std-free ядра Rinegine**
(`RG_WIP`, `modules-wip/Kernel`) против аналогов из `std`, **Boost** и
**EASTL**. Движок измерений — [Google Benchmark](https://github.com/google/benchmark),
графики — SVG (тёмная тема, логарифмическая шкала), таблицы и лидеры
генерируются автоматически из JSON и вставляются в этот README.

## 📦 Секции

| Секция | Тип ядра | Участники | Операции |
|---|---|---|---|
| [list](#list) | `RG::K::LIST<T>` | `std::list`, `std::forward_list`, `boost::list`, `eastl::list` | push_back, push_front, insert_middle, erase_middle, iterate, clear |
| [allocator](#allocator) | `RG::K::Allocator` (бамп-пул) | `::operator new`, `malloc`, `boost::pool` (fast_pool_allocator), `eastl::allocator` | alloc_dealloc_64, alloc_dealloc_1k, alloc_dealloc_mixed, alloc_batch |
| [string](#string) | `RG::K::String` | `std::string`, `boost::string`, `eastl::string` | append_char, append_str, construct, copy, find, iterate |
| [array](#array) | `RG::K::Array<T>` | `std::vector`, `boost::vector`, `eastl::vector` | push_back, push_back_reserved, iterate, copy, insert_middle, erase_middle |
| [map](#map) | `RG::K::Map<K,V>` | `std::unordered_map`, `std::map`, `boost::unordered_map`, `eastl::hash_map` | insert, insert_dup, find, find_miss, erase |
| [pointer](#pointer) | `RG::K::UniquePtr` / `RG::K::SharedPtr` | `std::unique_ptr`/`shared_ptr`, `boost::shared_ptr`, `eastl::unique_ptr`/`shared_ptr` | unique_churn, unique_move, shared_churn, shared_copy, shared_obj64 |

## 🔬 Методология

Два режима прогона на секцию:

- **full** — «подробные результаты с минимальной погрешностью»:
  10 репетиций × ≥0.5 s на бенчмарк, `taskset -c 0` (привязка к одному ядру),
  при наличии sudo — `nice -20`, сброс page cache и отключение THP.
  Таблицы включают mean / median / stddev / cv.
- **fast** — «быстрый прогон с обычным влиянием нагрузки системы»:
  один прогон Google Benchmark с настройками по умолчанию.

Общие условия: clang++ `-O3 -march=native -std=c++23`, Google Benchmark
`DoNotOptimize` против выкидывания циклов оптимизатором, детерминированные
данные (ГПСЧ с фиксированным зерном для смешанных размеров аллокатора).
Объёмы: list/array/string-char — N=500 000; map — N=100 000;
pointer — N=200 000; allocator — 200 000 пар alloc/dealloc (64 Б),
100 000 (1 КБ и mixed), batch — 10 000 блоков по 64 Б.

> ⚠️ Результаты зависят от машины (CPU, память, фоновая нагрузка).
> Числа ниже получены на машине сборки этого репозитория; сравнивайте
> отношения между библиотеками, а не абсолютные миллисекунды между
> разными прогонами/машинами.

**Среда текущих результатов** (из контекста Google Benchmark):
2 × 2800 MHz CPU, L3 16 МБ, ~2 ГБ RAM, Linux x86-64, clang++ 23.1.5,
Google Benchmark v1.10.0, прогон 2026-12-02. На этой машине нет sudo,
поэтому full-режим выполнялся без drop_caches/THP/nice -20 (только
`taskset -c 0`); скрипты автоматически используют sudo, когда он доступен
(например, в CI).

> Внимание! Типы WIP-ядра ещё развиваются и будут изменены в будущем.

<a name="list"></a>
<details>
<summary>
Rinegine::Kernel::LIST Benchmark
</summary>
<div class="details-content"><div>

Сравнительный бенчмарк связного списка **RG::K::LIST** против 4 альтернатив:
`std::list`, `std::forward_list`, `boost::list` (fast_pool_allocator), `eastl::list`.
Секция переведена на WIP std-free ядро (`RG_WIP`).

### 📊 Результаты (full)

N=500 000 · clang++ `-O3 -march=native` · логарифмическая шкала

![list_full](list/full/chart.svg)

<!-- include: list/full/result.md -->
| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 4.17 ms | 43.19 ms | 44.79 ms | 4.69 ms | 49.33 ms |
| **push_back_mean** | 4.11 ms | 47.29 ms | 50.83 ms | 4.62 ms | 49.53 ms |
| **push_back_median** | 4.09 ms | 47.08 ms | 49.93 ms | 4.60 ms | 47.35 ms |
| **push_back_stddev** | 0.21 ms | 3.44 ms | 6.88 ms | 0.22 ms | 9.31 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.17 ms | 33.18 ms | 29.45 ms | 4.99 ms | 28.37 ms |
| **push_front_mean** | 4.08 ms | 31.18 ms | 27.77 ms | 4.99 ms | 33.52 ms |
| **push_front_median** | 4.08 ms | 30.38 ms | 27.74 ms | 4.96 ms | 29.58 ms |
| **push_front_stddev** | 0.15 ms | 1.73 ms | 2.01 ms | 0.14 ms | 10.34 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 2.20 ms | 14.96 ms | 13.17 ms | 2.85 ms | 17.19 ms |
| **insert_middle_mean** | 1.93 ms | 16.06 ms | 14.45 ms | 2.36 ms | 15.86 ms |
| **insert_middle_median** | 1.88 ms | 15.15 ms | 14.04 ms | 2.22 ms | 15.65 ms |
| **insert_middle_stddev** | 0.16 ms | 1.86 ms | 1.20 ms | 0.37 ms | 0.85 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 2.05 ms | 14.74 ms | 15.24 ms | 2.45 ms | 17.12 ms |
| **erase_middle_mean** | 2.12 ms | 15.23 ms | 15.31 ms | 2.23 ms | 15.15 ms |
| **erase_middle_median** | 2.03 ms | 15.29 ms | 15.31 ms | 2.22 ms | 14.58 ms |
| **erase_middle_stddev** | 0.52 ms | 0.70 ms | 0.62 ms | 0.11 ms | 0.98 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.67 ms | 2.33 ms | 2.34 ms | 1.98 ms | 2.33 ms |
| **iterate_mean** | 1.74 ms | 2.61 ms | 2.30 ms | 1.91 ms | 2.35 ms |
| **iterate_median** | 1.73 ms | 2.37 ms | 2.32 ms | 1.92 ms | 2.33 ms |
| **iterate_stddev** | 0.07 ms | 0.79 ms | 0.07 ms | 0.07 ms | 0.06 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 3.94 ms | 28.89 ms | 28.77 ms | 4.73 ms | 36.48 ms |
| **clear_mean** | 4.18 ms | 30.01 ms | 27.76 ms | 5.55 ms | 31.20 ms |
| **clear_median** | 4.11 ms | 29.50 ms | 27.88 ms | 5.00 ms | 30.05 ms |
| **clear_stddev** | 0.29 ms | 1.94 ms | 0.84 ms | 1.58 ms | 4.04 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.17 ms) | **boost::list** (4.69 ms) | **std::list** (43.19 ms) |
| **push_front** | **RG::K::LIST** (4.17 ms) | **boost::list** (4.99 ms) | **eastl::list** (28.37 ms) |
| **insert_middle** | **RG::K::LIST** (2.20 ms) | **boost::list** (2.85 ms) | **std::forward_list** (13.17 ms) |
| **erase_middle** | **RG::K::LIST** (2.05 ms) | **boost::list** (2.45 ms) | **std::list** (14.74 ms) |
| **iterate** | **RG::K::LIST** (1.67 ms) | **boost::list** (1.98 ms) | **std::list** (2.33 ms) |
| **clear** | **RG::K::LIST** (3.94 ms) | **boost::list** (4.73 ms) | **std::forward_list** (28.77 ms) |

<!-- endinclude -->

> Прошлое (стабильное ядро, до перевода на WIP)

![list_full_prev](list/full/chart_prev.svg)

| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.41 ms | 8.89 ms | 7.70 ms | 1.87 ms | 8.22 ms |
| **push_back_mean** | 3.40 ms | 8.90 ms | 7.67 ms | 1.84 ms | 8.33 ms |
| **push_back_median** | 3.40 ms | 8.87 ms | 7.68 ms | 1.84 ms | 8.25 ms |
| **push_back_stddev** | 0.01 ms | 0.10 ms | 0.04 ms | 0.02 ms | 0.22 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 3.43 ms | 8.94 ms | 7.73 ms | 2.28 ms | 9.07 ms |
| **push_front_mean** | 3.42 ms | 10.02 ms | 8.22 ms | 2.11 ms | 9.65 ms |
| **push_front_median** | 3.41 ms | 10.10 ms | 8.14 ms | 2.09 ms | 9.52 ms |
| **push_front_stddev** | 0.01 ms | 0.82 ms | 0.32 ms | 0.14 ms | 0.77 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 1.89 ms | 4.78 ms | 4.07 ms | 1.09 ms | 4.32 ms |
| **insert_middle_mean** | 1.88 ms | 4.77 ms | 4.19 ms | 1.09 ms | 4.44 ms |
| **insert_middle_median** | 1.86 ms | 4.78 ms | 4.12 ms | 1.09 ms | 4.40 ms |
| **insert_middle_stddev** | 0.03 ms | 0.08 ms | 0.14 ms | 0.00 ms | 0.12 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 1.80 ms | 4.70 ms | 4.69 ms | 1.09 ms | 4.38 ms |
| **erase_middle_mean** | 1.80 ms | 4.67 ms | 6.08 ms | 1.09 ms | 4.38 ms |
| **erase_middle_median** | 1.80 ms | 4.66 ms | 6.43 ms | 1.09 ms | 4.39 ms |
| **erase_middle_stddev** | 0.00 ms | 0.03 ms | 1.42 ms | 0.00 ms | 0.04 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.81 ms | 0.91 ms | 0.83 ms | 0.75 ms | 0.89 ms |
| **iterate_mean** | 0.82 ms | 0.94 ms | 0.90 ms | 0.74 ms | 0.99 ms |
| **iterate_median** | 0.81 ms | 0.91 ms | 0.90 ms | 0.74 ms | 0.95 ms |
| **iterate_stddev** | 0.01 ms | 0.08 ms | 0.06 ms | 0.01 ms | 0.10 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 3.39 ms | 8.90 ms | 7.91 ms | 1.87 ms | 8.16 ms |
| **clear_mean** | 3.40 ms | 8.81 ms | 7.74 ms | 1.87 ms | 8.16 ms |
| **clear_median** | 3.40 ms | 8.77 ms | 7.68 ms | 1.86 ms | 8.16 ms |
| **clear_stddev** | 0.01 ms | 0.08 ms | 0.19 ms | 0.01 ms | 0.02 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (1.87 ms) | **RG::K::LIST** (3.41 ms) | **std::forward_list** (7.70 ms) |
| **push_front** | **boost::list** (2.28 ms) | **RG::K::LIST** (3.43 ms) | **std::forward_list** (7.73 ms) |
| **insert_middle** | **boost::list** (1.09 ms) | **RG::K::LIST** (1.89 ms) | **std::forward_list** (4.07 ms) |
| **erase_middle** | **boost::list** (1.09 ms) | **RG::K::LIST** (1.80 ms) | **eastl::list** (4.38 ms) |
| **iterate** | **boost::list** (0.75 ms) | **RG::K::LIST** (0.81 ms) | **std::forward_list** (0.83 ms) |
| **clear** | **boost::list** (1.87 ms) | **RG::K::LIST** (3.39 ms) | **std::forward_list** (7.91 ms) |

### Результаты с большей погрешностью (fast)

![list_fast](list/fast/chart.svg)
<!-- include: list/fast/result.md -->
| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.93 ms | 43.50 ms | 41.19 ms | 4.22 ms | 42.89 ms |
| **push_front** | 3.93 ms | 34.42 ms | 26.27 ms | 4.86 ms | 28.31 ms |
| **insert_middle** | 1.99 ms | 16.35 ms | 20.16 ms | 2.48 ms | 15.95 ms |
| **erase_middle** | 2.00 ms | 20.25 ms | 18.01 ms | 2.06 ms | 22.86 ms |
| **iterate** | 2.09 ms | 3.59 ms | 2.87 ms | 1.94 ms | 2.62 ms |
| **clear** | 4.13 ms | 40.42 ms | 39.79 ms | 4.34 ms | 42.15 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.93 ms) | **boost::list** (4.22 ms) | **std::forward_list** (41.19 ms) |
| **push_front** | **RG::K::LIST** (3.93 ms) | **boost::list** (4.86 ms) | **std::forward_list** (26.27 ms) |
| **insert_middle** | **RG::K::LIST** (1.99 ms) | **boost::list** (2.48 ms) | **eastl::list** (15.95 ms) |
| **erase_middle** | **RG::K::LIST** (2.00 ms) | **boost::list** (2.06 ms) | **std::forward_list** (18.01 ms) |
| **iterate** | **boost::list** (1.94 ms) | **RG::K::LIST** (2.09 ms) | **eastl::list** (2.62 ms) |
| **clear** | **RG::K::LIST** (4.13 ms) | **boost::list** (4.34 ms) | **std::forward_list** (39.79 ms) |

<!-- endinclude -->

> Прошлое (стабильное ядро, до перевода на WIP)

![list_fast_prev](list/fast/chart_prev.svg)

| Operation | RG::K::LIST | std::list | std::forward_list | boost::list | eastl::list |
|---|---|---|---|---|---|
| **push_back** | 3.41 ms | 9.04 ms | 7.71 ms | 1.85 ms | 8.12 ms |
| **push_front** | 3.39 ms | 9.25 ms | 9.07 ms | 1.65 ms | 12.84 ms |
| **insert_middle** | 1.86 ms | 5.54 ms | 4.79 ms | 1.09 ms | 4.88 ms |
| **erase_middle** | 1.80 ms | 4.98 ms | 5.41 ms | 1.07 ms | 6.25 ms |
| **iterate** | 0.79 ms | 3.01 ms | 3.70 ms | 0.72 ms | 2.76 ms |
| **clear** | 3.39 ms | 14.47 ms | 11.76 ms | 1.88 ms | 13.71 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (1.85 ms) | **RG::K::LIST** (3.41 ms) | **std::forward_list** (7.71 ms) |
| **push_front** | **boost::list** (1.65 ms) | **RG::K::LIST** (3.39 ms) | **std::forward_list** (9.07 ms) |
| **insert_middle** | **boost::list** (1.09 ms) | **RG::K::LIST** (1.86 ms) | **std::forward_list** (4.79 ms) |
| **erase_middle** | **boost::list** (1.07 ms) | **RG::K::LIST** (1.80 ms) | **std::list** (4.98 ms) |
| **iterate** | **boost::list** (0.72 ms) | **RG::K::LIST** (0.79 ms) | **eastl::list** (2.76 ms) |
| **clear** | **boost::list** (1.88 ms) | **RG::K::LIST** (3.39 ms) | **std::forward_list** (11.76 ms) |

</div></div>
</details>

<a name="allocator"></a>
<details>
<summary>
Rinegine::Kernel::Allocator Benchmark
</summary>
<div class="details-content"><div>

Аллокатор ядра **RG::K::Allocator** — бамп-пул с выравниванием и
in-place расширением последнего блока — против `::operator new/delete`,
`malloc/free`, `boost::fast_pool_allocator` (single-thread, null_mutex)
и `eastl::allocator`.

Операции:
- **alloc_dealloc_64** — 200 000 пар allocate/deallocate по 64 Б;
- **alloc_dealloc_1k** — 100 000 пар по 1 КБ;
- **alloc_dealloc_mixed** — 100 000 пар со размерами 16/64/256/1024/4096 Б
  (детерминированный ГПСЧ);
- **alloc_batch** — 10 000 блоков по 64 Б выделяются, затем все освобождаются.

### 📊 Результаты (full)

![allocator_full](allocator/full/chart.svg)

<!-- include: allocator/full/result.md -->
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

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![allocator_fast](allocator/fast/chart.svg)
<!-- include: allocator/fast/result.md -->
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

<!-- endinclude -->

</div></div>
</details>

<a name="string"></a>
<details>
<summary>
Rinegine::Kernel::String Benchmark
</summary>
<div class="details-content"><div>

Строка ядра **RG::K::String** (`Base_String<char>`, геометрический рост
буфера) против `std::string`, `boost::container::string`, `eastl::string`.

Операции:
- **append_char** — 500 000 добавлений символа (`+= 'x'`);
- **append_str** — 100 000 добавлений `"hello world"`;
- **construct** — 50 000 конструкций из 100-символьной C-строки;
- **copy** — 20 000 копий строки из 1000 символов;
- **find** — 100 000 поисков иголки в конце 1000-символьной строки;
- **iterate** — сумма символов 100 000-символьной строки.

### 📊 Результаты (full)

![string_full](string/full/chart.svg)

<!-- include: string/full/result.md -->
| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.20 ms | 6.06 ms | 2.44 ms | 2.38 ms |
| **append_char_mean** | 1.16 ms | 2.75 ms | 2.69 ms | 2.49 ms |
| **append_char_median** | 1.16 ms | 2.36 ms | 2.68 ms | 2.42 ms |
| **append_char_stddev** | 0.02 ms | 1.17 ms | 0.16 ms | 0.29 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.36 ms | 3.30 ms | 6.25 ms | 0.59 ms |
| **append_str_mean** | 0.34 ms | 3.20 ms | 7.15 ms | 0.66 ms |
| **append_str_median** | 0.33 ms | 3.25 ms | 7.06 ms | 0.60 ms |
| **append_str_stddev** | 0.02 ms | 0.28 ms | 0.69 ms | 0.16 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.76 ms | 0.02 ms | 1.84 ms | 0.95 ms |
| **construct_mean** | 0.81 ms | 0.02 ms | 2.06 ms | 0.92 ms |
| **construct_median** | 0.83 ms | 0.02 ms | 1.97 ms | 0.91 ms |
| **construct_stddev** | 0.06 ms | 0.00 ms | 0.24 ms | 0.07 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 5.64 ms | 1.12 ms | 1.54 ms | 1.95 ms |
| **copy_mean** | 10.45 ms | 1.59 ms | 1.53 ms | 1.25 ms |
| **copy_median** | 5.29 ms | 1.20 ms | 1.52 ms | 1.18 ms |
| **copy_stddev** | 14.09 ms | 1.23 ms | 0.09 ms | 0.25 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 7.75 ms | 4.98 ms | 85.53 ms | 82.53 ms |
| **find_mean** | 5.24 ms | 4.61 ms | 87.41 ms | 87.92 ms |
| **find_median** | 4.38 ms | 4.54 ms | 84.50 ms | 88.60 ms |
| **find_stddev** | 1.82 ms | 0.41 ms | 8.04 ms | 3.62 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.27 ms |
| **iterate_mean** | 0.27 ms | 0.28 ms | 0.26 ms | 0.26 ms |
| **iterate_median** | 0.27 ms | 0.26 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.02 ms | 0.06 ms | 0.00 ms | 0.01 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.20 ms) | **eastl::string** (2.38 ms) | **boost::string** (2.44 ms) |
| **append_str** | **RG::K::String** (0.36 ms) | **eastl::string** (0.59 ms) | **std::string** (3.30 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.76 ms) | **eastl::string** (0.95 ms) |
| **copy** | **std::string** (1.12 ms) | **boost::string** (1.54 ms) | **eastl::string** (1.95 ms) |
| **find** | **std::string** (4.98 ms) | **RG::K::String** (7.75 ms) | **eastl::string** (82.53 ms) |
| **iterate** | **std::string** (0.25 ms) | **boost::string** (0.25 ms) | **RG::K::String** (0.26 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![string_fast](string/fast/chart.svg)
<!-- include: string/fast/result.md -->
| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.32 ms | 2.64 ms | 2.71 ms | 2.96 ms |
| **append_str** | 0.40 ms | 3.24 ms | 6.65 ms | 0.58 ms |
| **construct** | 0.87 ms | 0.02 ms | 1.98 ms | 0.81 ms |
| **copy** | 31.31 ms | 1.42 ms | 1.64 ms | 1.01 ms |
| **find** | 4.41 ms | 5.05 ms | 89.55 ms | 85.99 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.32 ms) | **std::string** (2.64 ms) | **boost::string** (2.71 ms) |
| **append_str** | **RG::K::String** (0.40 ms) | **eastl::string** (0.58 ms) | **std::string** (3.24 ms) |
| **construct** | **std::string** (0.02 ms) | **eastl::string** (0.81 ms) | **RG::K::String** (0.87 ms) |
| **copy** | **eastl::string** (1.01 ms) | **std::string** (1.42 ms) | **boost::string** (1.64 ms) |
| **find** | **RG::K::String** (4.41 ms) | **std::string** (5.05 ms) | **eastl::string** (85.99 ms) |
| **iterate** | **std::string** (0.25 ms) | **boost::string** (0.25 ms) | **eastl::string** (0.26 ms) |

<!-- endinclude -->

</div></div>
</details>

<a name="array"></a>
<details>
<summary>
Rinegine::Kernel::Array Benchmark
</summary>
<div class="details-content"><div>

Динамический массив ядра **RG::K::Array<T>** (геометрический reserve,
memcpy для тривиальных типов) против `std::vector`,
`boost::container::vector`, `eastl::vector`.

Операции:
- **push_back** — 500 000 добавлений без резерва;
- **push_back_reserved** — то же с предварительным `reserve(500000)`;
- **iterate** — сумма 500 000 элементов;
- **copy** — копия массива из 500 000 элементов;
- **insert_middle / erase_middle** — 100 вставок/удалений в середине
  массива из 250 000 элементов.

### 📊 Результаты (full)

![array_full](array/full/chart.svg)

<!-- include: array/full/result.md -->
| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.78 ms | 4.36 ms | 7.90 ms | 0.80 ms |
| **push_back_mean** | 0.72 ms | 4.20 ms | 6.92 ms | 0.73 ms |
| **push_back_median** | 0.71 ms | 4.16 ms | 6.79 ms | 0.74 ms |
| **push_back_stddev** | 0.03 ms | 0.17 ms | 0.87 ms | 0.04 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.75 ms | 0.45 ms | 1.29 ms | 0.46 ms |
| **push_back_reserved_mean** | 0.70 ms | 0.47 ms | 1.29 ms | 0.44 ms |
| **push_back_reserved_median** | 0.70 ms | 0.43 ms | 1.29 ms | 0.43 ms |
| **push_back_reserved_stddev** | 0.05 ms | 0.13 ms | 0.02 ms | 0.04 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.36 ms | 1.33 ms | 1.28 ms | 1.32 ms |
| **iterate_mean** | 1.30 ms | 1.36 ms | 1.30 ms | 1.40 ms |
| **iterate_median** | 1.28 ms | 1.32 ms | 1.30 ms | 1.30 ms |
| **iterate_stddev** | 0.03 ms | 0.11 ms | 0.03 ms | 0.28 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.49 ms | 0.00 ms | 0.19 ms | 0.17 ms |
| **copy_mean** | 2.47 ms | 0.00 ms | 0.18 ms | 0.18 ms |
| **copy_median** | 0.49 ms | 0.00 ms | 0.18 ms | 0.17 ms |
| **copy_stddev** | 4.46 ms | 0.00 ms | 0.01 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.79 ms | 4.02 ms | 4.82 ms | 4.02 ms |
| **insert_middle_mean** | 6.86 ms | 4.01 ms | 4.62 ms | 4.45 ms |
| **insert_middle_median** | 4.60 ms | 4.02 ms | 4.61 ms | 4.10 ms |
| **insert_middle_stddev** | 7.44 ms | 0.11 ms | 0.13 ms | 0.92 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.41 ms | 3.96 ms | 4.78 ms | 4.36 ms |
| **erase_middle_mean** | 4.32 ms | 4.23 ms | 4.80 ms | 4.33 ms |
| **erase_middle_median** | 4.29 ms | 4.12 ms | 4.81 ms | 4.31 ms |
| **erase_middle_stddev** | 0.24 ms | 0.23 ms | 0.10 ms | 0.11 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.78 ms) | **eastl::vector** (0.80 ms) | **std::vector** (4.36 ms) |
| **push_back_reserved** | **std::vector** (0.45 ms) | **eastl::vector** (0.46 ms) | **RG::K::Array** (0.75 ms) |
| **iterate** | **boost::vector** (1.28 ms) | **eastl::vector** (1.32 ms) | **std::vector** (1.33 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.17 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.02 ms) | **std::vector** (4.02 ms) | **RG::K::Array** (4.79 ms) |
| **erase_middle** | **std::vector** (3.96 ms) | **eastl::vector** (4.36 ms) | **RG::K::Array** (4.41 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![array_fast](array/fast/chart.svg)
<!-- include: array/fast/result.md -->
| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.68 ms | 3.25 ms | 7.81 ms | 0.73 ms |
| **push_back_reserved** | 0.74 ms | 0.45 ms | 1.33 ms | 0.42 ms |
| **iterate** | 1.33 ms | 1.30 ms | 1.34 ms | 1.29 ms |
| **copy** | 2.45 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **insert_middle** | 4.13 ms | 4.19 ms | 5.00 ms | 4.08 ms |
| **erase_middle** | 4.45 ms | 7.91 ms | 5.20 ms | 4.16 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.68 ms) | **eastl::vector** (0.73 ms) | **std::vector** (3.25 ms) |
| **push_back_reserved** | **eastl::vector** (0.42 ms) | **std::vector** (0.45 ms) | **RG::K::Array** (0.74 ms) |
| **iterate** | **eastl::vector** (1.29 ms) | **std::vector** (1.30 ms) | **RG::K::Array** (1.33 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.18 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.08 ms) | **RG::K::Array** (4.13 ms) | **std::vector** (4.19 ms) |
| **erase_middle** | **eastl::vector** (4.16 ms) | **RG::K::Array** (4.45 ms) | **boost::vector** (5.20 ms) |

<!-- endinclude -->

</div></div>
</details>

<a name="map"></a>
<details>
<summary>
Rinegine::Kernel::Map Benchmark
</summary>
<div class="details-content"><div>

Ассоциативный контейнер ядра **RG::K::Map<K,V>** (хеш-таблица с цепочками:
бакеты — массивы записей, FNV-1a через `Util::Hash<K>`, авто-Rehash при
load factor > 2) против
`std::unordered_map`, `std::map` (красно-чёрное дерево),
`boost::unordered_map`, `eastl::hash_map`.

Операции (N=100 000 ключей `int→int`):
- **insert** — вставка N уникальных ключей;
- **insert_dup** — перезапись N существующих ключей;
- **find** — N поисков с попаданием;
- **find_miss** — N поисков с промахом;
- **erase** — удаление N/2 ключей.

### 📊 Результаты (full)

![map_full](map/full/chart.svg)

<!-- include: map/full/result.md -->
| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.68 ms | 8.55 ms | 26.21 ms | 9.47 ms | 8.43 ms |
| **insert_mean** | 7.24 ms | 9.93 ms | 25.44 ms | 10.20 ms | 11.01 ms |
| **insert_median** | 6.67 ms | 9.86 ms | 24.93 ms | 10.11 ms | 10.36 ms |
| **insert_stddev** | 1.99 ms | 1.21 ms | 1.85 ms | 1.01 ms | 3.07 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 8.18 ms | 13.31 ms | 38.67 ms | 11.05 ms | 11.63 ms |
| **insert_dup_mean** | 9.97 ms | 11.30 ms | 40.04 ms | 12.27 ms | 11.98 ms |
| **insert_dup_median** | 8.82 ms | 10.96 ms | 39.93 ms | 12.06 ms | 11.71 ms |
| **insert_dup_stddev** | 2.85 ms | 0.95 ms | 3.90 ms | 1.19 ms | 1.44 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 1.04 ms | 0.85 ms | 11.76 ms | 0.51 ms | 0.87 ms |
| **find_mean** | 0.89 ms | 1.02 ms | 11.60 ms | 0.51 ms | 0.85 ms |
| **find_median** | 0.87 ms | 0.93 ms | 11.51 ms | 0.50 ms | 0.77 ms |
| **find_stddev** | 0.09 ms | 0.38 ms | 1.52 ms | 0.03 ms | 0.13 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.78 ms | 0.73 ms | 25.03 ms | 0.44 ms | 0.59 ms |
| **find_miss_mean** | 0.78 ms | 0.81 ms | 25.63 ms | 0.38 ms | 0.65 ms |
| **find_miss_median** | 0.75 ms | 0.80 ms | 25.73 ms | 0.37 ms | 0.65 ms |
| **find_miss_stddev** | 0.07 ms | 0.09 ms | 0.67 ms | 0.04 ms | 0.05 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 6.61 ms | 9.38 ms | 35.05 ms | 10.14 ms | 8.90 ms |
| **erase_mean** | 6.87 ms | 10.63 ms | 36.71 ms | 9.64 ms | 8.64 ms |
| **erase_median** | 6.78 ms | 10.73 ms | 34.97 ms | 9.48 ms | 8.67 ms |
| **erase_stddev** | 0.38 ms | 0.97 ms | 7.13 ms | 0.87 ms | 0.73 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.68 ms) | **eastl::hash_map** (8.43 ms) | **std::unordered_map** (8.55 ms) |
| **insert_dup** | **RG::K::Map** (8.18 ms) | **boost::unordered_map** (11.05 ms) | **eastl::hash_map** (11.63 ms) |
| **find** | **boost::unordered_map** (0.51 ms) | **std::unordered_map** (0.85 ms) | **eastl::hash_map** (0.87 ms) |
| **find_miss** | **boost::unordered_map** (0.44 ms) | **eastl::hash_map** (0.59 ms) | **std::unordered_map** (0.73 ms) |
| **erase** | **RG::K::Map** (6.61 ms) | **eastl::hash_map** (8.90 ms) | **std::unordered_map** (9.38 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![map_fast](map/fast/chart.svg)
<!-- include: map/fast/result.md -->
| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.58 ms | 10.43 ms | 26.58 ms | 9.89 ms | 7.42 ms |
| **insert_dup** | 11.72 ms | 9.59 ms | 33.98 ms | 9.65 ms | 10.01 ms |
| **find** | 0.73 ms | 0.77 ms | 10.28 ms | 0.50 ms | 0.76 ms |
| **find_miss** | 0.78 ms | 0.96 ms | 18.05 ms | 0.36 ms | 0.61 ms |
| **erase** | 8.22 ms | 13.69 ms | 28.64 ms | 10.20 ms | 10.10 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.58 ms) | **eastl::hash_map** (7.42 ms) | **boost::unordered_map** (9.89 ms) |
| **insert_dup** | **std::unordered_map** (9.59 ms) | **boost::unordered_map** (9.65 ms) | **eastl::hash_map** (10.01 ms) |
| **find** | **boost::unordered_map** (0.50 ms) | **RG::K::Map** (0.73 ms) | **eastl::hash_map** (0.76 ms) |
| **find_miss** | **boost::unordered_map** (0.36 ms) | **eastl::hash_map** (0.61 ms) | **RG::K::Map** (0.78 ms) |
| **erase** | **RG::K::Map** (8.22 ms) | **eastl::hash_map** (10.10 ms) | **boost::unordered_map** (10.20 ms) |

<!-- endinclude -->

</div></div>
</details>

<a name="pointer"></a>
<details>
<summary>
Rinegine::Kernel::UniquePtr / SharedPtr Benchmark
</summary>
<div class="details-content"><div>

Умные указатели ядра **RG::K::UniquePtr** / **RG::K::SharedPtr**
(аллокация через `Kernel::Allocator`) против `std::unique_ptr`,
`std::shared_ptr`, `boost::shared_ptr`, `eastl::unique_ptr`,
`eastl::shared_ptr`.

Операции (N=200 000):
- **unique_churn** — создание+разрушение `UniquePtr<int>`;
- **unique_move** — создание + перемещение;
- **shared_churn** — создание+разрушение `SharedPtr<int>`;
- **shared_copy** — копирование общего указателя (счётчик ссылок);
- **shared_obj64** — создание+разрушение `SharedPtr` на 64-байтовый объект.

### 📊 Результаты (full)

![pointer_full](pointer/full/chart.svg)

<!-- include: pointer/full/result.md -->
| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 3.14 ms | — | 3.27 ms | 3.22 ms | — | — | — |
| **unique_churn_mean** | 2.04 ms | — | 3.08 ms | 3.10 ms | — | — | — |
| **unique_churn_median** | 1.84 ms | — | 3.09 ms | 3.07 ms | — | — | — |
| **unique_churn_stddev** | 0.44 ms | — | 0.12 ms | 0.09 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.65 ms | — | 2.91 ms | 2.91 ms | — | — | — |
| **unique_move_mean** | 1.78 ms | — | 3.06 ms | 3.09 ms | — | — | — |
| **unique_move_median** | 1.78 ms | — | 3.02 ms | 3.10 ms | — | — | — |
| **unique_move_stddev** | 0.07 ms | — | 0.20 ms | 0.12 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 4.18 ms | — | — | 3.69 ms | 11.62 ms | 7.65 ms |
| **shared_churn_mean** | — | 4.14 ms | — | — | 3.42 ms | 11.59 ms | 7.17 ms |
| **shared_churn_median** | — | 3.97 ms | — | — | 3.39 ms | 11.74 ms | 7.16 ms |
| **shared_churn_stddev** | — | 0.91 ms | — | — | 0.22 ms | 0.36 ms | 0.27 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.94 ms | — | — | 1.60 ms | 4.52 ms | 6.68 ms |
| **shared_copy_mean** | — | 0.99 ms | — | — | 1.81 ms | 4.48 ms | 6.81 ms |
| **shared_copy_median** | — | 0.91 ms | — | — | 1.69 ms | 4.47 ms | 6.71 ms |
| **shared_copy_stddev** | — | 0.26 ms | — | — | 0.36 ms | 0.07 ms | 0.19 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 2.24 ms | — | — | 1.85 ms | 5.46 ms | 3.80 ms |
| **shared_obj64_mean** | — | 1.99 ms | — | — | 1.98 ms | 5.73 ms | 3.69 ms |
| **shared_obj64_median** | — | 1.82 ms | — | — | 1.93 ms | 5.35 ms | 3.69 ms |
| **shared_obj64_stddev** | — | 0.40 ms | — | — | 0.14 ms | 1.19 ms | 0.12 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (3.14 ms) | **eastl::unique_ptr** (3.22 ms) | **std::unique_ptr** (3.27 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.65 ms) | **eastl::unique_ptr** (2.91 ms) | **std::unique_ptr** (2.91 ms) |
| **shared_churn** | **std::shared_ptr** (3.69 ms) | **RG::K::SharedPtr** (4.18 ms) | **eastl::shared_ptr** (7.65 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.94 ms) | **std::shared_ptr** (1.60 ms) | **boost::shared_ptr** (4.52 ms) |
| **shared_obj64** | **std::shared_ptr** (1.85 ms) | **RG::K::SharedPtr** (2.24 ms) | **eastl::shared_ptr** (3.80 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![pointer_fast](pointer/fast/chart.svg)
<!-- include: pointer/fast/result.md -->
| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.69 ms | — | 3.30 ms | 3.47 ms | — | — | — |
| **unique_move** | 1.66 ms | — | 3.09 ms | 2.94 ms | — | — | — |
| **shared_churn** | — | 3.29 ms | — | — | 4.03 ms | 11.80 ms | 7.19 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.65 ms | 4.67 ms | 7.13 ms |
| **shared_obj64** | — | 2.07 ms | — | — | 1.87 ms | 5.66 ms | 3.40 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.69 ms) | **std::unique_ptr** (3.30 ms) | **eastl::unique_ptr** (3.47 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.66 ms) | **eastl::unique_ptr** (2.94 ms) | **std::unique_ptr** (3.09 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.29 ms) | **std::shared_ptr** (4.03 ms) | **eastl::shared_ptr** (7.19 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.65 ms) | **boost::shared_ptr** (4.67 ms) |
| **shared_obj64** | **std::shared_ptr** (1.87 ms) | **RG::K::SharedPtr** (2.07 ms) | **eastl::shared_ptr** (3.40 ms) |

<!-- endinclude -->

</div></div>
</details>

## 🛠 Сборка и запуск

### Зависимости

Нужны: **Google Benchmark**, **Boost** (headers), **EASTL + EABase**,
собранный **WIP-модуль Kernel** фреймворка Rinegine (лежит рядом,
`../Rinegine`).

**Arch Linux, без sudo** — скрипт вендорит всё локально в `vendor/`:
пакеты `boost` и `benchmark` скачиваются с зеркала и распаковываются
(без установки в систему), EASTL/EABase клонируются с GitHub:

```bash
bash setup_deps.sh
```

Либо системные пакеты (если есть sudo):

```bash
sudo pacman -S boost benchmark   # Google Benchmark в extra
```

(На Ubuntu/Debian: `libboost-dev libbenchmark-dev`; EASTL — как в CI.)

### Сборка

```bash
bash build.sh        # clang++ по умолчанию; CXX=g++ — fallback
```

`build.sh` собирает WIP-ядро в `build/librg-kernel-bench.a` с теми же
`-O3 -march=native` (честное сравнение; тестовая библиотека ядра собрана
с `-O2 -DRG_DEBUG`), EASTL — в `build/libEASTL.a`, и компилирует
`benchmark.cpp` тем же путём `-S → assemble → link`, что и ядро.
Альтернатива через rgset: `echo linux | ../Rinegine/bin/rgcmd`
(на Windows — `win`; если на Linux ошибка — `ub_linux`).

### Запуск

```bash
bash run.sh                    # все секции: fast + full, с редактированием README.md
bash list/full/run.sh          # одна секция, подробный режим
bash allocator/fast/run.sh     # одна секция, быстрый режим
./benchmark_runner             # все бенчмарки в терминале
./benchmark_runner --help      # помощь по командам
```

Windows: `run.bat` (все секции) или `<section>\<mode>\run.bat`;
бинарь `benchmark_runner.exe` собирается через `win.rgset`.

### Фильтрация

```bash
./benchmark_runner --benchmark_filter="RG::K::Map/.*"
./benchmark_runner --benchmark_filter="append_char"
./benchmark_runner --benchmark_filter="^(RG::K::String|std::string)/"
```

## 🤖 CI

`.github/workflows/benchmark.yml` — на push в `main`/`master` (и вручную):
checkout этого репозитория + форка Rinegine (`wip`), установка зависимостей,
сборка WIP-ядра и `benchmark_runner`, прогон `run.sh`, автокоммит
обновлённых README/результатов/графиков.

## 📁 Структура

```
benchmark.cpp        — все бенчмарки (6 секций)
build.sh             — сборка benchmark_runner (clang, -O3 -march=native)
setup_deps.sh        — вендоринг boost/benchmark/EASTL без sudo
gen_chart.py         — JSON → SVG-график + result.md + вставка в README
run_section.sh       — общий раннер секции (fast/full)
run.sh / run.bat     — прогон всех секций
<секция>/fast|full/  — run.sh, run.bat, result.json, result.md, chart.svg
list/*/chart_prev.svg — прошлые результаты (стабильное ядро)
```