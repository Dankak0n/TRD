#pragma once
#include "../template.h"

// g - списки смежности с рёбрами из первой доли размера n во вторую долю размера k
vii kuhn(const vvi& g, int k) {
    int n = sz(g);
    vi mt(k,-1), was(n,-1);
    int i;
    auto dfs = [&](this auto& dfs, int u) -> bool {
        if (was[u] == i) re 0;
        was[u] = i;
        for (int v : g[u])
            if (mt[v] == -1 || dfs(mt[v])) {
                mt[v] = u; re 1; }
        re 0;
    };
    for (i = 0; i < n; ++i)
        dfs(i);
    vii res;
    f0r(i,k)
        if (mt[i] != -1)
            res.eb(mt[i], i);
    re res;
}