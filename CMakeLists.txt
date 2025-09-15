cmake_minimum_required(VERSION 3.19)
project(MemoryPoolProject)

set(CMAKE_CXX_STANDARD 11)

add_executable(memory_pool
    main.cpp
    memory_pool.cpp
    memory_pool_ctr.cpp
        cv_memory_pool.cpp
        cv_memory_pool.h
)

target_include_directories(memory_pool PUBLIC
    memory_pool.h
    memory_pool_ctr.h
)
