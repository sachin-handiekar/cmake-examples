#include <iostream>

#include <pricing/pricing.h>

int main() {
    std::cout << "Half price: " << discounted(2499, 50) << "p\n";
    return 0;
}
