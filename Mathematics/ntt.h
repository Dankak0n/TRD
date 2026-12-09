#pragma once
#include "../template.h"
#include "modular.h"

const int ntt_mod = 998244353;
const int ntt_root = 15311432;
const int ntt_root_1 = 469870224; //idiv(1, root, ntt_mod)
const int ntt_root_pw = 1 << 23;

void ntt(vi& a, bool inv) {
    int n = sz(a);
    assert(n > 0 && n <= ntt_root_pw && (n & (n - 1)) == 0);
    for (int i = 1, j = 0; i < n; ++i) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1) j ^= bit;
        j ^= bit;
        if (i < j) swap(a[i], a[j]);
    }
    for (int len = 2; len <= n; len <<= 1) {
        int wlen = inv ? ntt_root_1 : ntt_root;
        for (int i = len; i < ntt_root_pw; i <<= 1)
            wlen = mul(wlen, wlen, ntt_mod);
        for (int i = 0; i < n; i += len) {
            int w = 1;
            f0r(j,len/2) {
                int u = a[i+j], v = mul(a[i+j+len/2], w, ntt_mod);
                a[i+j] = add(u, v, ntt_mod);
                a[i+j+len/2] = sub(u, v, ntt_mod);
                w = mul(w, wlen, ntt_mod);
            }
        }
    }
    if (inv) {
        int n_1 = idiv(1, n, ntt_mod);
        for (int& x : a)
            x = mul(x, n_1, ntt_mod);
    }
}

vi mul_ntt(vi a, vi b) {
    if (a.empty() || b.empty()) re {};
    int m = 1;
    while (m < sz(a) + sz(b) - 1) m <<= 1;
    a.resize(m), b.resize(m);
    ntt(a, 0), ntt(b, 0);
    f0r(i,m) a[i] = mul(a[i], b[i], ntt_mod);
    ntt(a, 1);
    re a;
}

vi pow_ntt(vi a, int n) {
    int m = 1;
    while (m < sz(a) * n) m <<= 1;
    a.resize(m);
    ntt(a, 0);
    for (int& i : a) i = bpow(i, n, ntt_mod);
    ntt(a, 1);
    re a;
}