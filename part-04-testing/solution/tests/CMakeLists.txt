FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG 08092139210881f01a34e60c5f2fd6afa0ea4024  # v3.16.1
    FIND_PACKAGE_ARGS 3
)
FetchContent_MakeAvailable(Catch2)

add_executable(pricing_tests pricing_tests.cpp)
target_link_libraries(pricing_tests PRIVATE pricing Catch2::Catch2WithMain)

include(Catch)
catch_discover_tests(pricing_tests PROPERTIES TIMEOUT 10)
add_test(NAME shop_runs COMMAND shop)
