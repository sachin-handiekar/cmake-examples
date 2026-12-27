cmake_minimum_required(VERSION 3.26)
project(Shop VERSION 1.0 LANGUAGES CXX)

include(cmake/Options.cmake)

include(FetchContent)
FetchContent_Declare(
    fmt
    URL https://github.com/fmtlib/fmt/releases/download/12.2.1/fmt-12.2.1.zip
    URL_HASH SHA256=870a49acec5bcdab236aeea834ebd7f0b8548a7d8cea33c996b6873a37f2d50c
    FIND_PACKAGE_ARGS
)
FetchContent_MakeAvailable(fmt)

add_subdirectory(pricing)
add_subdirectory(app)

include(CTest)
if(PROJECT_IS_TOP_LEVEL AND BUILD_TESTING)
    add_subdirectory(tests)
endif()
