#pragma once
#include "../template.h"

#define merge(a,b) make_pair(a.fi+b.fi,a.se+b.se)
#define update(a,b) a.fi+=b*a.se
#define nil mp(0,0)
#define unit mp(0,1)
template<class T = P<ll,int>, class D = ll>
struct segtreelp_t {
    int n, h;
    V<T> t;
    V<D> d;
    segtreelp_t(int n) : n(n) { t.assign(n<<1,unit); d.resize(n); h = __lg(n)+1; }
    void build(const V<D>& a) {
        f0r(i,n) update(t[i+n], a[i]);
        f0rr(i,n) t[i] = merge(t[i<<1], t[i<<1|1]);
    }
    void upd(int l, int r, D x) { //[l; r)
        l += n, r += n;
        int l0 = l, r0 = r;
        for (; l < r; l >>= 1, r >>= 1) {
            if (l&1) apply(l++, x);
            if (r&1) apply(--r, x);
        }
        build(l0); build(r0-1);
    }
    void upd(int i, D x) {
        i += n;
        apply(i, x);
        build(i);
    }
    T get(int l, int r) { //[l; r)
        l += n, r += n;
        push(l); push(r-1);
        T resl = nil, resr = nil;
        for (; l < r; l >>= 1, r >>= 1) {
            if (l&1) resl = merge(resl, t[l]), l++;
            if (r&1) r--, resr = merge(t[r], resr);
        }
        re merge(resl, resr);
    }
    T get(int i) {
        i += n;
        push(i);
        re t[i];
    }
    void apply(int i, D x) {
        update(t[i], x);
        if (i < n) d[i] += x;
    }
    void build(int i) {
        while (i > 1) {
            i >>= 1;
            t[i] = merge(t[i<<1], t[i<<1|1]);
            update(t[i], d[i]);
        }
    }
    void push(int i) {
        for (int j = h; j >= 1; j--) {
            int p = i >> j;
            if (d[p]) {
                apply(p<<1, d[p]);
                apply(p<<1|1, d[p]);
                d[p] = D();
            }
        }
    }
};