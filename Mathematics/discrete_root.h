#pragma once
#include "../template.h"
#include "modular.h"
#include "factorization.h"

int generate(int m) {
    int phi = m-1;
    V<pii> fact = prime_fact(phi);
    rep(g,2,m+1) {
        bool ok = 1;
        for (const pii& p : fact)
            if (bpow(g, phi / p.fi, m) == 1) {
                ok = 0; break; }
        if (ok) re g;
    }
    re -1;
}

vi root(int a, int k, int m = MOD, int g = -1) {
    if (!a) re {0};
    if (g == -1) g = generate(m);
    int phi = m-1, sq = sqrti(m) + 1;
    V<pii> dec(sq);
    f0r(i,sq)
        dec[i] = {bpow(g, mul((i+1)*sq, k, phi), m), i+1};
    sort(all(dec));
    int any_ans = -1;
    f0r(i,sq) {
        int my = mul(bpow(g, mul(i, k, phi), m), a, m);
        auto it = lower_bound(all(dec), mp(my, 0));
        if (it != dec.en && it->fi == my) {
            any_ans = it->se * sq - i;
            break;
        }
    }
    if (any_ans == -1) re {};
    int delta = phi / gcd(k, phi);
    vi ans;
    for (int cur = any_ans % delta; cur < phi; cur += delta)
        ans.pb(bpow(g, cur, m));
    sort(all(ans));
    re ans;
}