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
| **push_back** | 3.69 ms | 44.80 ms | 46.30 ms | 4.36 ms | 43.41 ms |
| **push_back_mean** | 3.92 ms | 46.29 ms | 44.91 ms | 4.36 ms | 44.55 ms |
| **push_back_median** | 3.87 ms | 45.50 ms | 44.85 ms | 4.32 ms | 43.34 ms |
| **push_back_stddev** | 0.17 ms | 2.95 ms | 2.61 ms | 0.19 ms | 3.75 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.64 ms | 29.10 ms | 26.38 ms | 5.07 ms | 25.64 ms |
| **push_front_mean** | 4.62 ms | 30.27 ms | 27.92 ms | 5.01 ms | 28.25 ms |
| **push_front_median** | 4.44 ms | 29.41 ms | 27.09 ms | 4.63 ms | 27.91 ms |
| **push_front_stddev** | 0.94 ms | 2.45 ms | 2.56 ms | 1.08 ms | 1.62 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 1.71 ms | 14.32 ms | 14.94 ms | 2.12 ms | 17.28 ms |
| **insert_middle_mean** | 1.72 ms | 15.24 ms | 15.17 ms | 2.60 ms | 14.86 ms |
| **insert_middle_median** | 1.72 ms | 15.26 ms | 15.01 ms | 2.22 ms | 14.57 ms |
| **insert_middle_stddev** | 0.08 ms | 1.28 ms | 1.17 ms | 1.16 ms | 0.97 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 1.84 ms | 14.70 ms | 14.72 ms | 2.16 ms | 14.16 ms |
| **erase_middle_mean** | 1.86 ms | 14.89 ms | 14.77 ms | 2.21 ms | 14.97 ms |
| **erase_middle_median** | 1.86 ms | 14.88 ms | 14.78 ms | 2.09 ms | 14.69 ms |
| **erase_middle_stddev** | 0.11 ms | 0.83 ms | 0.59 ms | 0.45 ms | 1.18 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.77 ms | 2.23 ms | 2.07 ms | 1.70 ms | 2.41 ms |
| **iterate_mean** | 1.70 ms | 2.18 ms | 2.11 ms | 1.90 ms | 2.24 ms |
| **iterate_median** | 1.67 ms | 2.18 ms | 2.09 ms | 1.72 ms | 2.23 ms |
| **iterate_stddev** | 0.15 ms | 0.09 ms | 0.07 ms | 0.55 ms | 0.08 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 3.96 ms | 27.25 ms | 46.43 ms | 4.07 ms | 28.06 ms |
| **clear_mean** | 3.95 ms | 29.77 ms | 29.46 ms | 4.49 ms | 27.47 ms |
| **clear_median** | 3.96 ms | 28.10 ms | 28.01 ms | 4.21 ms | 27.43 ms |
| **clear_stddev** | 0.14 ms | 4.04 ms | 6.24 ms | 0.68 ms | 0.61 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.69 ms) | **boost::list** (4.36 ms) | **eastl::list** (43.41 ms) |
| **push_front** | **RG::K::LIST** (4.64 ms) | **boost::list** (5.07 ms) | **eastl::list** (25.64 ms) |
| **insert_middle** | **RG::K::LIST** (1.71 ms) | **boost::list** (2.12 ms) | **std::list** (14.32 ms) |
| **erase_middle** | **RG::K::LIST** (1.84 ms) | **boost::list** (2.16 ms) | **eastl::list** (14.16 ms) |
| **iterate** | **boost::list** (1.70 ms) | **RG::K::LIST** (1.77 ms) | **std::forward_list** (2.07 ms) |
| **clear** | **RG::K::LIST** (3.96 ms) | **boost::list** (4.07 ms) | **std::list** (27.25 ms) |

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
| **push_back** | 4.03 ms | 48.28 ms | 43.62 ms | 4.35 ms | 47.03 ms |
| **push_front** | 3.69 ms | 37.57 ms | 27.88 ms | 4.85 ms | 29.13 ms |
| **insert_middle** | 1.85 ms | 15.04 ms | 15.20 ms | 2.60 ms | 18.55 ms |
| **erase_middle** | 2.03 ms | 19.30 ms | 17.82 ms | 2.13 ms | 20.52 ms |
| **iterate** | 1.73 ms | 2.35 ms | 2.25 ms | 1.67 ms | 2.34 ms |
| **clear** | 4.17 ms | 41.63 ms | 43.42 ms | 4.12 ms | 43.57 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.03 ms) | **boost::list** (4.35 ms) | **std::forward_list** (43.62 ms) |
| **push_front** | **RG::K::LIST** (3.69 ms) | **boost::list** (4.85 ms) | **std::forward_list** (27.88 ms) |
| **insert_middle** | **RG::K::LIST** (1.85 ms) | **boost::list** (2.60 ms) | **std::list** (15.04 ms) |
| **erase_middle** | **RG::K::LIST** (2.03 ms) | **boost::list** (2.13 ms) | **std::forward_list** (17.82 ms) |
| **iterate** | **boost::list** (1.67 ms) | **RG::K::LIST** (1.73 ms) | **std::forward_list** (2.25 ms) |
| **clear** | **boost::list** (4.12 ms) | **RG::K::LIST** (4.17 ms) | **std::list** (41.63 ms) |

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

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![allocator_fast](allocator/fast/chart.svg)
<!-- include: allocator/fast/result.md -->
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
| **append_char** | 1.11 ms | 2.18 ms | 2.50 ms | 1.96 ms |
| **append_char_mean** | 1.12 ms | 2.14 ms | 2.64 ms | 2.07 ms |
| **append_char_median** | 1.12 ms | 2.14 ms | 2.57 ms | 2.04 ms |
| **append_char_stddev** | 0.01 ms | 0.17 ms | 0.18 ms | 0.12 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.30 ms | 2.82 ms | 5.99 ms | 0.52 ms |
| **append_str_mean** | 0.33 ms | 3.03 ms | 6.50 ms | 0.54 ms |
| **append_str_median** | 0.34 ms | 2.89 ms | 6.58 ms | 0.54 ms |
| **append_str_stddev** | 0.02 ms | 0.58 ms | 0.48 ms | 0.02 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.78 ms | 0.02 ms | 2.96 ms | 0.97 ms |
| **construct_mean** | 0.80 ms | 0.02 ms | 2.04 ms | 0.87 ms |
| **construct_median** | 0.79 ms | 0.02 ms | 1.96 ms | 0.86 ms |
| **construct_stddev** | 0.06 ms | 0.00 ms | 0.35 ms | 0.08 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 3.74 ms | 0.90 ms | 1.43 ms | 1.04 ms |
| **copy_mean** | 7.41 ms | 1.03 ms | 1.44 ms | 1.06 ms |
| **copy_median** | 3.76 ms | 0.99 ms | 1.43 ms | 1.06 ms |
| **copy_stddev** | 11.47 ms | 0.14 ms | 0.08 ms | 0.05 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 4.06 ms | 4.20 ms | 86.21 ms | 89.52 ms |
| **find_mean** | 4.18 ms | 4.42 ms | 85.78 ms | 93.25 ms |
| **find_median** | 4.14 ms | 4.18 ms | 83.23 ms | 87.70 ms |
| **find_stddev** | 0.20 ms | 0.76 ms | 7.63 ms | 15.41 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.26 ms | 0.25 ms |
| **iterate_mean** | 0.25 ms | 0.26 ms | 0.25 ms | 0.25 ms |
| **iterate_median** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.00 ms | 0.01 ms | 0.00 ms | 0.00 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.11 ms) | **eastl::string** (1.96 ms) | **std::string** (2.18 ms) |
| **append_str** | **RG::K::String** (0.30 ms) | **eastl::string** (0.52 ms) | **std::string** (2.82 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.78 ms) | **eastl::string** (0.97 ms) |
| **copy** | **std::string** (0.90 ms) | **eastl::string** (1.04 ms) | **boost::string** (1.43 ms) |
| **find** | **RG::K::String** (4.06 ms) | **std::string** (4.20 ms) | **boost::string** (86.21 ms) |
| **iterate** | **eastl::string** (0.25 ms) | **std::string** (0.25 ms) | **boost::string** (0.26 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![string_fast](string/fast/chart.svg)
<!-- include: string/fast/result.md -->
| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.11 ms | 2.38 ms | 2.86 ms | 3.10 ms |
| **append_str** | 0.40 ms | 3.38 ms | 7.23 ms | 0.59 ms |
| **construct** | 0.92 ms | 0.03 ms | 2.06 ms | 0.88 ms |
| **copy** | 64.03 ms | 1.17 ms | 1.85 ms | 1.32 ms |
| **find** | 4.48 ms | 9.22 ms | 91.47 ms | 89.74 ms |
| **iterate** | 0.26 ms | 0.25 ms | 0.25 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.11 ms) | **std::string** (2.38 ms) | **boost::string** (2.86 ms) |
| **append_str** | **RG::K::String** (0.40 ms) | **eastl::string** (0.59 ms) | **std::string** (3.38 ms) |
| **construct** | **std::string** (0.03 ms) | **eastl::string** (0.88 ms) | **RG::K::String** (0.92 ms) |
| **copy** | **std::string** (1.17 ms) | **eastl::string** (1.32 ms) | **boost::string** (1.85 ms) |
| **find** | **RG::K::String** (4.48 ms) | **std::string** (9.22 ms) | **eastl::string** (89.74 ms) |
| **iterate** | **boost::string** (0.25 ms) | **std::string** (0.25 ms) | **RG::K::String** (0.26 ms) |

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
| **push_back** | 0.77 ms | 3.39 ms | 6.21 ms | 0.72 ms |
| **push_back_mean** | 0.68 ms | 4.39 ms | 6.33 ms | 0.78 ms |
| **push_back_median** | 0.67 ms | 4.14 ms | 6.06 ms | 0.66 ms |
| **push_back_stddev** | 0.04 ms | 0.83 ms | 0.84 ms | 0.35 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.70 ms | 0.43 ms | 1.29 ms | 0.42 ms |
| **push_back_reserved_mean** | 0.65 ms | 0.42 ms | 1.27 ms | 0.41 ms |
| **push_back_reserved_median** | 0.64 ms | 0.42 ms | 1.26 ms | 0.41 ms |
| **push_back_reserved_stddev** | 0.02 ms | 0.02 ms | 0.03 ms | 0.02 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.26 ms | 1.26 ms | 1.29 ms | 1.27 ms |
| **iterate_mean** | 1.28 ms | 1.41 ms | 1.27 ms | 1.27 ms |
| **iterate_median** | 1.27 ms | 1.27 ms | 1.26 ms | 1.27 ms |
| **iterate_stddev** | 0.02 ms | 0.37 ms | 0.01 ms | 0.02 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.41 ms | 0.00 ms | 0.16 ms | 0.18 ms |
| **copy_mean** | 1.59 ms | 0.00 ms | 0.17 ms | 0.33 ms |
| **copy_median** | 0.39 ms | 0.00 ms | 0.18 ms | 0.18 ms |
| **copy_stddev** | 3.29 ms | 0.00 ms | 0.01 ms | 0.36 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.09 ms | 3.88 ms | 4.93 ms | 3.74 ms |
| **insert_middle_mean** | 3.95 ms | 4.54 ms | 4.45 ms | 4.00 ms |
| **insert_middle_median** | 3.97 ms | 3.89 ms | 4.35 ms | 4.01 ms |
| **insert_middle_stddev** | 0.20 ms | 1.76 ms | 0.23 ms | 0.20 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 3.64 ms | 3.94 ms | 4.99 ms | 5.15 ms |
| **erase_middle_mean** | 4.44 ms | 3.87 ms | 4.56 ms | 4.32 ms |
| **erase_middle_median** | 4.08 ms | 3.83 ms | 4.51 ms | 4.20 ms |
| **erase_middle_stddev** | 0.94 ms | 0.18 ms | 0.27 ms | 0.40 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.72 ms) | **RG::K::Array** (0.77 ms) | **std::vector** (3.39 ms) |
| **push_back_reserved** | **eastl::vector** (0.42 ms) | **std::vector** (0.43 ms) | **RG::K::Array** (0.70 ms) |
| **iterate** | **std::vector** (1.26 ms) | **RG::K::Array** (1.26 ms) | **eastl::vector** (1.27 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.16 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **eastl::vector** (3.74 ms) | **std::vector** (3.88 ms) | **RG::K::Array** (4.09 ms) |
| **erase_middle** | **RG::K::Array** (3.64 ms) | **std::vector** (3.94 ms) | **boost::vector** (4.99 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![array_fast](array/fast/chart.svg)
<!-- include: array/fast/result.md -->
| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.65 ms | 3.50 ms | 5.78 ms | 0.70 ms |
| **push_back_reserved** | 0.65 ms | 0.45 ms | 1.29 ms | 0.40 ms |
| **iterate** | 2.15 ms | 1.29 ms | 1.28 ms | 1.26 ms |
| **copy** | 13.28 ms | 0.00 ms | 0.16 ms | 0.18 ms |
| **insert_middle** | 4.01 ms | 4.03 ms | 4.25 ms | 3.76 ms |
| **erase_middle** | 3.96 ms | 4.38 ms | 4.56 ms | 3.70 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.65 ms) | **eastl::vector** (0.70 ms) | **std::vector** (3.50 ms) |
| **push_back_reserved** | **eastl::vector** (0.40 ms) | **std::vector** (0.45 ms) | **RG::K::Array** (0.65 ms) |
| **iterate** | **eastl::vector** (1.26 ms) | **boost::vector** (1.28 ms) | **std::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.16 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **eastl::vector** (3.76 ms) | **RG::K::Array** (4.01 ms) | **std::vector** (4.03 ms) |
| **erase_middle** | **eastl::vector** (3.70 ms) | **RG::K::Array** (3.96 ms) | **std::vector** (4.38 ms) |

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
| **insert** | 7.20 ms | 9.18 ms | 24.35 ms | 8.94 ms | 8.12 ms |
| **insert_mean** | 6.80 ms | 9.93 ms | 24.31 ms | 8.98 ms | 8.87 ms |
| **insert_median** | 6.45 ms | 9.87 ms | 23.80 ms | 8.94 ms | 8.16 ms |
| **insert_stddev** | 1.54 ms | 0.82 ms | 1.25 ms | 0.37 ms | 1.66 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 6.64 ms | 9.72 ms | 31.59 ms | 9.14 ms | 12.08 ms |
| **insert_dup_mean** | 6.79 ms | 9.20 ms | 33.29 ms | 9.86 ms | 11.76 ms |
| **insert_dup_median** | 6.52 ms | 9.05 ms | 32.18 ms | 9.83 ms | 11.62 ms |
| **insert_dup_stddev** | 0.58 ms | 0.34 ms | 2.60 ms | 0.46 ms | 0.39 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.68 ms | 0.70 ms | 8.93 ms | 0.58 ms | 0.79 ms |
| **find_mean** | 0.70 ms | 0.70 ms | 7.80 ms | 0.70 ms | 0.83 ms |
| **find_median** | 0.68 ms | 0.70 ms | 7.83 ms | 0.74 ms | 0.83 ms |
| **find_stddev** | 0.11 ms | 0.04 ms | 0.51 ms | 0.11 ms | 0.07 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.69 ms | 0.85 ms | 15.38 ms | 0.32 ms | 0.66 ms |
| **find_miss_mean** | 0.77 ms | 0.81 ms | 18.20 ms | 0.35 ms | 0.61 ms |
| **find_miss_median** | 0.73 ms | 0.81 ms | 17.80 ms | 0.35 ms | 0.61 ms |
| **find_miss_stddev** | 0.18 ms | 0.04 ms | 2.35 ms | 0.02 ms | 0.02 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 7.39 ms | 10.60 ms | 30.14 ms | 9.86 ms | 8.60 ms |
| **erase_mean** | 8.28 ms | 11.79 ms | 29.35 ms | 10.62 ms | 8.37 ms |
| **erase_median** | 7.50 ms | 10.54 ms | 29.69 ms | 10.45 ms | 8.36 ms |
| **erase_stddev** | 1.49 ms | 2.76 ms | 1.27 ms | 0.89 ms | 0.63 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.20 ms) | **eastl::hash_map** (8.12 ms) | **boost::unordered_map** (8.94 ms) |
| **insert_dup** | **RG::K::Map** (6.64 ms) | **boost::unordered_map** (9.14 ms) | **std::unordered_map** (9.72 ms) |
| **find** | **boost::unordered_map** (0.58 ms) | **RG::K::Map** (0.68 ms) | **std::unordered_map** (0.70 ms) |
| **find_miss** | **boost::unordered_map** (0.32 ms) | **eastl::hash_map** (0.66 ms) | **RG::K::Map** (0.69 ms) |
| **erase** | **RG::K::Map** (7.39 ms) | **eastl::hash_map** (8.60 ms) | **boost::unordered_map** (9.86 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![map_fast](map/fast/chart.svg)
<!-- include: map/fast/result.md -->
| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.68 ms | 10.63 ms | 25.25 ms | 8.33 ms | 7.27 ms |
| **insert_dup** | 6.63 ms | 9.04 ms | 31.37 ms | 10.22 ms | 8.98 ms |
| **find** | 0.63 ms | 0.67 ms | 8.74 ms | 0.45 ms | 0.71 ms |
| **find_miss** | 0.62 ms | 0.76 ms | 25.42 ms | 0.32 ms | 0.60 ms |
| **erase** | 6.00 ms | 8.84 ms | 38.95 ms | 10.21 ms | 8.79 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.68 ms) | **eastl::hash_map** (7.27 ms) | **boost::unordered_map** (8.33 ms) |
| **insert_dup** | **RG::K::Map** (6.63 ms) | **eastl::hash_map** (8.98 ms) | **std::unordered_map** (9.04 ms) |
| **find** | **boost::unordered_map** (0.45 ms) | **RG::K::Map** (0.63 ms) | **std::unordered_map** (0.67 ms) |
| **find_miss** | **boost::unordered_map** (0.32 ms) | **eastl::hash_map** (0.60 ms) | **RG::K::Map** (0.62 ms) |
| **erase** | **RG::K::Map** (6.00 ms) | **eastl::hash_map** (8.79 ms) | **std::unordered_map** (8.84 ms) |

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
| **unique_churn** | 2.27 ms | — | 3.19 ms | 3.03 ms | — | — | — |
| **unique_churn_mean** | 1.79 ms | — | 3.16 ms | 2.94 ms | — | — | — |
| **unique_churn_median** | 1.67 ms | — | 3.15 ms | 2.93 ms | — | — | — |
| **unique_churn_stddev** | 0.31 ms | — | 0.22 ms | 0.11 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.67 ms | — | 4.99 ms | 3.07 ms | — | — | — |
| **unique_move_mean** | 1.74 ms | — | 3.16 ms | 3.08 ms | — | — | — |
| **unique_move_median** | 1.70 ms | — | 2.97 ms | 3.08 ms | — | — | — |
| **unique_move_stddev** | 0.17 ms | — | 0.65 ms | 0.15 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.52 ms | — | — | 4.08 ms | 11.68 ms | 7.20 ms |
| **shared_churn_mean** | — | 3.46 ms | — | — | 3.74 ms | 11.85 ms | 7.14 ms |
| **shared_churn_median** | — | 3.49 ms | — | — | 3.53 ms | 11.67 ms | 7.08 ms |
| **shared_churn_stddev** | — | 0.13 ms | — | — | 0.67 ms | 0.91 ms | 0.26 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.58 ms | 4.68 ms | 6.76 ms |
| **shared_copy_mean** | — | 0.89 ms | — | — | 1.61 ms | 4.97 ms | 6.78 ms |
| **shared_copy_median** | — | 0.89 ms | — | — | 1.61 ms | 4.56 ms | 6.75 ms |
| **shared_copy_stddev** | — | 0.01 ms | — | — | 0.02 ms | 1.01 ms | 0.17 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.71 ms | — | — | 1.84 ms | 5.80 ms | 3.78 ms |
| **shared_obj64_mean** | — | 1.74 ms | — | — | 1.74 ms | 5.53 ms | 3.79 ms |
| **shared_obj64_median** | — | 1.75 ms | — | — | 1.75 ms | 5.48 ms | 3.77 ms |
| **shared_obj64_stddev** | — | 0.06 ms | — | — | 0.07 ms | 0.20 ms | 0.32 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (2.27 ms) | **eastl::unique_ptr** (3.03 ms) | **std::unique_ptr** (3.19 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.67 ms) | **eastl::unique_ptr** (3.07 ms) | **std::unique_ptr** (4.99 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.52 ms) | **std::shared_ptr** (4.08 ms) | **eastl::shared_ptr** (7.20 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.58 ms) | **boost::shared_ptr** (4.68 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.71 ms) | **std::shared_ptr** (1.84 ms) | **eastl::shared_ptr** (3.78 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![pointer_fast](pointer/fast/chart.svg)
<!-- include: pointer/fast/result.md -->
| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.70 ms | — | 3.03 ms | 3.40 ms | — | — | — |
| **unique_move** | 1.72 ms | — | 3.15 ms | 3.06 ms | — | — | — |
| **shared_churn** | — | 3.47 ms | — | — | 3.47 ms | 11.69 ms | 6.98 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.61 ms | 4.45 ms | 6.83 ms |
| **shared_obj64** | — | 2.08 ms | — | — | 1.67 ms | 5.79 ms | 3.66 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.70 ms) | **std::unique_ptr** (3.03 ms) | **eastl::unique_ptr** (3.40 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.72 ms) | **eastl::unique_ptr** (3.06 ms) | **std::unique_ptr** (3.15 ms) |
| **shared_churn** | **std::shared_ptr** (3.47 ms) | **RG::K::SharedPtr** (3.47 ms) | **eastl::shared_ptr** (6.98 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.61 ms) | **boost::shared_ptr** (4.45 ms) |
| **shared_obj64** | **std::shared_ptr** (1.67 ms) | **RG::K::SharedPtr** (2.08 ms) | **eastl::shared_ptr** (3.66 ms) |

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