#pragma once
#include "../template.h"

// https://codeforces.com/contest/1167/submission/401351210

struct dsu_t {
    vi f, s;
    dsu_t(int n) : f(n), s(n, 1) { iota(all(f), 0); }
    int get(int x) {
        while (x != f[x]) x = f[x] = f[f[x]];
        re x;
    }
    int unite(int x, int y) {
        x = get(x);
        y = get(y);
        if (x == y) re 0;
        if (s[x] < s[y]) swap(x, y);
        s[x] += s[y];
        f[y] = x;
        re 1;
    }
};