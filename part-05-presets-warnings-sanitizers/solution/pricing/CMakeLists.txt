add_library(pricing src/pricing.cpp)
target_include_directories(pricing PUBLIC include)
target_compile_features(pricing PUBLIC cxx_std_20)
target_link_libraries(pricing PRIVATE shop_options)
