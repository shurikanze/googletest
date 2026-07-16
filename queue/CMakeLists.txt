cmake_minimum_required(VERSION 3.10)
project(QueueTests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Добавляем папку include
include_directories(include)

# Находим Google Test
find_package(GTest REQUIRED)

# Создаем исполняемый файл (ТОЛЬКО тесты, без src/queue.cpp)
add_executable(queue_tests
    tests/queue_test.cpp

)

# Подключаем библиотеки
target_link_libraries(queue_tests
    GTest::gtest_main

    pthread
)

# Включаем автоматическое обнаружение тестов
include(GoogleTest)

gtest_discover_tests(queue_tests)
