#include "receipt.h"

#include <iostream>

#include "pricing.h"

void printLine(const std::string& name, int pricePence, int quantity) {
    std::cout << quantity << " x " << name << ": " << totalPence(pricePence, quantity) << "p\n";
}
