# Multithreaded (concurrent) Heap (C++)

## Project Description

This project implements two priority queue data structures: a **Leftist Heap** (single-threaded) and a **Sharded Concurrent Heap** (multi-threaded).

- The **Leftist Heap** is a min-heap optimized for fast merging. It is a simple but efficient heap implementation, and it is suitable for single-threaded workloads.

- The **Sharded Concurrent Heap** divides the heap into multiple **shards**, each with its own `std::mutex`, allowing safe multi-threaded insertions and extractions. This approach helps manage concurrency while maintaining heap properties, although contention and memory overhead may increase with heavy workloads.

## Project Files

- **`src/leftistHeap.hpp / leftistHeap.cpp`** – Implements the single-threaded Leftist Heap.  
- **`src/concurrentHeap.hpp / concurrentHeap.cpp`** – Implements the Sharded Concurrent Heap for multi-threaded usage.  
- **`tests/benchmarking.cpp`** – Contains Catch2 benchmark tests for comparing Leftist Heap and Concurrent Heap performance.
- **`tests/functionality_tests.cpp`** - Provides unit tests to verify correctness of both heap implementations, checking different heap operations.
- **`leftistHeap_main.cpp`** – Demonstrates example usage of the leftist heap by inserting a set of values and showing them extracted in sorted order.
- **`concurrentHeap_main.cpp`** – Demonstrates example usage of the concurrent heap including multi-threaded inserts/extracts, printed thread activity, and a final priority queue example using random key-value pairs.
  
## References

1. Knuth, Donald E. *The Art of Computer Programming, Volume 3: Sorting and Searching*. Addison-Wesley, 1998.
2. Cormen, Thomas H., Leiserson, Charles E., Rivest, Ronald L., and Stein, Clifford. *Introduction to Algorithms*, 3rd Edition. MIT Press, 2009.
3. Sedgewick, Robert. *Algorithms in C++*, 4th Edition. Addison-Wesley, 2011.
4. ISO C++ Standard Library documentation – `std::mutex` and `std::lock_guard`. [https://en.cppreference.com/w/cpp/thread/mutex](https://en.cppreference.com/w/cpp/thread/mutex)  
5. ISO C++ Standard Library documentation – `std::unique_ptr` and smart pointers. [https://en.cppreference.com/w/cpp/memory/unique_ptr](https://en.cppreference.com/w/cpp/memory/unique_ptr)  
6. Catch2 testing framework documentation. [https://github.com/catchorg/Catch2](https://github.com/catchorg/Catch2)
7. Sleator, D. D., & Tarjan, R. E. (1986). *Self-adjusting heaps*. SIAM Journal on Computing, 15(1), 52–69. [[https://www.cs.cmu.edu/~sleator/papers/adjusting-heaps.pdf](https://www.cs.cmu.edu/~sleator/papers/adjusting-heaps.pdf)]
8. Vuillemin, J. (1978). *A Data Structure for Manipulating Priority Queues*. Communications of the ACM, 21(4), 309–315. [[https://dl.acm.org/doi/10.1145/359460.359478](https://dl.acm.org/doi/10.1145/359460.359478)]
