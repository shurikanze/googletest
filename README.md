# C++ Unit Tests

Проект содержит юнит-тесты для трех основных структур данных с использованием фреймворка Google Test.


## Структура проекта

googletest/

├── queue/ # Очередь (Queue)

│ ├── include/

│ │ └── queue.h

│ ├── tests/

│ │ └── queue_test.cpp

│ └── CMakeLists.txt

├── heap/ # Куча (Heap)

│ ├── include/

│ │ └── heap.h

│ ├── tests/

│ │ └── heap_test.cpp

│ └── CMakeLists.txt

├── tree/ # Бинарное дерево (Binary Tree)

│ ├── include/

│ ├── tree.h

│ ├── tests/

│ │ └── tree_test.cpp

│ └── CMakeLists.txt

├──heap_tests

├──queue_tests

└───tree_tests



### 1. Queue (Очередь)
- **Методы**: push, pop, front, back, empty, size, clear, swap
- **Тесты**: 11 тестов

- **Принцип**: FIFO (First In, First Out)


### 2. Heap (Куча)
- **Методы**: push, pop, top, empty, size, clear, swap
- **Тесты**: 19 тестов
- **Принцип**: Приоритет (max heap по умолчанию)

### 3. Binary Tree (Бинарное дерево)
- **Методы**: push, pop, search, traversal, min, max, root, empty, size, height, clear, swap, is_balanced, is_bst
- **Тесты**: 30 тестов
- **Принцип**: BST (Binary Search Tree)

## Требования

- C++17
- CMake 3.10+
- Google Test

## Установка Google Test

### Ubuntu/Debian/WSL
```bash
sudo apt update
sudo apt install libgtest-dev cmake build-essential
```
## Сборка и запуск

### HEAP
```bash
cd heap
mkdir build && cd build
cmake ..
make
./heap_tests
```
### QUEUE
```bash
cd queue
mkdir build && cd build
cmake ..
make
./queue_tests
```
### TREE 
```bash
cd tree
mkdir build && cd build
cmake ..
make
./tree_tests
```

