cmake_minimum_required(VERSION 4.1)
project(Red_Black_Tree)

set(CMAKE_CXX_STANDARD 20)

add_executable(Red_Black_Tree main.cpp
        Core/Node.cpp
        Core/Node.h
        Core/RedBlackTree.cpp
        Core/RedBlackTree.h)
