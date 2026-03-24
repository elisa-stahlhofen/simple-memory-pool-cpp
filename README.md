# Simple Memory Pool in C++

This project demonstrates a simple memory pool implementation using C++ templates.

## Description

The memory pool manages a fixed number of objects and allows manual allocation and deallocation without using dynamic memory (`new`/`delete`).

## Features

- Fixed-size memory pool
- Generic implementation using templates
- Manual memory allocation (`create()`)
- Manual memory deallocation (`destroy()`)
- Reuse of freed memory

## Example

The program:
1. Allocates multiple objects
2. Frees one object
3. Allocates a new object
4. Shows that the freed memory is reused

## Usage

```cpp
MemoryPool<int, 100> pool;

int* ptr = pool.create();
*ptr = 42;

pool.destroy(ptr);
```

## Notes
This is a simplified educational implementation and does not include advanced safety checks or full memory management features.

## Author

Elisa Stahlhofen  
GitHub: https://github.com/elisa-stahlhofen