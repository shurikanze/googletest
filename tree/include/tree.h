#ifndef TREE_H
#define TREE_H


#include <cstddef>
#include <functional>

template <typename T, typename Compare = std::less<T>>
class BinaryTree {
public:
    // Заглушки для сборки  
    // конструктор деструктор
    BinaryTree() {}
    
    explicit BinaryTree(const Compare& comp) {
        (void)comp;
    }
    
    BinaryTree(const BinaryTree& other) {
        (void)other;
    }
    
    BinaryTree(BinaryTree&& other) noexcept {
        (void)other;

    }
    
    ~BinaryTree() {}

    // операторы присваивания
    BinaryTree& operator=(const BinaryTree& other) {
        (void)other;

        return *this;
    }
    
    BinaryTree& operator=(BinaryTree&& other) noexcept {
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
    
    void pop(const T& value) {
        (void)value;
    }
    

    bool search(const T& value) const {
        (void)value;
        return false;  // Заглушка
    }

    // методы обхода
    void inorder_traversal() {}
    void preorder_traversal() {}
    void postorder_traversal() {}
    
    //методы доступа
    T& min() {
        static T dummy;

        return dummy;
    }
    
    const T& min() const {
        static T dummy;
        return dummy;
    }
    
    T& max() {
        static T dummy;

        return dummy;
    }
    
    const T& max() const {
        static T dummy;
        return dummy;
    }
    
    T& root() {
        static T dummy;
        return dummy;
    }
    
    const T& root() const {
        static T dummy;
        return dummy;
    }

    //информационные методы
    bool empty() const {
        return true;

    }
    
    size_t size() const {
        return 0;
    }
    
    size_t height() const {
        return 0;
    }

    //Вспомогательные методы
    void clear() {}
    
    void swap(BinaryTree& other) noexcept {
        (void)other;
    }

    
    bool is_balanced() const {
        return true;
    }
    

    bool is_bst() const {
        return true;
    }
};

#endif 
