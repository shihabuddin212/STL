# C++ Standard Template Library (STL) Guide

This repository contains examples of the main components of the C++ Standard Template Library (STL).

## What is STL?

The Standard Template Library (STL) is a powerful set of C++ template classes to provide general-purpose classes and functions with templates that implement many popular and commonly used algorithms and data structures like vectors, lists, queues, and stacks.

## Components of STL

The STL is composed of:

1. **Containers** - Objects that store data
2. **Algorithms** - Functions that process data
3. **Iterators** - Objects that point to elements in a container
4. **Function objects** - Objects that act like functions
5. **Allocators** - Objects that handle memory allocation

## Directory Structure

- `01_Vectors`: Examples of using the `std::vector` container
- `02_Lists`: Examples of using the `std::list` container
- `03_Maps`: Examples of using the `std::map` and `std::unordered_map` containers
- `04_Sets`: Examples of using the `std::set` and `std::unordered_set` containers
- `05_Stacks`: Examples of using the `std::stack` container adapter
- `06_Queues`: Examples of using the `std::queue`, `std::priority_queue`, and `std::deque` containers
- `07_Algorithms`: Examples of using the various algorithms provided by STL

## Key Points to Remember

1. **Efficiency**: STL containers and algorithms are optimized for performance.
2. **Type Safety**: STL is template-based, ensuring type safety at compile time.
3. **Reusability**: STL encourages code reuse through its generic components.
4. **Standard Interface**: All STL components follow consistent design principles.

## Common STL Containers

| Container | Description | Use Case |
|-----------|-------------|----------|
| `vector`  | Dynamic array | Fast random access, efficient insertion/deletion at the end |
| `list`    | Doubly linked list | Efficient insertion/deletion anywhere |
| `map`     | Sorted key-value pairs | Fast lookup by key, always sorted |
| `unordered_map` | Hash table key-value pairs | Fastest lookup by key, not sorted |
| `set`     | Sorted unique elements | Fast lookup, always sorted |
| `unordered_set` | Hash table of unique elements | Fastest lookup, not sorted |
| `stack`   | LIFO (Last-In-First-Out) | Managing function calls, backtracking |
| `queue`   | FIFO (First-In-First-Out) | Managing tasks, breadth-first search |
| `priority_queue` | Heap structure | Task scheduling, Dijkstra's algorithm |
| `deque`   | Double-ended queue | Fast insertion/deletion at both ends |

## Common STL Algorithms

- **Sorting**: `sort`, `partial_sort`, `stable_sort`
- **Searching**: `find`, `binary_search`, `lower_bound`, `upper_bound`
- **Modifying sequences**: `copy`, `move`, `transform`, `replace`, `fill`
- **Non-modifying sequences**: `count`, `all_of`, `any_of`, `none_of`
- **Numeric operations**: `accumulate`, `inner_product`, `partial_sum`

## Compilation

Compile the examples using a C++11 (or later) compliant compiler:

```bash
g++ -std=c++11 example.cpp -o example
```

For more modern C++ features, use:

```bash
g++ -std=c++17 example.cpp -o example
```

## Resources

- [C++ Reference](https://en.cppreference.com/w/cpp/container)
- [Microsoft C++ STL Documentation](https://learn.microsoft.com/en-us/cpp/standard-library/cpp-standard-library-reference)
- [GCC STL Documentation](https://gcc.gnu.org/onlinedocs/libstdc++/)
