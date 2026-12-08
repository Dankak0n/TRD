#pragma once
#include "../template.h"

constexpr int N = 1024, i = 42;
bitset<N> bs;

void example() {
    // Element access
    bs[i]; // Access bit i
    bs.test(i); // Check bit i

    // Modification
    bs.set(); // Set all bits
    bs.set(i); // Set bit i
    bs.set(i, 1); // Set bit i to 1
    bs.set(i, 0); // Set bit i to 0
    bs.reset(); // Clear all bits
    bs.reset(i); // Clear bit i
    bs.flip(); // Invert all bits
    bs.flip(i); // Invert bit i

    // Capacity
    bs.size(); // Total number of bits
    bs.count(); // Number of set bits
    bs.any(); // At least one bit is set
    bs.none(); // No bits are set
    bs.count() == bs.size(); // All bits are set
}