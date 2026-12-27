include(CMakePackageConfigHelpers)
include(GNUInstallDirs)

add_library(pricing src/pricing.cpp)
add_library(Pricing::pricing ALIAS pricing)
target_sources(pricing PUBLIC
    FILE_SET HEADERS
    BASE_DIRS include
    FILES include/pricing/pricing.h
)
target_compile_features(pricing PUBLIC cxx_std_20)
target_link_libraries(pricing PRIVATE $<BUILD_LOCAL_INTERFACE:shop_options>)

# Install the library and its header, and remember them as an export set.
install(TARGETS pricing EXPORT PricingTargets FILE_SET HEADERS)

# Write a file that recreates the target in other projects.
install(EXPORT PricingTargets
    FILE PricingConfig.cmake
    NAMESPACE Pricing::
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Pricing
)

# Let others ask for a version.
write_basic_package_version_file(PricingConfigVersion.cmake COMPATIBILITY SameMajorVersion)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/PricingConfigVersion.cmake
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/Pricing
)
