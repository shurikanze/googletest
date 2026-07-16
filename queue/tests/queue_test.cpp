#include <gtest/gtest.h>
#include "queue.h"


TEST(QueueTest, ConstructorWorks) {
    Queue<int> queue;

    SUCCEED() << "Queue can be constructed";

}

TEST(QueueTest, PushCompiles) {
    Queue<int> queue;
    queue.push(42);

    SUCCEED() << "push method exists and compiles";
}

TEST(QueueTest, PushWithConstCompiles) {
    Queue<int> queue;
    const int value = 100;
    queue.push(value);
    SUCCEED() << "push with const value compiles";
}

TEST(QueueTest, PopCompiles) {
    Queue<int> queue;
    queue.pop();
    SUCCEED() << "pop method exists and compiles";
}


TEST(QueueTest, FrontCompiles) {
    Queue<int> queue;
    int& front = queue.front();

    (void)front;  // Чтобы избежать предупреждения
    SUCCEED() << "front method exists and compiles";
}

TEST(QueueTest, ConstFrontCompiles) {
    const Queue<int> queue;
    const int& front = queue.front();
    (void)front;
    SUCCEED() << "const front method exists and compiles";
}

TEST(QueueTest, EmptyCompiles) {
    Queue<int> queue;
    bool empty = queue.empty();
    (void)empty;
    SUCCEED() << "empty method exists and compiles";
}

TEST(QueueTest, SizeCompiles) {
    Queue<int> queue;
    size_t size = queue.size();
    (void)size;
    SUCCEED() << "size method exists and compiles";
}

TEST(QueueTest, AllMethodsCompileTogether) {
    Queue<int> queue;
    
    // Проверяем все методы в одном тесте
    queue.push(10);
    queue.push(20);
    queue.pop();
    
    int& front = queue.front();
    (void)front;
    

    bool empty = queue.empty();
    (void)empty;
    
    size_t size = queue.size();

    (void)size;
    
    // const версии
    const Queue<int>& const_queue = queue;
    const int& const_front = const_queue.front();
    (void)const_front;
    
    SUCCEED() << "All methods compile correctly together";
}


TEST(QueueTest, WorksWithDifferentTypes) {
    //Очередь строк

    Queue<std::string> stringQueue;
    stringQueue.push("Hello");
    stringQueue.push("World");
    

    //Очередь чисел с плавающей точкой
    Queue<double> doubleQueue;
    doubleQueue.push(3.14);
    doubleQueue.push(2.718);
    
    SUCCEED() << "Queue works with different types";
}

TEST(QueueTest, WorksWithCustomType) {
    struct Person {
        std::string name;
        int age;
    };
    
    Queue<Person> personQueue;
    
    Person alice{"Alice", 30};
    Person bob{"Bob", 25};
    
    personQueue.push(alice);
    personQueue.push(bob);
    
    SUCCEED() << "Queue works with custom types";
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
