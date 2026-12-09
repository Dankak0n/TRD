#pragma once
#include "../template.h"

// https://codeforces.com/contest/276/submission/401360421
// https://cses.fi/problemset/task/1749/: https://cses.fi/paste/c6c19bf72c1f5ee912a7031/

template<class T>
struct fw_t {
    int n;
    V<T> f;
    fw_t(int _n) : n(_n), f(n + 1) {}
    T get(int p) { // [0, n-1]
        T ret {};
        for (p++; p; p -= p & -p) ret += f[p];
        re ret;
    }
    T get(int l, int r) { // [0, n-1]
        re get(r) - (l ? get(l - 1) : 0);
    }
    void upd(int p, T x) { // [0, n-1]
        for (p++; p <= n; p += p & -p) f[p] += x;
    }
    // lower_bound if needed
    int lb(T x) {
        int k = 0;
        for (int l = __lg(n) + 1; l >= 0; l--) {
            if (k + (1 << l) <= n && f[k + (1 << l)] < x) {
                k += 1 << l;
                x -= f[k];
            }
        }
        return k;
    }
};