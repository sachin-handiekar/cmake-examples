cmake_minimum_required(VERSION 3.24)
project(Till LANGUAGES CXX)

find_package(Pricing 1.0 REQUIRED)

add_executable(till main.cpp)
target_link_libraries(till PRIVATE Pricing::pricing)
