#pragma once
#include "../template.h"

struct hld_t {
    // parent[u] = parent of vertex u
    // depth[u] = depth of vertex u
    // heavy[u] = next vertex after vertex u in heavy path
    // head[u] = head of heavy path in which vertex u is
    // pos[u] = index of vertex u in segment tree
    vi parent, depth, heavy, head, pos;
    hld_t(const vvi& g) {
        int n = sz(g);
        parent = vi(n);
        depth = vi(n);
        heavy = vi(n,-1);
        head = vi(n);
        pos = vi(n);
        dfs(g);
        decompose(g);
    }
    int t = 0;
    int dfs(const vvi& g, int u = 0) {
        int size = 1, max_c_size = 0;
        for (int v : g[u]) if (v != parent[u]) {
            parent[v] = u;
            depth[v] = depth[u] + 1;
            int c_size = dfs(g,v);
            size += c_size;
            if (c_size > max_c_size) {
                max_c_size = c_size;
                heavy[u] = v;
            }
        }
        re size;
    }
    void decompose(const vvi& g, int u = 0, int h = 0) {
        head[u] = h;
        pos[u] = t++;
        if (heavy[u] != -1)
            decompose(g,heavy[u],h);
        for (int v : g[u])
            if (v != parent[u] && v != heavy[u])
                decompose(g,v,v);
    }
};