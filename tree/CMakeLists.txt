cmake_minimum_required(VERSION 3.10)
project(TreeTests)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Добавляем папку include
include_directories(include)

# Находим Google Test
find_package(GTest REQUIRED)

# Создаем исполняемый файл
add_executable(tree_tests
    tests/tree_test.cpp
)

# Подключаем библиотеки
target_link_libraries(tree_tests
    GTest::gtest_main

    pthread
)

# Включаем автоматическое обнаружение тестов

include(GoogleTest)

gtest_discover_tests(tree_tests)
