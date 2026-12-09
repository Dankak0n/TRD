#pragma once
#include "../template.h"

template<class T>
struct sparse_t {
    V<V<T>> t;
    sparse_t(const V<T>& a) {
        int n = sz(a), m = n ? __lg(n) : 0;
        t = V<V<T>>(m+1);
        t[0] = a;
        f0r(i,m) {
            t[i+1] = V<T>(n-(2<<i)+1);
            f0r(j,sz(t[i+1]))
                t[i+1][j] = min(t[i][j], t[i][j+(1<<i)]);
        }
    }
    T get(int l, int r) { //[l; r)
        int i = __lg(r-l);
        re min(t[i][l], t[i][r-(1<<i)]);
    }
};