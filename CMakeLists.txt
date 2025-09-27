cmake_minimum_required(VERSION 3.14)
project(MySolutionProject)

# Настройка компилятора
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Поиск cpplint
find_program(CPPLINT cpplint)
if(CPPLINT)
    message(STATUS "Found cpplint: ${CPPLINT}")
else()
    message(STATUS "cpplint not found, style checks will be skipped")
endif()

# Настройка Google Test
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Основные библиотеки
add_library(my_solution my_solution.cpp)
add_library(ref_solution ref_solution.cpp)
add_library(tests_generator tests_generator.cpp)

# 1. terminal.exe - запуск my_solution из терминала
add_executable(terminal terminal.cpp)
target_link_libraries(terminal my_solution)

# 2. tests.exe - гугл тесты
add_executable(gtests gtests.cpp)
target_link_libraries(gtests gtest_main my_solution)

# 3. stress-tests.exe - стресс тесты
add_executable(stress-tests stress_tests.cpp)
target_link_libraries(stress-tests my_solution ref_solution tests_generator)

include(GoogleTest)
gtest_discover_tests(gtests)

if(CPPLINT)
# Цель по умолчанию для быстрой проверки
    add_custom_target(cpplint
        COMMAND ${CPPLINT}
            --filter=-build/include_subdir,-readability/todo,-build/c++11,-legal/copyright,-build/header_guard,-runtime/threadsafe_fn
            --quiet
            my_solution.cpp ref_solution.cpp tests_generator.cpp
            my_solution.h ref_solution.h tests_generator.h
            gtests.cpp stress_tests.cpp terminal.cpp
        WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
        COMMENT "Running cpplint on main files"
        VERBATIM
    )

endif()