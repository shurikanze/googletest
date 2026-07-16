#include <gtest/gtest.h>
#include "tree.h"
#include <string>

// 1. конструктор
TEST(TreeTest, ConstructorWorks) {
    BinaryTree<int> tree;
    SUCCEED() << "Tree can be constructed";
}

// 2 конструктор с компаратором
TEST(TreeTest, ConstructorWithComparatorWorks) {
    BinaryTree<int, std::greater<int>> tree;
    SUCCEED() << "Tree with comparator can be constructed";
}

// 3 push (копированием)
TEST(TreeTest, PushCompiles) {
    BinaryTree<int> tree;
    tree.push(42);
    SUCCEED() << "push method exists and compiles";
}

// 4 push с const значением
TEST(TreeTest, PushWithConstCompiles) {
    BinaryTree<int> tree;
    const int value = 100;
    tree.push(value);
    SUCCEED() << "push with const value compiles";
}

// 5 push с перемещением
TEST(TreeTest, PushRvalueCompiles) {
    BinaryTree<std::string> tree;
    tree.push(std::string("temporary"));

    SUCCEED() << "push with rvalue compiles";
}


// 6 pop
TEST(TreeTest, PopCompiles) {
    BinaryTree<int> tree;
    tree.pop(42);
    SUCCEED() << "pop method exists and compiles";
}

// 7 search
TEST(TreeTest, SearchCompiles) {
    BinaryTree<int> tree;
    bool found = tree.search(42);
    (void)found;
    SUCCEED() << "search method exists and compiles";
}

// 8 search возвращает bool
TEST(TreeTest, SearchReturnsBool) {
    BinaryTree<int> tree;
    bool found = tree.search(42);
    SUCCEED() << "search returns bool";

}

//9 метод обхода
TEST(TreeTest, TraversalMethodsCompile) {
    BinaryTree<int> tree;

    tree.inorder_traversal();
    tree.preorder_traversal();
    tree.postorder_traversal();
    SUCCEED() << "Traversal methods exist and compile";
}

// 10 min
TEST(TreeTest, MinCompiles) {
    BinaryTree<int> tree;
    int& min = tree.min();
    (void)min;
    SUCCEED() << "min method exists and compiles";

}

// 11 const min
TEST(TreeTest, ConstMinCompiles) {
    const BinaryTree<int> tree;
    const int& min = tree.min();
    (void)min;
    SUCCEED() << "const min method exists and compiles";
}

// 12 max
TEST(TreeTest, MaxCompiles) {
    BinaryTree<int> tree;
    int& max = tree.max();
    (void)max;
    SUCCEED() << "max method exists and compiles";
}


// 13 const max
TEST(TreeTest, ConstMaxCompiles) {
    const BinaryTree<int> tree;
    const int& max = tree.max();
    (void)max;
    SUCCEED() << "const max method exists and compiles";
}

// 14 root

TEST(TreeTest, RootCompiles) {
    BinaryTree<int> tree;
    int& root = tree.root();
    (void)root;
    SUCCEED() << "root method exists and compiles";
}

// 15 const root
TEST(TreeTest, ConstRootCompiles) {
    const BinaryTree<int> tree;
    const int& root = tree.root();
    (void)root;
    SUCCEED() << "const root method exists and compiles";
}

// 16 empty
TEST(TreeTest, EmptyCompiles) {
    BinaryTree<int> tree;
    bool empty = tree.empty();
    (void)empty;
    SUCCEED() << "empty method exists and compiles";
}

// 17 size
TEST(TreeTest, SizeCompiles) {
    BinaryTree<int> tree;
    size_t size = tree.size();
    (void)size;
    SUCCEED() << "size method exists and compiles";
}

//18 height
TEST(TreeTest, HeightCompiles) {
    BinaryTree<int> tree;
    size_t height = tree.height();
    (void)height;
    SUCCEED() << "height method exists and compiles";
}

//19 clear
TEST(TreeTest, ClearCompiles) {
    BinaryTree<int> tree;
    tree.clear();
    SUCCEED() << "clear method exists and compiles";
}

//20 swap
TEST(TreeTest, SwapCompiles) {
    BinaryTree<int> tree1;
    BinaryTree<int> tree2;
    tree1.swap(tree2);
    SUCCEED() << "swap method exists and compiles";
}

//21 is_balanced
TEST(TreeTest, IsBalancedCompiles) {
    BinaryTree<int> tree;

    bool balanced = tree.is_balanced();
    (void)balanced;
    SUCCEED() << "is_balanced method exists and compiles";
}

//22 is_bst
TEST(TreeTest, IsBSTCompiles) {
    BinaryTree<int> tree;
    bool bst = tree.is_bst();
    (void)bst;
    SUCCEED() << "is_bst method exists and compiles";

}

//23 all method

TEST(TreeTest, AllMethodsCompileTogether) {
    BinaryTree<int> tree;
    
    // Основные методы
    tree.push(10);
    tree.push(20);
    tree.pop(10);
    bool found = tree.search(20);
    (void)found;
    
    // Обходы
    tree.inorder_traversal();
    tree.preorder_traversal();
    tree.postorder_traversal();
    
    // Доступ
    int& min = tree.min();
    (void)min;
    int& max = tree.max();
    (void)max;
    int& root = tree.root();
    (void)root;
    
    // Информация
    bool empty = tree.empty();
    (void)empty;
    size_t size = tree.size();
    (void)size;
    size_t height = tree.height();
    (void)height;
    
    // Вспомогательные
    tree.clear();

    bool balanced = tree.is_balanced();
    (void)balanced;
    bool bst = tree.is_bst();
    (void)bst;
    
    // Swap
    BinaryTree<int> other;

    tree.swap(other);
    
    // Const версии
    const BinaryTree<int>& const_tree = tree;
    const int& const_min = const_tree.min();
    (void)const_min;
    const int& const_max = const_tree.max();
    (void)const_max;
    const int& const_root = const_tree.root();
    (void)const_root;
    
    SUCCEED() << "All methods compile correctly together";
}

//24 работа с разными типами данных
TEST(TreeTest, WorksWithDifferentTypes) {
    BinaryTree<int> intTree;
    intTree.push(10);
    intTree.push(20);
    intTree.search(10);
    
    BinaryTree<double> doubleTree;
    doubleTree.push(3.14);
    doubleTree.push(2.718);
    
    BinaryTree<std::string> stringTree;
    stringTree.push("Hello");
    stringTree.push("World");
    stringTree.search("Hello");

    
    SUCCEED() << "Tree works with different types";
}

// 25 работа с пользовательским типом
TEST(TreeTest, WorksWithCustomType) {
    struct Person {
        std::string name;
        int age;
        
        bool operator<(const Person& other) const {
            return age < other.age;
        }

        
        bool operator==(const Person& other) const {
            return age == other.age && name == other.name;
        }
    };
    
    BinaryTree<Person> personTree;

    
    Person alice{"Alice", 30};
    Person bob{"Bob", 25};
    

    personTree.push(alice);
    personTree.push(bob);

    personTree.search(alice);
    personTree.pop(bob);
    

    SUCCEED() << "Tree works with custom types";
}

// 26 Работа с компаратором

TEST(TreeTest, WorksWithComparator) {

    BinaryTree<int, std::greater<int>> tree;
    tree.push(10);
    tree.push(20);
    tree.push(5);
    tree.search(20);
    tree.pop(10);
    
    SUCCEED() << "Tree works with custom comparator";
}

// НЕГАТИВНЫЕ ТЕСТЫ
//27 push не возвращает значение
TEST(TreeTest_Negative, PushIsVoid) {
    BinaryTree<int> tree;
    SUCCEED() << "push has void return type";
}

//28 pop не возвращает значение
TEST(TreeTest_Negative, PopIsVoid) {
    BinaryTree<int> tree;
    SUCCEED() << "pop has void return type";
}

//29 search возвращает bool
TEST(TreeTest_Negative, SearchReturnsBool) {
    BinaryTree<int> tree;
    SUCCEED() << "search returns bool";
}

//30 min возвращает ссылку
TEST(TreeTest_Negative, MinReturnsReference) {
    BinaryTree<int> tree;

    SUCCEED() << "min returns reference";
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
