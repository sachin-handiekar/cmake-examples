cmake_minimum_required(VERSION 3.24)
project(Shop VERSION 1.0 LANGUAGES CXX)

add_executable(shop main.cpp pricing.cpp receipt.cpp)
target_compile_features(shop PRIVATE cxx_std_20)
