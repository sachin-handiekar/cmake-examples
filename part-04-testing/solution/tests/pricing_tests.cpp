#include <catch2/catch_test_macros.hpp>

#include <stdexcept>

#include "pricing/pricing.h"

TEST_CASE("The total is price times quantity") {
    CHECK(totalPence(2499, 3) == 7497);
    CHECK(totalPence(2499, 0) == 0);
}

TEST_CASE("A negative quantity is an error") {
    CHECK_THROWS_AS(totalPence(2499, -1), std::invalid_argument);
}

TEST_CASE("A discount rounds in the customer's favour") {
    CHECK(discounted(1000, 10) == 900);
    CHECK(discounted(999, 50) == 499);
}

TEST_CASE("A discount must be from 0 to 100 percent") {
    CHECK_THROWS_AS(discounted(1000, 150), std::invalid_argument);
    CHECK_THROWS_AS(discounted(1000, -1), std::invalid_argument);
    CHECK(discounted(1000, 0) == 1000);
    CHECK(discounted(1000, 100) == 0);
}
