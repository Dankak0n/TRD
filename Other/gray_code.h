#pragma once
#include "../template.h"

int g(int n) {
    re n ^ (n >> 1);
}

int rev_g(int g) {
    int n = 0;
    for (; g; g >>= 1)
        n ^= g;
    re n;
}