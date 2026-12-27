cmake_minimum_required(VERSION 3.20)

project(ContactManagement)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ContactManagement
    src/main.cpp
    src/Contact.cpp
    src/ContactManager.cpp
)

target_include_directories(ContactManagement PRIVATE include)