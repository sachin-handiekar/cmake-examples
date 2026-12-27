add_executable(shop main.cpp)
target_link_libraries(shop PRIVATE pricing fmt::fmt shop_options)
