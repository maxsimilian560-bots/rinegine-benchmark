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
| **push_back** | 4.07 ms | 50.87 ms | 44.42 ms | 4.68 ms | 97.25 ms |
| **push_back_mean** | 4.07 ms | 48.36 ms | 44.36 ms | 4.47 ms | 53.08 ms |
| **push_back_median** | 4.05 ms | 48.37 ms | 44.48 ms | 4.47 ms | 48.54 ms |
| **push_back_stddev** | 0.14 ms | 3.34 ms | 0.77 ms | 0.22 ms | 15.59 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 4.16 ms | 29.04 ms | 26.91 ms | 4.76 ms | 42.73 ms |
| **push_front_mean** | 4.03 ms | 31.16 ms | 28.59 ms | 4.90 ms | 36.15 ms |
| **push_front_median** | 4.00 ms | 31.14 ms | 28.91 ms | 4.88 ms | 32.39 ms |
| **push_front_stddev** | 0.15 ms | 2.28 ms | 1.89 ms | 0.12 ms | 8.59 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 2.19 ms | 17.11 ms | 15.83 ms | 2.67 ms | 16.58 ms |
| **insert_middle_mean** | 2.31 ms | 20.18 ms | 19.59 ms | 3.24 ms | 18.62 ms |
| **insert_middle_median** | 2.26 ms | 18.08 ms | 19.59 ms | 3.13 ms | 17.89 ms |
| **insert_middle_stddev** | 0.23 ms | 5.77 ms | 3.11 ms | 0.69 ms | 2.05 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 2.67 ms | 17.21 ms | 15.90 ms | 2.29 ms | 26.46 ms |
| **erase_middle_mean** | 2.53 ms | 19.18 ms | 18.30 ms | 2.39 ms | 21.89 ms |
| **erase_middle_median** | 2.22 ms | 18.52 ms | 16.96 ms | 2.36 ms | 21.42 ms |
| **erase_middle_stddev** | 0.76 ms | 2.27 ms | 4.48 ms | 0.14 ms | 2.12 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.75 ms | 2.60 ms | 2.94 ms | 2.28 ms | 2.48 ms |
| **iterate_mean** | 1.88 ms | 2.46 ms | 2.54 ms | 2.13 ms | 2.66 ms |
| **iterate_median** | 1.85 ms | 2.41 ms | 2.54 ms | 2.14 ms | 2.46 ms |
| **iterate_stddev** | 0.17 ms | 0.11 ms | 0.21 ms | 0.12 ms | 0.41 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 4.11 ms | 48.51 ms | 47.26 ms | 5.77 ms | 47.23 ms |
| **clear_mean** | 4.67 ms | 48.04 ms | 49.10 ms | 5.17 ms | 46.27 ms |
| **clear_median** | 4.38 ms | 46.07 ms | 47.63 ms | 4.93 ms | 44.78 ms |
| **clear_stddev** | 1.01 ms | 4.61 ms | 4.82 ms | 0.47 ms | 3.22 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (4.07 ms) | **boost::list** (4.68 ms) | **std::forward_list** (44.42 ms) |
| **push_front** | **RG::K::LIST** (4.16 ms) | **boost::list** (4.76 ms) | **std::forward_list** (26.91 ms) |
| **insert_middle** | **RG::K::LIST** (2.19 ms) | **boost::list** (2.67 ms) | **std::forward_list** (15.83 ms) |
| **erase_middle** | **boost::list** (2.29 ms) | **RG::K::LIST** (2.67 ms) | **std::forward_list** (15.90 ms) |
| **iterate** | **RG::K::LIST** (1.75 ms) | **boost::list** (2.28 ms) | **eastl::list** (2.48 ms) |
| **clear** | **RG::K::LIST** (4.11 ms) | **boost::list** (5.77 ms) | **eastl::list** (47.23 ms) |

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
| **push_back** | 3.97 ms | 50.58 ms | 44.72 ms | 4.71 ms | 42.98 ms |
| **push_front** | 4.14 ms | 36.63 ms | 31.62 ms | 5.09 ms | 52.67 ms |
| **insert_middle** | 2.32 ms | 17.29 ms | 15.55 ms | 2.47 ms | 15.13 ms |
| **erase_middle** | 1.96 ms | 19.59 ms | 19.85 ms | 2.25 ms | 20.23 ms |
| **iterate** | 1.61 ms | 2.31 ms | 2.29 ms | 1.80 ms | 2.90 ms |
| **clear** | 3.95 ms | 46.12 ms | 51.66 ms | 5.13 ms | 41.80 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::LIST** (3.97 ms) | **boost::list** (4.71 ms) | **eastl::list** (42.98 ms) |
| **push_front** | **RG::K::LIST** (4.14 ms) | **boost::list** (5.09 ms) | **std::forward_list** (31.62 ms) |
| **insert_middle** | **RG::K::LIST** (2.32 ms) | **boost::list** (2.47 ms) | **eastl::list** (15.13 ms) |
| **erase_middle** | **RG::K::LIST** (1.96 ms) | **boost::list** (2.25 ms) | **std::list** (19.59 ms) |
| **iterate** | **RG::K::LIST** (1.61 ms) | **boost::list** (1.80 ms) | **std::forward_list** (2.29 ms) |
| **clear** | **RG::K::LIST** (3.95 ms) | **boost::list** (5.13 ms) | **eastl::list** (41.80 ms) |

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
| **alloc_dealloc_64** | 1.65 ms | 4.49 ms | 2.92 ms | 10.85 ms | 3.12 ms |
| **alloc_dealloc_64_mean** | 1.70 ms | 3.25 ms | 2.89 ms | 11.96 ms | 3.28 ms |
| **alloc_dealloc_64_median** | 1.66 ms | 3.09 ms | 2.87 ms | 11.85 ms | 3.29 ms |
| **alloc_dealloc_64_stddev** | 0.13 ms | 0.53 ms | 0.49 ms | 1.30 ms | 0.20 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.78 ms | 1.39 ms | 1.24 ms | 31.80 ms | 1.43 ms |
| **alloc_dealloc_1k_mean** | 0.88 ms | 1.56 ms | 1.15 ms | 32.24 ms | 1.56 ms |
| **alloc_dealloc_1k_median** | 0.88 ms | 1.56 ms | 1.13 ms | 31.85 ms | 1.57 ms |
| **alloc_dealloc_1k_stddev** | 0.10 ms | 0.12 ms | 0.06 ms | 1.15 ms | 0.10 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.98 ms | 3.16 ms | 2.81 ms | 34.60 ms | 3.50 ms |
| **alloc_dealloc_mixed_mean** | 1.03 ms | 2.63 ms | 2.23 ms | 35.18 ms | 3.05 ms |
| **alloc_dealloc_mixed_median** | 0.98 ms | 2.49 ms | 2.18 ms | 34.88 ms | 2.86 ms |
| **alloc_dealloc_mixed_stddev** | 0.24 ms | 0.28 ms | 0.24 ms | 1.22 ms | 0.41 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.15 ms | 1.23 ms | 0.73 ms | 1.17 ms |
| **alloc_batch_mean** | 0.08 ms | 1.17 ms | 1.18 ms | 0.56 ms | 1.24 ms |
| **alloc_batch_median** | 0.08 ms | 1.16 ms | 1.12 ms | 0.55 ms | 1.22 ms |
| **alloc_batch_stddev** | 0.00 ms | 0.08 ms | 0.25 ms | 0.07 ms | 0.12 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.65 ms) | **malloc** (2.92 ms) | **eastl::allocator** (3.12 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.78 ms) | **malloc** (1.24 ms) | **::operator new** (1.39 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.98 ms) | **malloc** (2.81 ms) | **::operator new** (3.16 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.73 ms) | **::operator new** (1.15 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![allocator_fast](allocator/fast/chart.svg)
<!-- include: allocator/fast/result.md -->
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
| **append_char** | 1.22 ms | 2.58 ms | 2.93 ms | 2.21 ms |
| **append_char_mean** | 1.20 ms | 2.93 ms | 2.91 ms | 2.42 ms |
| **append_char_median** | 1.19 ms | 2.60 ms | 2.93 ms | 2.44 ms |
| **append_char_stddev** | 0.06 ms | 0.90 ms | 0.13 ms | 0.16 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.33 ms | 2.87 ms | 7.03 ms | 0.64 ms |
| **append_str_mean** | 0.36 ms | 3.27 ms | 7.60 ms | 0.60 ms |
| **append_str_median** | 0.35 ms | 3.23 ms | 7.43 ms | 0.60 ms |
| **append_str_stddev** | 0.02 ms | 0.35 ms | 0.63 ms | 0.03 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.35 ms | 0.02 ms | 1.95 ms | 0.97 ms |
| **construct_mean** | 0.31 ms | 0.02 ms | 2.08 ms | 0.95 ms |
| **construct_median** | 0.28 ms | 0.02 ms | 1.98 ms | 0.91 ms |
| **construct_stddev** | 0.07 ms | 0.00 ms | 0.20 ms | 0.12 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 6.53 ms | 1.04 ms | 1.40 ms | 2.35 ms |
| **copy_mean** | 20.86 ms | 1.21 ms | 1.60 ms | 1.70 ms |
| **copy_median** | 5.41 ms | 1.13 ms | 1.58 ms | 1.19 ms |
| **copy_stddev** | 33.05 ms | 0.22 ms | 0.16 ms | 1.34 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 6.12 ms | 5.00 ms | 108.88 ms | 92.57 ms |
| **find_mean** | 5.06 ms | 5.24 ms | 110.93 ms | 98.98 ms |
| **find_median** | 4.86 ms | 5.02 ms | 105.00 ms | 98.08 ms |
| **find_stddev** | 0.73 ms | 0.86 ms | 27.27 ms | 5.80 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.25 ms | 0.26 ms | 0.26 ms | 0.28 ms |
| **iterate_mean** | 0.27 ms | 0.26 ms | 0.26 ms | 0.27 ms |
| **iterate_median** | 0.26 ms | 0.26 ms | 0.26 ms | 0.27 ms |
| **iterate_stddev** | 0.02 ms | 0.01 ms | 0.01 ms | 0.03 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.22 ms) | **eastl::string** (2.21 ms) | **std::string** (2.58 ms) |
| **append_str** | **RG::K::String** (0.33 ms) | **eastl::string** (0.64 ms) | **std::string** (2.87 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.35 ms) | **eastl::string** (0.97 ms) |
| **copy** | **std::string** (1.04 ms) | **boost::string** (1.40 ms) | **eastl::string** (2.35 ms) |
| **find** | **std::string** (5.00 ms) | **RG::K::String** (6.12 ms) | **eastl::string** (92.57 ms) |
| **iterate** | **RG::K::String** (0.25 ms) | **boost::string** (0.26 ms) | **std::string** (0.26 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![string_fast](string/fast/chart.svg)
<!-- include: string/fast/result.md -->
| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.19 ms | 2.12 ms | 2.93 ms | 2.52 ms |
| **append_str** | 0.33 ms | 3.18 ms | 6.38 ms | 0.75 ms |
| **construct** | 0.26 ms | 0.02 ms | 2.13 ms | 0.87 ms |
| **copy** | 45.21 ms | 1.60 ms | 9.24 ms | 1.28 ms |
| **find** | 5.71 ms | 4.47 ms | 83.77 ms | 96.18 ms |
| **iterate** | 0.28 ms | 0.29 ms | 0.33 ms | 0.28 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.19 ms) | **std::string** (2.12 ms) | **eastl::string** (2.52 ms) |
| **append_str** | **RG::K::String** (0.33 ms) | **eastl::string** (0.75 ms) | **std::string** (3.18 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.26 ms) | **eastl::string** (0.87 ms) |
| **copy** | **eastl::string** (1.28 ms) | **std::string** (1.60 ms) | **boost::string** (9.24 ms) |
| **find** | **std::string** (4.47 ms) | **RG::K::String** (5.71 ms) | **boost::string** (83.77 ms) |
| **iterate** | **eastl::string** (0.28 ms) | **RG::K::String** (0.28 ms) | **std::string** (0.29 ms) |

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
| **push_back** | 0.74 ms | 4.42 ms | 7.91 ms | 0.67 ms |
| **push_back_mean** | 0.74 ms | 5.25 ms | 7.16 ms | 0.75 ms |
| **push_back_median** | 0.70 ms | 4.65 ms | 7.12 ms | 0.76 ms |
| **push_back_stddev** | 0.16 ms | 1.35 ms | 1.21 ms | 0.05 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.93 ms | 0.66 ms | 1.38 ms | 0.65 ms |
| **push_back_reserved_mean** | 0.79 ms | 0.50 ms | 1.50 ms | 0.47 ms |
| **push_back_reserved_median** | 0.75 ms | 0.47 ms | 1.38 ms | 0.44 ms |
| **push_back_reserved_stddev** | 0.09 ms | 0.09 ms | 0.36 ms | 0.08 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.52 ms | 1.27 ms | 1.32 ms | 1.30 ms |
| **iterate_mean** | 1.35 ms | 1.29 ms | 1.31 ms | 1.32 ms |
| **iterate_median** | 1.31 ms | 1.28 ms | 1.30 ms | 1.32 ms |
| **iterate_stddev** | 0.08 ms | 0.02 ms | 0.04 ms | 0.05 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.41 ms | 0.00 ms | 0.18 ms | 0.19 ms |
| **copy_mean** | 0.74 ms | 0.00 ms | 0.20 ms | 0.19 ms |
| **copy_median** | 0.49 ms | 0.00 ms | 0.18 ms | 0.19 ms |
| **copy_stddev** | 0.82 ms | 0.00 ms | 0.07 ms | 0.01 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 8.69 ms | 4.42 ms | 4.93 ms | 4.10 ms |
| **insert_middle_mean** | 4.68 ms | 4.66 ms | 5.07 ms | 4.82 ms |
| **insert_middle_median** | 4.18 ms | 4.13 ms | 5.01 ms | 4.22 ms |
| **insert_middle_stddev** | 1.46 ms | 1.35 ms | 0.47 ms | 1.88 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.44 ms | 4.33 ms | 4.75 ms | 4.18 ms |
| **erase_middle_mean** | 4.23 ms | 4.41 ms | 4.92 ms | 4.22 ms |
| **erase_middle_median** | 4.23 ms | 4.40 ms | 4.88 ms | 4.19 ms |
| **erase_middle_stddev** | 0.24 ms | 0.15 ms | 0.22 ms | 0.15 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.67 ms) | **RG::K::Array** (0.74 ms) | **std::vector** (4.42 ms) |
| **push_back_reserved** | **eastl::vector** (0.65 ms) | **std::vector** (0.66 ms) | **RG::K::Array** (0.93 ms) |
| **iterate** | **std::vector** (1.27 ms) | **eastl::vector** (1.30 ms) | **boost::vector** (1.32 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.18 ms) | **eastl::vector** (0.19 ms) |
| **insert_middle** | **eastl::vector** (4.10 ms) | **std::vector** (4.42 ms) | **boost::vector** (4.93 ms) |
| **erase_middle** | **eastl::vector** (4.18 ms) | **std::vector** (4.33 ms) | **RG::K::Array** (4.44 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![array_fast](array/fast/chart.svg)
<!-- include: array/fast/result.md -->
| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.73 ms | 4.72 ms | 7.98 ms | 0.76 ms |
| **push_back_reserved** | 0.75 ms | 0.48 ms | 1.28 ms | 0.40 ms |
| **iterate** | 1.28 ms | 1.30 ms | 1.29 ms | 1.31 ms |
| **copy** | 12.41 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **insert_middle** | 4.30 ms | 4.11 ms | 5.12 ms | 5.16 ms |
| **erase_middle** | 4.31 ms | 3.95 ms | 4.93 ms | 4.33 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **RG::K::Array** (0.73 ms) | **eastl::vector** (0.76 ms) | **std::vector** (4.72 ms) |
| **push_back_reserved** | **eastl::vector** (0.40 ms) | **std::vector** (0.48 ms) | **RG::K::Array** (0.75 ms) |
| **iterate** | **RG::K::Array** (1.28 ms) | **boost::vector** (1.29 ms) | **std::vector** (1.30 ms) |
| **copy** | **std::vector** (0.00 ms) | **eastl::vector** (0.18 ms) | **boost::vector** (0.19 ms) |
| **insert_middle** | **std::vector** (4.11 ms) | **RG::K::Array** (4.30 ms) | **boost::vector** (5.12 ms) |
| **erase_middle** | **std::vector** (3.95 ms) | **RG::K::Array** (4.31 ms) | **eastl::vector** (4.33 ms) |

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
| **insert** | 7.73 ms | 10.00 ms | 24.39 ms | 9.74 ms | 8.32 ms |
| **insert_mean** | 7.92 ms | 12.04 ms | 25.89 ms | 9.83 ms | 9.27 ms |
| **insert_median** | 7.98 ms | 10.72 ms | 25.49 ms | 9.65 ms | 8.92 ms |
| **insert_stddev** | 0.54 ms | 3.37 ms | 1.33 ms | 0.54 ms | 1.23 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 7.72 ms | 10.20 ms | 32.49 ms | 9.75 ms | 9.67 ms |
| **insert_dup_mean** | 7.55 ms | 9.70 ms | 32.73 ms | 12.41 ms | 10.23 ms |
| **insert_dup_median** | 7.48 ms | 9.63 ms | 32.62 ms | 11.15 ms | 10.04 ms |
| **insert_dup_stddev** | 0.74 ms | 0.52 ms | 1.14 ms | 3.18 ms | 0.55 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 0.74 ms | 0.77 ms | 8.46 ms | 0.53 ms | 0.72 ms |
| **find_mean** | 0.69 ms | 0.80 ms | 9.03 ms | 0.51 ms | 0.76 ms |
| **find_median** | 0.67 ms | 0.79 ms | 8.38 ms | 0.50 ms | 0.76 ms |
| **find_stddev** | 0.06 ms | 0.05 ms | 1.84 ms | 0.06 ms | 0.03 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 0.78 ms | 0.81 ms | 25.17 ms | 0.39 ms | 0.64 ms |
| **find_miss_mean** | 0.86 ms | 0.79 ms | 25.97 ms | 0.39 ms | 0.64 ms |
| **find_miss_median** | 0.78 ms | 0.79 ms | 25.71 ms | 0.35 ms | 0.64 ms |
| **find_miss_stddev** | 0.19 ms | 0.02 ms | 1.42 ms | 0.09 ms | 0.02 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 8.61 ms | 9.71 ms | 32.60 ms | 9.40 ms | 8.14 ms |
| **erase_mean** | 6.88 ms | 9.81 ms | 31.67 ms | 11.72 ms | 8.28 ms |
| **erase_median** | 6.74 ms | 9.73 ms | 32.06 ms | 11.94 ms | 8.09 ms |
| **erase_stddev** | 0.77 ms | 0.51 ms | 1.36 ms | 1.41 ms | 0.56 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.73 ms) | **eastl::hash_map** (8.32 ms) | **boost::unordered_map** (9.74 ms) |
| **insert_dup** | **RG::K::Map** (7.72 ms) | **eastl::hash_map** (9.67 ms) | **boost::unordered_map** (9.75 ms) |
| **find** | **boost::unordered_map** (0.53 ms) | **eastl::hash_map** (0.72 ms) | **RG::K::Map** (0.74 ms) |
| **find_miss** | **boost::unordered_map** (0.39 ms) | **eastl::hash_map** (0.64 ms) | **RG::K::Map** (0.78 ms) |
| **erase** | **eastl::hash_map** (8.14 ms) | **RG::K::Map** (8.61 ms) | **boost::unordered_map** (9.40 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![map_fast](map/fast/chart.svg)
<!-- include: map/fast/result.md -->
| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 6.59 ms | 10.48 ms | 25.74 ms | 11.07 ms | 16.80 ms |
| **insert_dup** | 6.59 ms | 9.45 ms | 37.55 ms | 11.81 ms | 10.53 ms |
| **find** | 0.89 ms | 1.09 ms | 10.51 ms | 0.49 ms | 0.81 ms |
| **find_miss** | 1.05 ms | 0.85 ms | 21.47 ms | 0.35 ms | 0.62 ms |
| **erase** | 6.85 ms | 16.15 ms | 29.77 ms | 10.20 ms | 8.91 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (6.59 ms) | **std::unordered_map** (10.48 ms) | **boost::unordered_map** (11.07 ms) |
| **insert_dup** | **RG::K::Map** (6.59 ms) | **std::unordered_map** (9.45 ms) | **eastl::hash_map** (10.53 ms) |
| **find** | **boost::unordered_map** (0.49 ms) | **eastl::hash_map** (0.81 ms) | **RG::K::Map** (0.89 ms) |
| **find_miss** | **boost::unordered_map** (0.35 ms) | **eastl::hash_map** (0.62 ms) | **std::unordered_map** (0.85 ms) |
| **erase** | **RG::K::Map** (6.85 ms) | **eastl::hash_map** (8.91 ms) | **boost::unordered_map** (10.20 ms) |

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
| **unique_churn** | 1.72 ms | — | 3.04 ms | 3.06 ms | — | — | — |
| **unique_churn_mean** | 1.69 ms | — | 3.10 ms | 3.11 ms | — | — | — |
| **unique_churn_median** | 1.66 ms | — | 3.09 ms | 3.10 ms | — | — | — |
| **unique_churn_stddev** | 0.09 ms | — | 0.12 ms | 0.13 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 1.60 ms | — | 3.04 ms | 3.24 ms | — | — | — |
| **unique_move_mean** | 1.68 ms | — | 3.51 ms | 3.23 ms | — | — | — |
| **unique_move_median** | 1.67 ms | — | 3.22 ms | 3.22 ms | — | — | — |
| **unique_move_stddev** | 0.08 ms | — | 0.83 ms | 0.13 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.47 ms | — | — | 3.50 ms | 11.65 ms | 12.24 ms |
| **shared_churn_mean** | — | 3.78 ms | — | — | 3.55 ms | 11.67 ms | 7.47 ms |
| **shared_churn_median** | — | 3.66 ms | — | — | 3.53 ms | 11.67 ms | 6.98 ms |
| **shared_churn_stddev** | — | 0.33 ms | — | — | 0.22 ms | 0.44 ms | 1.70 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.88 ms | — | — | 1.61 ms | 4.16 ms | 6.81 ms |
| **shared_copy_mean** | — | 0.89 ms | — | — | 1.63 ms | 4.27 ms | 6.77 ms |
| **shared_copy_median** | — | 0.88 ms | — | — | 1.62 ms | 4.25 ms | 6.75 ms |
| **shared_copy_stddev** | — | 0.01 ms | — | — | 0.03 ms | 0.10 ms | 0.21 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.88 ms | — | — | 1.67 ms | 5.31 ms | 3.88 ms |
| **shared_obj64_mean** | — | 1.79 ms | — | — | 1.86 ms | 5.37 ms | 3.78 ms |
| **shared_obj64_median** | — | 1.84 ms | — | — | 1.83 ms | 5.37 ms | 3.69 ms |
| **shared_obj64_stddev** | — | 0.15 ms | — | — | 0.16 ms | 0.11 ms | 0.29 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.72 ms) | **std::unique_ptr** (3.04 ms) | **eastl::unique_ptr** (3.06 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.60 ms) | **std::unique_ptr** (3.04 ms) | **eastl::unique_ptr** (3.24 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.47 ms) | **std::shared_ptr** (3.50 ms) | **boost::shared_ptr** (11.65 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.88 ms) | **std::shared_ptr** (1.61 ms) | **boost::shared_ptr** (4.16 ms) |
| **shared_obj64** | **std::shared_ptr** (1.67 ms) | **RG::K::SharedPtr** (1.88 ms) | **eastl::shared_ptr** (3.88 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![pointer_fast](pointer/fast/chart.svg)
<!-- include: pointer/fast/result.md -->
| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.78 ms | — | 3.29 ms | 3.53 ms | — | — | — |
| **unique_move** | 1.63 ms | — | 2.95 ms | 3.04 ms | — | — | — |
| **shared_churn** | — | 4.07 ms | — | — | 3.89 ms | 12.63 ms | 7.34 ms |
| **shared_copy** | — | 0.89 ms | — | — | 2.96 ms | 4.37 ms | 6.50 ms |
| **shared_obj64** | — | 1.79 ms | — | — | 1.88 ms | 5.41 ms | 3.43 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.78 ms) | **std::unique_ptr** (3.29 ms) | **eastl::unique_ptr** (3.53 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.63 ms) | **std::unique_ptr** (2.95 ms) | **eastl::unique_ptr** (3.04 ms) |
| **shared_churn** | **std::shared_ptr** (3.89 ms) | **RG::K::SharedPtr** (4.07 ms) | **eastl::shared_ptr** (7.34 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.89 ms) | **std::shared_ptr** (2.96 ms) | **boost::shared_ptr** (4.37 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.79 ms) | **std::shared_ptr** (1.88 ms) | **eastl::shared_ptr** (3.43 ms) |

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