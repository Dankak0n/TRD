#pragma once
#include "../template.h"

// https://codeforces.com/contest/276/submission/401360421
// https://onlinejudge.u-aizu.ac.jp/solutions/problem/DSL_2_G/review/11830647/dankakon/C++23

#include "fenwick_tree.h"

template<class T>
struct fw_range_t {
    fw_t<T> f1, f2;
    fw_range_t(int n) : f1(n), f2(n) {}
    void upd(int p, T x) { // [0, n-1]
        f1.upd(p, x);
        f2.upd(p, x * (p + 1));
    }
    void upd(int l, int r, T x) { // [0, n-1]
        upd(l, x);
        upd(r + 1, -x);
    }
    T get(int p) { // [0, n-1]
        re (p + 1) * f1.get(p) - f2.get(p);
    }
    T get(int l, int r) { // [0, n-1]
        re get(r) - (l ? get(l - 1) : 0);
    }
};