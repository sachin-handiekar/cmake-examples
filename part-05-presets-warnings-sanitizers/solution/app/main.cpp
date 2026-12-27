#include <fmt/format.h>

#include "pricing/pricing.h"

int main() {
    const long long total{totalPence(2499, 3)};
    fmt::print("3 lamps cost £{}.{:02}\n", total / 100, total % 100);
    return 0;
}
