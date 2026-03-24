#include <iostream>
#include <string>
#include <stdexcept> 

template <typename T, int Size>
class MemoryPool {
public:
    struct Slot {
        T value;
        bool occupied;
    };

    Slot storage[Size];
        
    MemoryPool() {
        for (int i = 0; i < Size; i++) {
            storage[i].occupied = false;
        }
    }

    T* create() {
        for (int i = 0; i < Size; i++) {
            if (storage[i].occupied == false) {
                storage[i].occupied = true;
                return &storage[i].value;
            }
        }
        throw std::runtime_error("No free memory available");
    }

    void destroy(T* ptr) {
        for (int i = 0; i < Size; i++) {
            if (ptr == &storage[i].value) {
                storage[i].occupied = false;
                break;
            }
        }
    }    
};

int main() {
    MemoryPool<int, 100> pool;

    int* pointers[42];

    for (int i = 0; i < 42; i++) {
        pointers[i] = pool.create();
        std::cout << "Pointer " << i << " -> Address: " << pointers[i] << std::endl;
    }

    std::cout << "Before destroy: pointer[1] = " << pointers[1] << std::endl;

    pool.destroy(pointers[1]);

    int* newPtr = pool.create();
    std::cout << "After create: new pointer = " << newPtr << std::endl;

    return 0;
}