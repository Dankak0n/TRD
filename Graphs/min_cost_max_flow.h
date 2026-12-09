#pragma once
#include "../template.h"

// g - списки смежности
// cost[i][j] = -cost[j][i]
int min_cost_max_flow(const vvi& g, const vvi& cost, vvi& cap, int s, int t) {
    int n = sz(g);
    vi d, p;
    auto shortest_paths = [&]() {
        d.assign(n, INF);
        d[s] = 0;
        priority_queue<pii, vii, greater<>> pq;
        pq.push(mp(0,s));
        p.assign(n,-1);
        while (sz(pq)) {
            auto [du, u] = pq.top();
            pq.pop();
            if (d[u] < du) continue;
            for (int v : g[u]) {
                if (cap[u][v] > 0 && d[v] > d[u] + cost[u][v]) {
                    d[v] = d[u] + cost[u][v];
                    p[v] = u;
                    pq.push(mp(d[v],v));
                }
            }
        }
        re d[t] < INF;
    };
    int flow = 0, ans = 0;
    while (shortest_paths()) {
        int f = INF;
        int cur = t;
        while (cur != s) {
            f = min(f, cap[p[cur]][cur]);
            cur = p[cur];
        }
        flow += f;
        ans += f * d[t];
        cur = t;
        while (cur != s) {
            cap[p[cur]][cur] -= f;
            cap[cur][p[cur]] += f;
            cur = p[cur];
        }
    }
    re ans;
}