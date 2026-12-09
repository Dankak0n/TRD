#pragma once
#include "../template.h"
#include "modular.h"

int log(int a, int b, int m) {
    int k = 1, add = 0, g;
    while ((g = gcd(a, m)) > 1) {
        if (b == k) re add;
        if (b % g) re -1;
        b /= g, m /= g, ++add;
        k = mul(k, a/g, m);
    }
    int n = sqrti(m) + 1;
    int an = 1;
    f0r(i,n) an = mul(an, a, m);
    unordered_map<int, int> vals;
    for (int q = 0, cur = b; q <= n; ++q) {
        vals[cur] = q;
        cur = mul(cur, a, m);
    }
    for (int p = 1, cur = k; p <= n; p++) {
        cur = mul(cur, an, m);
        if (vals.count(cur))
            re n * p - vals[cur] + add;
    }
    re -1;
}