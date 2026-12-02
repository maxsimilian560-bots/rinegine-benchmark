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
| **push_back** | 8.30 ms | 58.23 ms | 46.35 ms | 4.86 ms | 43.11 ms |
| **push_back_mean** | 8.85 ms | 52.20 ms | 53.82 ms | 4.95 ms | 55.10 ms |
| **push_back_median** | 8.59 ms | 50.37 ms | 51.31 ms | 4.86 ms | 52.55 ms |
| **push_back_stddev** | 1.02 ms | 6.75 ms | 8.15 ms | 0.31 ms | 10.33 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_front** | 8.23 ms | 33.35 ms | 29.76 ms | 5.31 ms | 31.61 ms |
| **push_front_mean** | 8.66 ms | 32.02 ms | 30.98 ms | 5.52 ms | 30.64 ms |
| **push_front_median** | 8.27 ms | 29.91 ms | 30.12 ms | 5.22 ms | 30.19 ms |
| **push_front_stddev** | 1.18 ms | 4.31 ms | 3.06 ms | 0.71 ms | 2.74 ms |
| **push_front_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 6.34 ms | 15.80 ms | 15.68 ms | 2.73 ms | 17.55 ms |
| **insert_middle_mean** | 4.88 ms | 16.25 ms | 15.40 ms | 2.49 ms | 16.15 ms |
| **insert_middle_median** | 4.68 ms | 15.87 ms | 15.59 ms | 2.41 ms | 15.85 ms |
| **insert_middle_stddev** | 0.60 ms | 0.90 ms | 0.75 ms | 0.14 ms | 0.83 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.54 ms | 15.57 ms | 26.91 ms | 2.60 ms | 24.83 ms |
| **erase_middle_mean** | 4.68 ms | 15.86 ms | 18.71 ms | 3.06 ms | 17.26 ms |
| **erase_middle_median** | 4.48 ms | 15.50 ms | 16.37 ms | 3.02 ms | 16.13 ms |
| **erase_middle_stddev** | 0.58 ms | 1.14 ms | 4.23 ms | 0.46 ms | 2.81 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 2.58 ms | 2.74 ms | 2.76 ms | 2.36 ms | 2.82 ms |
| **iterate_mean** | 2.47 ms | 2.63 ms | 2.70 ms | 2.15 ms | 2.50 ms |
| **iterate_median** | 2.40 ms | 2.60 ms | 2.71 ms | 2.08 ms | 2.42 ms |
| **iterate_stddev** | 0.21 ms | 0.18 ms | 0.23 ms | 0.31 ms | 0.16 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **clear** | 8.52 ms | 32.23 ms | 32.31 ms | 5.80 ms | 34.88 ms |
| **clear_mean** | 9.06 ms | 32.62 ms | 36.09 ms | 4.97 ms | 33.42 ms |
| **clear_median** | 8.49 ms | 31.53 ms | 34.25 ms | 4.86 ms | 33.26 ms |
| **clear_stddev** | 1.09 ms | 2.98 ms | 5.49 ms | 0.33 ms | 2.12 ms |
| **clear_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (4.86 ms) | **RG::K::LIST** (8.30 ms) | **eastl::list** (43.11 ms) |
| **push_front** | **boost::list** (5.31 ms) | **RG::K::LIST** (8.23 ms) | **std::forward_list** (29.76 ms) |
| **insert_middle** | **boost::list** (2.73 ms) | **RG::K::LIST** (6.34 ms) | **std::forward_list** (15.68 ms) |
| **erase_middle** | **boost::list** (2.60 ms) | **RG::K::LIST** (4.54 ms) | **std::list** (15.57 ms) |
| **iterate** | **boost::list** (2.36 ms) | **RG::K::LIST** (2.58 ms) | **std::list** (2.74 ms) |
| **clear** | **boost::list** (5.80 ms) | **RG::K::LIST** (8.52 ms) | **std::list** (32.23 ms) |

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
| **push_back** | 8.75 ms | 48.62 ms | 50.63 ms | 7.37 ms | 43.93 ms |
| **push_front** | 8.12 ms | 30.58 ms | 32.42 ms | 5.27 ms | 27.68 ms |
| **insert_middle** | 4.41 ms | 15.95 ms | 23.51 ms | 2.67 ms | 15.56 ms |
| **erase_middle** | 4.53 ms | 23.46 ms | 21.74 ms | 2.29 ms | 19.29 ms |
| **iterate** | 2.28 ms | 2.45 ms | 2.50 ms | 1.98 ms | 2.28 ms |
| **clear** | 8.81 ms | 49.53 ms | 50.09 ms | 5.35 ms | 43.18 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **boost::list** (7.37 ms) | **RG::K::LIST** (8.75 ms) | **eastl::list** (43.93 ms) |
| **push_front** | **boost::list** (5.27 ms) | **RG::K::LIST** (8.12 ms) | **eastl::list** (27.68 ms) |
| **insert_middle** | **boost::list** (2.67 ms) | **RG::K::LIST** (4.41 ms) | **eastl::list** (15.56 ms) |
| **erase_middle** | **boost::list** (2.29 ms) | **RG::K::LIST** (4.53 ms) | **eastl::list** (19.29 ms) |
| **iterate** | **boost::list** (1.98 ms) | **RG::K::LIST** (2.28 ms) | **eastl::list** (2.28 ms) |
| **clear** | **boost::list** (5.35 ms) | **RG::K::LIST** (8.81 ms) | **eastl::list** (43.18 ms) |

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
| **alloc_dealloc_64** | 1.82 ms | 3.39 ms | 2.18 ms | 12.02 ms | 3.29 ms |
| **alloc_dealloc_64_mean** | 1.77 ms | 3.13 ms | 2.48 ms | 12.12 ms | 3.32 ms |
| **alloc_dealloc_64_median** | 1.82 ms | 3.03 ms | 2.43 ms | 11.62 ms | 3.30 ms |
| **alloc_dealloc_64_stddev** | 0.13 ms | 0.27 ms | 0.25 ms | 1.89 ms | 0.23 ms |
| **alloc_dealloc_64_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_1k** | 0.77 ms | 1.54 ms | 1.26 ms | 32.01 ms | 1.52 ms |
| **alloc_dealloc_1k_mean** | 0.86 ms | 1.47 ms | 1.28 ms | 34.52 ms | 1.77 ms |
| **alloc_dealloc_1k_median** | 0.86 ms | 1.48 ms | 1.24 ms | 32.55 ms | 1.72 ms |
| **alloc_dealloc_1k_stddev** | 0.07 ms | 0.09 ms | 0.15 ms | 4.66 ms | 0.21 ms |
| **alloc_dealloc_1k_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_dealloc_mixed** | 0.95 ms | 3.18 ms | 2.81 ms | 38.82 ms | 3.07 ms |
| **alloc_dealloc_mixed_mean** | 0.94 ms | 2.57 ms | 2.53 ms | 38.28 ms | 2.80 ms |
| **alloc_dealloc_mixed_median** | 0.93 ms | 2.52 ms | 2.33 ms | 39.01 ms | 2.63 ms |
| **alloc_dealloc_mixed_stddev** | 0.04 ms | 0.25 ms | 0.44 ms | 3.26 ms | 0.35 ms |
| **alloc_dealloc_mixed_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **alloc_batch** | 0.09 ms | 1.24 ms | 1.04 ms | 0.54 ms | 1.11 ms |
| **alloc_batch_mean** | 0.09 ms | 1.22 ms | 1.07 ms | 0.53 ms | 1.13 ms |
| **alloc_batch_median** | 0.09 ms | 1.16 ms | 1.08 ms | 0.52 ms | 1.11 ms |
| **alloc_batch_stddev** | 0.00 ms | 0.21 ms | 0.04 ms | 0.04 ms | 0.07 ms |
| **alloc_batch_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **alloc_dealloc_64** | **RG::K::Allocator** (1.82 ms) | **malloc** (2.18 ms) | **eastl::allocator** (3.29 ms) |
| **alloc_dealloc_1k** | **RG::K::Allocator** (0.77 ms) | **malloc** (1.26 ms) | **eastl::allocator** (1.52 ms) |
| **alloc_dealloc_mixed** | **RG::K::Allocator** (0.95 ms) | **malloc** (2.81 ms) | **eastl::allocator** (3.07 ms) |
| **alloc_batch** | **RG::K::Allocator** (0.09 ms) | **boost::pool** (0.54 ms) | **malloc** (1.04 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![allocator_fast](allocator/fast/chart.svg)
<!-- include: allocator/fast/result.md -->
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
| **append_char** | 1.22 ms | 2.09 ms | 2.51 ms | 2.31 ms |
| **append_char_mean** | 1.20 ms | 2.42 ms | 2.65 ms | 2.27 ms |
| **append_char_median** | 1.20 ms | 2.37 ms | 2.62 ms | 2.28 ms |
| **append_char_stddev** | 0.02 ms | 0.38 ms | 0.16 ms | 0.15 ms |
| **append_char_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **append_str** | 0.31 ms | 2.77 ms | 6.17 ms | 0.57 ms |
| **append_str_mean** | 0.33 ms | 3.15 ms | 6.99 ms | 0.59 ms |
| **append_str_median** | 0.33 ms | 3.02 ms | 6.94 ms | 0.58 ms |
| **append_str_stddev** | 0.02 ms | 0.44 ms | 0.53 ms | 0.04 ms |
| **append_str_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **construct** | 0.86 ms | 0.04 ms | 1.88 ms | 0.87 ms |
| **construct_mean** | 0.87 ms | 0.02 ms | 2.08 ms | 0.88 ms |
| **construct_median** | 0.87 ms | 0.02 ms | 1.99 ms | 0.88 ms |
| **construct_stddev** | 0.05 ms | 0.01 ms | 0.24 ms | 0.05 ms |
| **construct_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 3.89 ms | 1.02 ms | 1.41 ms | 1.08 ms |
| **copy_mean** | 6.82 ms | 1.02 ms | 1.50 ms | 1.20 ms |
| **copy_median** | 3.74 ms | 1.02 ms | 1.49 ms | 1.15 ms |
| **copy_stddev** | 9.79 ms | 0.05 ms | 0.07 ms | 0.24 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 130.85 ms | 4.57 ms | 90.59 ms | 95.65 ms |
| **find_mean** | 131.76 ms | 4.72 ms | 85.77 ms | 96.77 ms |
| **find_median** | 131.10 ms | 4.62 ms | 85.60 ms | 90.81 ms |
| **find_stddev** | 7.43 ms | 0.27 ms | 2.86 ms | 17.06 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_mean** | 0.25 ms | 0.25 ms | 0.25 ms | 0.27 ms |
| **iterate_median** | 0.25 ms | 0.25 ms | 0.25 ms | 0.25 ms |
| **iterate_stddev** | 0.00 ms | 0.00 ms | 0.00 ms | 0.04 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.22 ms) | **std::string** (2.09 ms) | **eastl::string** (2.31 ms) |
| **append_str** | **RG::K::String** (0.31 ms) | **eastl::string** (0.57 ms) | **std::string** (2.77 ms) |
| **construct** | **std::string** (0.04 ms) | **RG::K::String** (0.86 ms) | **eastl::string** (0.87 ms) |
| **copy** | **std::string** (1.02 ms) | **eastl::string** (1.08 ms) | **boost::string** (1.41 ms) |
| **find** | **std::string** (4.57 ms) | **boost::string** (90.59 ms) | **eastl::string** (95.65 ms) |
| **iterate** | **eastl::string** (0.25 ms) | **std::string** (0.25 ms) | **RG::K::String** (0.25 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![string_fast](string/fast/chart.svg)
<!-- include: string/fast/result.md -->
| Operation | RG::K::String | std::string | boost::string | eastl::string |
|---|---|---|---|---|
| **append_char** | 1.18 ms | 1.92 ms | 3.75 ms | 2.10 ms |
| **append_str** | 0.32 ms | 3.14 ms | 6.69 ms | 0.59 ms |
| **construct** | 0.81 ms | 0.02 ms | 2.10 ms | 0.89 ms |
| **copy** | 35.00 ms | 1.09 ms | 1.53 ms | 1.28 ms |
| **find** | 132.04 ms | 4.29 ms | 85.89 ms | 88.36 ms |
| **iterate** | 0.26 ms | 0.26 ms | 0.26 ms | 0.26 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **append_char** | **RG::K::String** (1.18 ms) | **std::string** (1.92 ms) | **eastl::string** (2.10 ms) |
| **append_str** | **RG::K::String** (0.32 ms) | **eastl::string** (0.59 ms) | **std::string** (3.14 ms) |
| **construct** | **std::string** (0.02 ms) | **RG::K::String** (0.81 ms) | **eastl::string** (0.89 ms) |
| **copy** | **std::string** (1.09 ms) | **eastl::string** (1.28 ms) | **boost::string** (1.53 ms) |
| **find** | **std::string** (4.29 ms) | **boost::string** (85.89 ms) | **eastl::string** (88.36 ms) |
| **iterate** | **eastl::string** (0.26 ms) | **std::string** (0.26 ms) | **boost::string** (0.26 ms) |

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
| **push_back** | 0.89 ms | 4.13 ms | 7.04 ms | 0.72 ms |
| **push_back_mean** | 0.92 ms | 4.37 ms | 7.08 ms | 0.73 ms |
| **push_back_median** | 0.87 ms | 4.27 ms | 6.70 ms | 0.72 ms |
| **push_back_stddev** | 0.14 ms | 0.31 ms | 1.14 ms | 0.04 ms |
| **push_back_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **push_back_reserved** | 0.93 ms | 0.41 ms | 1.33 ms | 0.47 ms |
| **push_back_reserved_mean** | 0.88 ms | 0.45 ms | 1.36 ms | 0.43 ms |
| **push_back_reserved_median** | 0.89 ms | 0.43 ms | 1.36 ms | 0.44 ms |
| **push_back_reserved_stddev** | 0.03 ms | 0.07 ms | 0.07 ms | 0.02 ms |
| **push_back_reserved_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **iterate** | 1.28 ms | 1.29 ms | 1.27 ms | 1.30 ms |
| **iterate_mean** | 1.31 ms | 1.30 ms | 1.39 ms | 1.29 ms |
| **iterate_median** | 1.30 ms | 1.29 ms | 1.31 ms | 1.29 ms |
| **iterate_stddev** | 0.04 ms | 0.03 ms | 0.21 ms | 0.01 ms |
| **iterate_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **copy** | 0.52 ms | 0.00 ms | 0.17 ms | 0.18 ms |
| **copy_mean** | 0.77 ms | 0.00 ms | 0.21 ms | 0.19 ms |
| **copy_median** | 0.55 ms | 0.00 ms | 0.19 ms | 0.18 ms |
| **copy_stddev** | 0.66 ms | 0.00 ms | 0.03 ms | 0.02 ms |
| **copy_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_middle** | 4.71 ms | 4.17 ms | 4.58 ms | 4.26 ms |
| **insert_middle_mean** | 4.52 ms | 4.32 ms | 4.96 ms | 4.32 ms |
| **insert_middle_median** | 4.57 ms | 4.27 ms | 4.98 ms | 4.23 ms |
| **insert_middle_stddev** | 0.24 ms | 0.16 ms | 0.23 ms | 0.36 ms |
| **insert_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase_middle** | 4.39 ms | 4.12 ms | 4.67 ms | 5.04 ms |
| **erase_middle_mean** | 4.78 ms | 4.24 ms | 5.11 ms | 4.62 ms |
| **erase_middle_median** | 4.56 ms | 4.15 ms | 5.05 ms | 4.55 ms |
| **erase_middle_stddev** | 0.66 ms | 0.29 ms | 0.33 ms | 0.33 ms |
| **erase_middle_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.72 ms) | **RG::K::Array** (0.89 ms) | **std::vector** (4.13 ms) |
| **push_back_reserved** | **std::vector** (0.41 ms) | **eastl::vector** (0.47 ms) | **RG::K::Array** (0.93 ms) |
| **iterate** | **boost::vector** (1.27 ms) | **RG::K::Array** (1.28 ms) | **std::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.17 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **std::vector** (4.17 ms) | **eastl::vector** (4.26 ms) | **boost::vector** (4.58 ms) |
| **erase_middle** | **std::vector** (4.12 ms) | **RG::K::Array** (4.39 ms) | **boost::vector** (4.67 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![array_fast](array/fast/chart.svg)
<!-- include: array/fast/result.md -->
| Operation | RG::K::Array | std::vector | boost::vector | eastl::vector |
|---|---|---|---|---|
| **push_back** | 0.94 ms | 3.85 ms | 6.46 ms | 0.74 ms |
| **push_back_reserved** | 0.86 ms | 0.44 ms | 1.35 ms | 0.41 ms |
| **iterate** | 1.26 ms | 1.29 ms | 1.29 ms | 1.27 ms |
| **copy** | 3.39 ms | 0.00 ms | 0.17 ms | 0.18 ms |
| **insert_middle** | 4.08 ms | 4.13 ms | 4.90 ms | 4.11 ms |
| **erase_middle** | 4.39 ms | 4.32 ms | 4.86 ms | 4.13 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **push_back** | **eastl::vector** (0.74 ms) | **RG::K::Array** (0.94 ms) | **std::vector** (3.85 ms) |
| **push_back_reserved** | **eastl::vector** (0.41 ms) | **std::vector** (0.44 ms) | **RG::K::Array** (0.86 ms) |
| **iterate** | **RG::K::Array** (1.26 ms) | **eastl::vector** (1.27 ms) | **boost::vector** (1.29 ms) |
| **copy** | **std::vector** (0.00 ms) | **boost::vector** (0.17 ms) | **eastl::vector** (0.18 ms) |
| **insert_middle** | **RG::K::Array** (4.08 ms) | **eastl::vector** (4.11 ms) | **std::vector** (4.13 ms) |
| **erase_middle** | **eastl::vector** (4.13 ms) | **std::vector** (4.32 ms) | **RG::K::Array** (4.39 ms) |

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
| **insert** | 7.74 ms | 15.84 ms | 25.24 ms | 9.32 ms | 8.25 ms |
| **insert_mean** | 8.14 ms | 11.53 ms | 26.23 ms | 10.19 ms | 7.95 ms |
| **insert_median** | 8.01 ms | 11.20 ms | 25.67 ms | 10.11 ms | 7.92 ms |
| **insert_stddev** | 0.61 ms | 1.64 ms | 1.48 ms | 0.87 ms | 0.24 ms |
| **insert_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **insert_dup** | 8.55 ms | 10.88 ms | 41.29 ms | 12.55 ms | 9.63 ms |
| **insert_dup_mean** | 9.31 ms | 10.65 ms | 43.26 ms | 11.81 ms | 10.51 ms |
| **insert_dup_median** | 9.22 ms | 10.02 ms | 44.10 ms | 11.93 ms | 10.51 ms |
| **insert_dup_stddev** | 0.68 ms | 1.77 ms | 1.98 ms | 0.77 ms | 0.85 ms |
| **insert_dup_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find** | 1.50 ms | 0.72 ms | 11.24 ms | 0.57 ms | 0.88 ms |
| **find_mean** | 1.31 ms | 0.76 ms | 9.43 ms | 0.49 ms | 0.81 ms |
| **find_median** | 1.21 ms | 0.76 ms | 9.09 ms | 0.49 ms | 0.77 ms |
| **find_stddev** | 0.34 ms | 0.05 ms | 0.80 ms | 0.03 ms | 0.11 ms |
| **find_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **find_miss** | 1.30 ms | 0.77 ms | 24.95 ms | 0.35 ms | 0.71 ms |
| **find_miss_mean** | 1.43 ms | 0.82 ms | 21.82 ms | 0.37 ms | 0.68 ms |
| **find_miss_median** | 1.35 ms | 0.81 ms | 20.92 ms | 0.37 ms | 0.66 ms |
| **find_miss_stddev** | 0.24 ms | 0.04 ms | 2.34 ms | 0.02 ms | 0.09 ms |
| **find_miss_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |
| **erase** | 8.65 ms | 10.59 ms | 36.33 ms | 10.00 ms | 9.28 ms |
| **erase_mean** | 9.17 ms | 10.09 ms | 35.85 ms | 9.96 ms | 8.98 ms |
| **erase_median** | 9.05 ms | 9.99 ms | 36.07 ms | 9.95 ms | 8.88 ms |
| **erase_stddev** | 0.89 ms | 0.46 ms | 2.20 ms | 0.56 ms | 1.19 ms |
| **erase_cv** | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (7.74 ms) | **eastl::hash_map** (8.25 ms) | **boost::unordered_map** (9.32 ms) |
| **insert_dup** | **RG::K::Map** (8.55 ms) | **eastl::hash_map** (9.63 ms) | **std::unordered_map** (10.88 ms) |
| **find** | **boost::unordered_map** (0.57 ms) | **std::unordered_map** (0.72 ms) | **eastl::hash_map** (0.88 ms) |
| **find_miss** | **boost::unordered_map** (0.35 ms) | **eastl::hash_map** (0.71 ms) | **std::unordered_map** (0.77 ms) |
| **erase** | **RG::K::Map** (8.65 ms) | **eastl::hash_map** (9.28 ms) | **boost::unordered_map** (10.00 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![map_fast](map/fast/chart.svg)
<!-- include: map/fast/result.md -->
| Operation | RG::K::Map | std::unordered_map | std::map | boost::unordered_map | eastl::hash_map |
|---|---|---|---|---|---|
| **insert** | 8.84 ms | 9.76 ms | 24.80 ms | 9.78 ms | 13.47 ms |
| **insert_dup** | 9.45 ms | 10.23 ms | 33.22 ms | 11.49 ms | 11.47 ms |
| **find** | 1.03 ms | 0.76 ms | 8.03 ms | 0.48 ms | 0.74 ms |
| **find_miss** | 1.41 ms | 0.91 ms | 18.40 ms | 0.45 ms | 0.64 ms |
| **erase** | 9.44 ms | 10.06 ms | 28.63 ms | 9.54 ms | 8.39 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **insert** | **RG::K::Map** (8.84 ms) | **std::unordered_map** (9.76 ms) | **boost::unordered_map** (9.78 ms) |
| **insert_dup** | **RG::K::Map** (9.45 ms) | **std::unordered_map** (10.23 ms) | **eastl::hash_map** (11.47 ms) |
| **find** | **boost::unordered_map** (0.48 ms) | **eastl::hash_map** (0.74 ms) | **std::unordered_map** (0.76 ms) |
| **find_miss** | **boost::unordered_map** (0.45 ms) | **eastl::hash_map** (0.64 ms) | **std::unordered_map** (0.91 ms) |
| **erase** | **eastl::hash_map** (8.39 ms) | **RG::K::Map** (9.44 ms) | **boost::unordered_map** (9.54 ms) |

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
| **unique_churn** | 1.78 ms | — | 3.29 ms | 3.31 ms | — | — | — |
| **unique_churn_mean** | 1.92 ms | — | 3.22 ms | 3.22 ms | — | — | — |
| **unique_churn_median** | 1.84 ms | — | 3.25 ms | 3.24 ms | — | — | — |
| **unique_churn_stddev** | 0.25 ms | — | 0.13 ms | 0.07 ms | — | — | — |
| **unique_churn_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **unique_move** | 2.33 ms | — | 3.13 ms | 3.03 ms | — | — | — |
| **unique_move_mean** | 1.88 ms | — | 3.24 ms | 3.25 ms | — | — | — |
| **unique_move_median** | 1.81 ms | — | 3.18 ms | 3.22 ms | — | — | — |
| **unique_move_stddev** | 0.21 ms | — | 0.18 ms | 0.30 ms | — | — | — |
| **unique_move_cv** | 0.00 ms | — | 0.00 ms | 0.00 ms | — | — | — |
| **shared_churn** | — | 3.38 ms | — | — | 3.49 ms | 11.86 ms | 7.13 ms |
| **shared_churn_mean** | — | 3.59 ms | — | — | 3.64 ms | 11.44 ms | 7.42 ms |
| **shared_churn_median** | — | 3.54 ms | — | — | 3.60 ms | 11.46 ms | 7.11 ms |
| **shared_churn_stddev** | — | 0.22 ms | — | — | 0.24 ms | 0.40 ms | 0.96 ms |
| **shared_churn_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_copy** | — | 0.94 ms | — | — | 1.70 ms | 5.09 ms | 6.74 ms |
| **shared_copy_mean** | — | 0.90 ms | — | — | 1.62 ms | 4.60 ms | 6.70 ms |
| **shared_copy_median** | — | 0.90 ms | — | — | 1.61 ms | 4.53 ms | 6.68 ms |
| **shared_copy_stddev** | — | 0.02 ms | — | — | 0.04 ms | 0.22 ms | 0.17 ms |
| **shared_copy_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |
| **shared_obj64** | — | 1.81 ms | — | — | 1.84 ms | 5.52 ms | 3.67 ms |
| **shared_obj64_mean** | — | 2.00 ms | — | — | 1.88 ms | 5.42 ms | 3.66 ms |
| **shared_obj64_median** | — | 1.86 ms | — | — | 1.81 ms | 5.42 ms | 3.64 ms |
| **shared_obj64_stddev** | — | 0.45 ms | — | — | 0.22 ms | 0.07 ms | 0.18 ms |
| **shared_obj64_cv** | — | 0.00 ms | — | — | 0.00 ms | 0.00 ms | 0.00 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.78 ms) | **std::unique_ptr** (3.29 ms) | **eastl::unique_ptr** (3.31 ms) |
| **unique_move** | **RG::K::UniquePtr** (2.33 ms) | **eastl::unique_ptr** (3.03 ms) | **std::unique_ptr** (3.13 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.38 ms) | **std::shared_ptr** (3.49 ms) | **eastl::shared_ptr** (7.13 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.94 ms) | **std::shared_ptr** (1.70 ms) | **boost::shared_ptr** (5.09 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.81 ms) | **std::shared_ptr** (1.84 ms) | **eastl::shared_ptr** (3.67 ms) |

<!-- endinclude -->

### Результаты с большей погрешностью (fast)

![pointer_fast](pointer/fast/chart.svg)
<!-- include: pointer/fast/result.md -->
| Operation | RG::K::UniquePtr | RG::K::SharedPtr | std::unique_ptr | eastl::unique_ptr | std::shared_ptr | boost::shared_ptr | eastl::shared_ptr |
|---|---|---|---|---|---|---|---|
| **unique_churn** | 1.96 ms | — | 3.09 ms | 3.02 ms | — | — | — |
| **unique_move** | 1.95 ms | — | 3.31 ms | 3.00 ms | — | — | — |
| **shared_churn** | — | 3.59 ms | — | — | 4.43 ms | 15.44 ms | 8.55 ms |
| **shared_copy** | — | 0.93 ms | — | — | 2.70 ms | 4.68 ms | 6.66 ms |
| **shared_obj64** | — | 1.93 ms | — | — | 1.94 ms | 5.39 ms | 3.71 ms |

### 🏆 Лидеры по операциям

| Operation | 🥇 1-е место | 🥈 2-е место | 🥉 3-е место |
|---|---|---|---|
| **unique_churn** | **RG::K::UniquePtr** (1.96 ms) | **eastl::unique_ptr** (3.02 ms) | **std::unique_ptr** (3.09 ms) |
| **unique_move** | **RG::K::UniquePtr** (1.95 ms) | **eastl::unique_ptr** (3.00 ms) | **std::unique_ptr** (3.31 ms) |
| **shared_churn** | **RG::K::SharedPtr** (3.59 ms) | **std::shared_ptr** (4.43 ms) | **eastl::shared_ptr** (8.55 ms) |
| **shared_copy** | **RG::K::SharedPtr** (0.93 ms) | **std::shared_ptr** (2.70 ms) | **boost::shared_ptr** (4.68 ms) |
| **shared_obj64** | **RG::K::SharedPtr** (1.93 ms) | **std::shared_ptr** (1.94 ms) | **eastl::shared_ptr** (3.71 ms) |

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