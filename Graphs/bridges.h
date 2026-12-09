#pragma once
#include "../template.h"

vii bridges(const vvi& g) {
    int n = sz(g);
    V<bool> was(n);
    vi tin(n), fup(n);
    int t = 0;
    vii res;
    auto dfs = [&](this auto& dfs, int u, int p) -> void {
        was[u] = 1;
        tin[u] = fup[u] = t++;
        for (int v : g[u]) {
            if (v == p) continue;
            if (was[v])
                fup[u] = min(fup[u], tin[v]);
            else {
                dfs(v,u);
                fup[u] = min(fup[u], fup[v]);
                if (fup[v] > tin[u])
                    res.eb(u,v);
            }
        }
    };
    f0r(i,n)
        if (!was[i])
            dfs(i,-1);
    re res;
}