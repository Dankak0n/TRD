#pragma once
#include "../template.h"

struct _2sat_t {
    int n_vars;
    int n;
    vvi g, gt;
    V<bool> used;
    vi order, comp;
    _2sat_t(int n_vars) : n_vars(n_vars), n(2 * n_vars), g(n), gt(n), used(n), order(), comp(n,-1) {
        order.reserve(n);
    }
    void dfs1(int v) {
        used[v] = 1;
        for (int u : g[v])
            if (!used[u])
                dfs1(u);
        order.pb(v);
    }
    void dfs2(int v, int cl) {
        comp[v] = cl;
        for (int u : gt[v])
            if (comp[u] == -1)
                dfs2(u, cl);
    }
    void add_disjunction(int a, bool na, int b, bool nb) {
        // na and nb signify whether a and b are to be negated
        a = 2 * a ^ na;
        b = 2 * b ^ nb;
        int neg_a = a ^ 1;
        int neg_b = b ^ 1;
        g[neg_a].pb(b);
        g[neg_b].pb(a);
        gt[b].pb(neg_a);
        gt[a].pb(neg_b);
    }
    V<bool> solve() {
        order.clear();
        used.assign(n, 0);
        f0r(i,n) if (!used[i]) dfs1(i);
        comp.assign(n, -1);
        for (int i = 0, j = 0; i < n; i++)
            if (int v = order[n-i-1]; comp[v] == -1)
                dfs2(v, j++);
        V<bool> ans(n_vars);
        for (int i = 0; i < n; i += 2) {
            if (comp[i] == comp[i + 1])
                re {};
            ans[i/2] = comp[i] > comp[i+1];
        }
        re ans;
    }
};