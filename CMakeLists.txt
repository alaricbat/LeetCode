cmake_minimum_required(VERSION 3.27)
project(LeetCode)

set(CMAKE_CXX_STANDARD 17)

add_executable(LeetCode main.cpp
        sort/InsertionSort.cpp
        sort/ShellSort.cpp
        sort/SelectionSort.cpp
        sort/BubbleSort.cpp
        sort/OddEvenSort.cpp
        sort/QuickSort.cpp
        sort/ParallelShellSort.cpp)
