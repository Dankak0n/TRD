#pragma once
#include "../template.h"

#define merge(a,b) a+b
#define nil 0
template<class T>
struct segtree_t {
    int n;
    V<T> t;
    segtree_t(int n) : n(n) { t.resize(n<<1); }
    void build(const V<T>& a) {
        f0r(i,n) t[i+n] = a[i];
        f0rr(i,n) t[i] = merge(t[i<<1], t[i<<1|1]);
    }
    void set(int i, T x) {
        for (t[i += n] = x; i >>= 1;)
            t[i] = merge(t[i<<1], t[i<<1|1]);
    }
    T get(int l, int r) { //[l; r)
        T resl = nil, resr = nil;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
            if (l&1) resl = merge(resl, t[l]), l++;
            if (r&1) r--, resr = merge(t[r], resr);
        }
        re merge(resl, resr);
    }
    T get(int i) { re t[i+n]; }
};