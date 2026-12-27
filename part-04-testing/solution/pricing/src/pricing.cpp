#include "pricing/pricing.h"

#include <stdexcept>

int totalPence(int pricePence, int quantity) {
    if (quantity < 0) {
        throw std::invalid_argument{"The quantity can't be negative"};
    }
    return pricePence * quantity;
}

int discounted(int pence, int percent) {
    if (percent < 0 || percent > 100) {
        throw std::invalid_argument{"The discount must be from 0 to 100"};
    }
    return pence * (100 - percent) / 100;
}
