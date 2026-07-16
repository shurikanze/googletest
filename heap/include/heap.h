#ifndef HEAP_H
#define HEAP_H


#include <cstddef>
#include <functional>

template <typename T, typename Compare = std::less<T>>
class Heap {
public:
    //Заглушки

    // конструктор деструктор
    Heap() {}

    
    explicit Heap(const Compare& comp) {
        (void)comp;
    }
    
    Heap(const Heap& other) {
        (void)other;
    }

    
    Heap(Heap&& other) noexcept {
        (void)other;
    }
    

    ~Heap() {}
    
    // оператор присваивания
    Heap& operator=(const Heap& other) {
        (void)other;
        return *this;
    }
    

    Heap& operator=(Heap&& other) noexcept {
        (void)other;
        return *this;
    }
    


    // основные методы
    void push(const T& value) {
        (void)value;
    }
    
    void push(T&& value) {
        (void)value;
    }
    
    void pop() {}
    
    //методы доступа
    T& top() {
        static T dummy;
        return dummy;
    }
    

    const T& top() const {
        static T dummy;
        return dummy;

    }
    
    // информационные методы
    //
    bool empty() const {
        return true;
    }
    
    size_t size() const {
        return 0;
    }
    
    //вспомогательные методы
    void clear() {}
    
    void swap(Heap& other) noexcept {
        (void)other;
    }
};

#endif // HEAP_H
