cmake_minimum_required(VERSION 3.16)

project(MyMonte VERSION 1.0.0)

add_executable(monte main.cpp)
target_compile_features(monte PRIVATE cxx_std_20)
