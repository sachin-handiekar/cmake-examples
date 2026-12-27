#include "pricing/pricing.h"

#include <stdexcept>

long long totalPence(int pricePence, int quantity) {
    if (quantity < 0) {
        throw std::invalid_argument{"The quantity can't be negative"};
    }
    return static_cast<long long>(pricePence) * quantity;
}

int discounted(int pence, int percent) {
    return pence * (100 - percent) / 100;
}
