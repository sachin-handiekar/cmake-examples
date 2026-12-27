option(SHOP_WARNINGS_AS_ERRORS "Stop the build on a warning" OFF)
set(SHOP_SANITIZERS "" CACHE STRING "For example: address,undefined")

# Link to this from our own targets, and never from other people's.
add_library(shop_options INTERFACE)

if(MSVC)
    target_compile_options(shop_options INTERFACE /W4 /permissive-)
else()
    target_compile_options(shop_options INTERFACE -Wall -Wextra -Wshadow -Wconversion)
endif()

if(SHOP_WARNINGS_AS_ERRORS)
    target_compile_options(shop_options INTERFACE $<IF:$<CXX_COMPILER_ID:MSVC>,/WX,-Werror>)
endif()

if(SHOP_SANITIZERS)
    target_compile_options(shop_options INTERFACE -fsanitize=${SHOP_SANITIZERS})
    target_link_options(shop_options INTERFACE -fsanitize=${SHOP_SANITIZERS})
endif()
