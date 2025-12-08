cmake_minimum_required(VERSION 3.24)

project(Multithreaded_Heap)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.8.1
)

FetchContent_MakeAvailable(Catch2)

add_library(project_multithreadedHeap src/leftistHeap.cpp src/concurrentHeap.cpp)


add_executable(leftistHeap leftistHeap_main.cpp)
add_executable(concurrentHeap concurrentHeap_main.cpp)
add_executable(functionality_tests tests/functionality_tests.cpp)
add_executable(benchmarking tests/benchmarking.cpp)

target_include_directories(leftistHeap PRIVATE src)
target_include_directories(concurrentHeap PRIVATE src)

target_link_libraries(leftistHeap PRIVATE project_multithreadedHeap)
target_link_libraries(concurrentHeap PRIVATE project_multithreadedHeap)
target_link_libraries(functionality_tests PRIVATE Catch2::Catch2WithMain project_multithreadedHeap)
target_link_libraries(benchmarking PRIVATE Catch2::Catch2WithMain project_multithreadedHeap)
