#pragma once

// Throws std::invalid_argument if the quantity is negative.
long long totalPence(int pricePence, int quantity);

// Takes this many percent off, rounding in the customer's favour.
int discounted(int pence, int percent);
