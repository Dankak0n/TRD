#pragma once
#include "../template.h"

// https://cses.fi/problemset/task/1739/: https://cses.fi/paste/57a4032509e43b9e12a7157/

template<class T>
struct fw2d_t {
    int n, m;
    V<V<T>> f;
    fw2d_t(int _n, int _m) : n(_n), m(_m), f(n + 1, V<T>(m + 1)) {}
    T get(int x, int y) { // [0, n-1]
        T ret = 0;
        for (int i = x + 1; i > 0; i -= i & -i) {
            for (int j = y + 1; j > 0; j -= j & -j) {
                ret += f[i][j];
            }
        }
        re ret;
    }
    T get(int x1, int y1, int x2, int y2) { // [0, n-1]
        if (x1 > x2) swap(x1, x2);
        if (y1 > y2) swap(y1, y2);
        T ret = 0;
        ret += get(x2, y2);
        ret -= x1 ? get(x1 - 1, y2) : 0;
        ret -= y1 ? get(x2, y1 - 1) : 0;
        ret += x1 && y1 ? get(x1 - 1, y1 - 1) : 0;
        re ret;
    }
    void upd(int x, int y, T val) { // [0, n-1]
        for (int i = x + 1; i <= n; i += i & -i) {
            for (int j = y + 1; j <= m; j += j & -j) {
                f[i][j] += val;
            }
        }
    }
};