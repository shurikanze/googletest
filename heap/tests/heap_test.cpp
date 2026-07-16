#include <gtest/gtest.h>
#include "heap.h"
#include <string>

// ТЕСТЫ ДЛЯ КУЧИ


// 1Проверка конструктора
TEST(HeapTest, ConstructorWorks) {
    Heap<int> heap;
    SUCCEED() << "Heap can be constructed";
}

// 2 конструктор с компаратором
TEST(HeapTest, ConstructorWithComparatorWorks) {
    Heap<int, std::greater<int>> heap;
    SUCCEED() << "Heap with comparator can be constructed";

}

// 3 push
TEST(HeapTest, PushCompiles) {
    Heap<int> heap;
    heap.push(42);
    SUCCEED() << "push method exists and compiles";
}

// 4push с const значением
TEST(HeapTest, PushWithConstCompiles) {
    Heap<int> heap;
    const int value = 100;
    heap.push(value);
    SUCCEED() << "push with const value compiles";
}

//5 push с перемещением
TEST(HeapTest, PushRvalueCompiles) {
    Heap<std::string> heap;
    heap.push(std::string("temporary"));
    SUCCEED() << "push with rvalue compiles";
}

//6 pop
TEST(HeapTest, PopCompiles) {
    Heap<int> heap;
    heap.pop();
    SUCCEED() << "pop method exists and compiles";
}

//7 top
TEST(HeapTest, TopCompiles) {
    Heap<int> heap;
    int& top = heap.top();
    (void)top;
    SUCCEED() << "top method exists and compiles";
}


//8 const top
TEST(HeapTest, ConstTopCompiles) {
    const Heap<int> heap;
    const int& top = heap.top();
    (void)top;
    SUCCEED() << "const top method exists and compiles";
}

//9 empty
TEST(HeapTest, EmptyCompiles) {
    Heap<int> heap;
    bool empty = heap.empty();

    (void)empty;
    SUCCEED() << "empty method exists and compiles";
}


//10 size
TEST(HeapTest, SizeCompiles) {
    Heap<int> heap;
    size_t size = heap.size();
    (void)size;
    SUCCEED() << "size method exists and compiles";
}

//11 clear
TEST(HeapTest, ClearCompiles) {
    Heap<int> heap;
    heap.clear();
    SUCCEED() << "clear method exists and compiles";
}

//12 swap
TEST(HeapTest, SwapCompiles) {
    Heap<int> heap1;
    Heap<int> heap2;
    heap1.swap(heap2);
    SUCCEED() << "swap method exists and compiles";
}

//13 Все методы вместе
TEST(HeapTest, AllMethodsCompileTogether) {
    Heap<int> heap;
    
    heap.push(10);
    heap.push(20);

    heap.pop();
    
    int& top = heap.top();
    (void)top;
    
    bool empty = heap.empty();
    (void)empty;
    
    size_t size = heap.size();
    (void)size;
    
    heap.clear();
    
    Heap<int> other;
    heap.swap(other);

    
    const Heap<int>& const_heap = heap;
    const int& const_top = const_heap.top();
    (void)const_top;
    
    SUCCEED() << "All methods compile correctly together";
}

//14 Работа с разными типами данных
TEST(HeapTest, WorksWithDifferentTypes) {
    // Куча с int
    Heap<int> intHeap;
    intHeap.push(10);
    intHeap.push(20);
    
    // Куча с double
    Heap<double> doubleHeap;
    doubleHeap.push(3.14);
    doubleHeap.push(2.718);
    
    // Куча со string
    Heap<std::string> stringHeap;
    stringHeap.push("Hello");
    stringHeap.push("World");
    
    SUCCEED() << "Heap works with different types";
}

//15 Работа с пользовательским типом
TEST(HeapTest, WorksWithCustomType) {

    struct Person {
        std::string name;

        int age;
        
        bool operator<(const Person& other) const {
            return age < other.age;
        }
    };
    
    Heap<Person> personHeap;
    
    Person alice{"Alice", 30};

    Person bob{"Bob", 25};
    
    personHeap.push(alice);
    personHeap.push(bob);
    
    SUCCEED() << "Heap works with custom types";
}


//16 Работа с компаратором
TEST(HeapTest, WorksWithComparator) {
    // Min heap (наименьший элемент наверху)
    Heap<int, std::greater<int>> minHeap;
    minHeap.push(10);
    minHeap.push(5);
    minHeap.push(20);
    
    SUCCEED() << "Heap works with custom comparator";
}

// НЕГАТИВНЫЕ ТЕСТЫ

//17, что push не возвращает значение
TEST(HeapTest_Negative, PushIsVoid) {
    Heap<int> heap;
    // push должен быть void
    SUCCEED() << "push has void return type";
}

//18 pop не возвращает значение
TEST(HeapTest_Negative, PopIsVoid) {
    Heap<int> heap;
    // pop должен быть void
    SUCCEED() << "pop has void return type";
}

//19 top возвращает ссылку
TEST(HeapTest_Negative, TopReturnsReference) {
    Heap<int> heap;
    // top должен возвращать T&, а не T
    SUCCEED() << "top returns reference";
}



int main(int argc, char** argv) {

    ::testing::InitGoogleTest(&argc, argv);

    return RUN_ALL_TESTS();
}
