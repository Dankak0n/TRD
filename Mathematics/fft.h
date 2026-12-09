#pragma once
#include "../template.h"

using base = complex<db>;

void fft(V<base>& a, bool inv) {
    int n = sz(a);
    for (int i = 1, j = 0; i < n; i++) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1) j ^= bit;
        j ^= bit;
        if (i < j) swap(a[i], a[j]);
    }
    for (int len = 2; len <= n; len <<= 1) {
        db ang = 2 * numbers::pi / len * (inv ? -1 : 1);
        base wlen(cos(ang), sin(ang));
        for (int i = 0; i < n; i += len) {
            base w(1);
            f0r(j,len/2) {
                base u = a[i+j], v = a[i+j+len/2] * w;
                a[i+j] = u + v;
                a[i+j+len/2] = u - v;
                w *= wlen;
            }
        }
    }
    if (inv) for (base& x : a) x /= n;
}

template<class R, class T>
V<R> mul_fft(const V<T>& a, const V<T>& b) {
    V<base> fa(all(a)), fb(all(b));
    int n = 1;
    while (n < sz(fa) + sz(fb)) n <<= 1;
    fa.resize(n), fb.resize(n);
    fft(fa, 0), fft(fb, 0);
    f0r(i,n) fa[i] *= fb[i];
    fft(fa, 1);
    V<R> res(n);
    f0r(i,n) res[i] = round(fa[i].real());
    re res;
}