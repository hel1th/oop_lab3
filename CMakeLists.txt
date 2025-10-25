cmake_minimum_required(VERSION 3.10)
project(oop_dz3)

add_library(laba3_lib
    src/main.cpp
)

target_compile_features(laba3_lib PRIVATE cxx_std_20)
target_include_directories(laba3_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

# Исполняемый файл
add_executable(laba3_exe src/main.cpp)
target_link_libraries(laba3_exe PRIVATE laba3_lib)

# Тесты
add_executable(laba3_tests tests/figure_test.cpp)
target_link_libraries(laba3_tests PRIVATE laba3_lib gtest gtest_main pthread)
add_test(NAME laba3_tests COMMAND laba3_tests)
