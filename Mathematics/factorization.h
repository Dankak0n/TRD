#pragma once
#include "../template.h"

vi primes;
int cur_max = 2;

void precalc_primes(int max) {
    assert(max > 3);
    primes.clear();
    int r = sqrti(max);
    V<pii> cp;
    V<bool> sieve(r+1);
    for (int i = 3; i <= r; i += 2) {
        if (sieve[i]) continue;
        cp.eb(i, (i * i - 1) / 2);
        for (int j = i * i; j <= r; j += i*2)
            sieve[j] = 1;
    }
    if (max >= 2) primes.pb(2);
    V<bool> block;
    int n = (max - 1) / 2;
    for (int l = 0; l <= n; l += r) {
        block.assign(r, 0);
        for (pii& pi : cp) {
            int p = pi.fi;
            int& i = pi.se;
            for (; i < r; i += p)
                block[i] = 1;
            i -= r;
        }
        if (!l) block[0] = 1;
        for (int i = 0, max = min(r, n-l+1); i < max; ++i)
            if (!block[i])
                primes.pb((l + i) * 2 + 1);
    }
    cur_max = max;
}

template<class T = int>
V<P<T,int>> prime_fact(T x) {
    V<P<T,int>> res;
    auto check = [&](T d) {
        if (x % d) return;
        res.eb(d,0);
        do {
            ++res.back().se;
            x /= d;
        } while (x % d == 0);
    };
    for (int d : primes) {
        if (d*d > x) {
            if (x != 1) res.eb(x,1);
            re res;
        }
        check(d);
    }
    for (T d = cur_max; d*d <= x; ++d)
        check(d);
    if (x != 1) res.eb(x,1);
    re res;
}

// returns s, where x = d*s^2 and d is not a square (and s is max)
template<class T = int>
T fact_max_square(T x) {
    T s = 1;
    for (T d = 2, d2 = 4; d2*d <= x; d2 += (d++)*2+1) {
        while (x % d2 == 0) {
            s *= d;
            x /= d2;
        }
        if (x % d == 0)
            x /= d;
    }
    if (T r = sqrti(x); r*r == x)
        s *= r;
    re s;
}