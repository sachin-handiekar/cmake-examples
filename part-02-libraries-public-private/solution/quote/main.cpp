#include <iostream>

#include "pricing/pricing.h"

int main() {
    std::cout << "Price in pence, and quantity: ";
    int price{0};
    int quantity{0};
    if (!(std::cin >> price >> quantity)) {
        std::cerr << "Please type two whole numbers.\n";
        return 1;
    }
    std::cout << "Total: " << totalPence(price, quantity) << "p\n";
    return 0;
}
