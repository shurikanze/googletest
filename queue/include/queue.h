#ifndef QUEUE_H
#define QUEUE_H

#include <cstddef>

template <typename T>

class Queue {
public:
    // заглушки 
    Queue() {
    }
    
    // Деструктор
    ~Queue() {

    }
    
    
    // Добавить элемент в конец очереди (копированием)
    void push(const T& value) {
        (void)value;  
    }

    // Удалить элемент из начала очереди
    void pop() {
    }
    
    // МЕТОДЫ ДОСТУПА
    // Получить первый элемент (без удаления)
    T& front() {
        // Возвращаем ссылку на статическую переменную
        static T dummy;
        return dummy;
    }
    // Константная версия front
    const T& front() const {
        static T dummy;
        return dummy;

    }
    
    // ИНФОРМАЦИОННЫЕ МЕТОДЫ
    // Проверить, пуста ли очередь
    bool empty() const {
        return true;  // Заглушка
    }
    // Получить размер очереди
    size_t size() const {
        return 0;  // Заглушка
    }
};


#endif
