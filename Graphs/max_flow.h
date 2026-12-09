#pragma once
#include "../template.h"

// complexity: O(n*m + n^2*sqrt(m))
int push_relabel(const vvi& c, vvi& f, int s, int t) {
    int n = sz(c);
    f.assign(n, vi(n));
    vi e(n);
    vi h(n);
    h[s] = n-1;
    f0r(i,n) {
        f[s][i] = c[s][i];
        f[i][s] = -f[s][i];
        e[i] = c[s][i];
    }
    vi maxh(n);
    int cnt = 0;
    for (;;) {
        if (!cnt) f0r(i,n) if (i != s && i != t && e[i] > 0) {
            if (cnt && h[i] > h[maxh[0]])
                cnt = 0;
            if (!cnt || h[i] == h[maxh[0]])
                maxh[cnt++] = i;
        }
        if (!cnt) break;
        while (cnt) {
            int i = maxh[cnt-1];
            bool pushed = 0;
            f0r(j,n) {
                if (c[i][j] > f[i][j] && h[i] == h[j] + 1) {
                    pushed = 1;
                    int addflow = min(c[i][j] - f[i][j], e[i]);
                    f[i][j] += addflow, f[j][i] -= addflow;
                    e[i] -= addflow, e[j] += addflow;
                    if (!e[i]) { cnt--; break; }
                }
            }
            if (!pushed) {
                h[i] = INF;
                f0r(j,n)
                    if (c[i][j] > f[i][j])
                        minn(h[i], h[j] + 1);
                if (h[i] > h[maxh[0]]) { cnt = 0; break; }
            }
        }
    }
    re e[t];
}