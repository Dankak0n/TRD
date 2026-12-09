#pragma once
#include "../template.h"

vi art_points(const vvi& g) {
    int n = sz(g);
    V<bool> was(n);
    vi tin(n), fup(n);
    int t = 0;
    set<int> res;
    auto dfs = [&](this auto& dfs, int u, int p) -> void {
        was[u] = 1;
        tin[u] = fup[u] = t++;
        int c = 0;
        for (int v : g[u]) {
            if (v == p) continue;
            if (was[v])
                fup[u] = min(fup[u], tin[v]);
            else {
                dfs(v,u);
                fup[u] = min(fup[u], fup[v]);
                if (fup[v] >= tin[u] && p != -1)
                    res.insert(u);
                ++c;
            }
        }
        if (p == -1 && c > 1)
            res.insert(u);
    };
    f0r(i,n)
        if (!was[i])
            dfs(i,-1);
    re vi(all(res));
}