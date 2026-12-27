#include "pricing/pricing.h"

#include <stdexcept>

int totalPence(int pricePence, int quantity) {
    if (quantity < 0) {
        throw std::invalid_argument{"The quantity can't be negative"};
    }
    return pricePence * quantity;
}

int discounted(int pence, int percent) {
    return pence * (100 - percent) / 100;
}
