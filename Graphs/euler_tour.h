#pragma once
#include "../template.h"

// g - матрица смежности
vi euler_cycle(vvi g, bool orient = 0) {
    int n = sz(g);
    int first = -1, m = 0;
    f0rr(i,n) f0r(j,n)
        if (g[i][j])
            first = i, m += g[i][j];
    if (!m) re {0};
    if (first == -1) re {};
    if (!orient) m /= 2;
    vi last(n);
    stack<int> st;
    st.push(first);
    vi res;
    res.reserve(m+1);
    while (sz(st)) {
        int u = st.top();
        int& v = last[u];
        while (v < n && !g[u][v]) ++v;
        if (v == n) {
            res.pb(u);
            st.pop();
        } else {
            --g[u][v];
            if (!orient)
                --g[v][u];
            st.push(v);
        }
    }
    reverse(all(res));
    re sz(res) == m+1 && res[0] == res[m] ? res : vi{};
}

// g - матрица смежности
vi euler_path(vvi g, bool orient = 0) {
    int n = sz(g);
    vi deg(n);
    f0r(i,n) f0r(j,n) {
        deg[i] += g[i][j];
        if (orient)
            deg[j] -= g[i][j];
    }
    int v1 = -1, v2 = -1;
    f0r(i,n)
        if (orient) {
            if (deg[i] == 1) {
                if (v1 == -1) v1 = i;
                else re {};
            } else if (deg[i] == -1) {
                if (v2 == -1) v2 = i;
                else re {};
            } else if (deg[i]) re {};
        } else if (deg[i] & 1) {
            if (v1 == -1) v1 = i;
            else if (v2 == -1) v2 = i;
            else re {};
        }
    if (v1 == -1 || v2 == -1) re {};
    ++g[v2][v1];
    if (!orient)
        ++g[v1][v2];
    vi res = euler_cycle(g,orient);
    rep(i,1,sz(res)) {
        if ((res[i-1] == v2 && res[i] == v1) || (!orient && res[i-1] == v1 && res[i] == v2)) {
            vi res2;
            res2.reserve(sz(res));
            res2.insert(res2.en, res.be+i, res.en);
            res2.insert(res2.en, res.be+1, res.be+i);
            re res2;
        }
    }
    assert(!sz(res));
    re res;
}