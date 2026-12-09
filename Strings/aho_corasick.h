#pragma once
#include "../template.h"

struct aho_corasick_t {
    struct state {
        vi next, go;
        int link, parent;
        char c;
        bool leaf;
    };
    const char F;
    const int C;
    V<state> st;
    aho_corasick_t(char first_char = 'a', char last_char = 'z') : F(first_char), C(last_char - first_char + 1) {
        st.assign(1, state{vi(C,-1), vi(C,-1), -1, -1, -1});
    }
    void add(const string& s) {
        int v = 0;
        for (char c : s) {
            c -= F;
            if (st[v].next[c] == -1) {
                st[v].next[c] = sz(st);
                st.pb(state{vi(C,-1), vi(C,-1), -1, v, c});
            }
            v = st[v].next[c];
        }
        st[v].leaf = 1;
    }
    int _go(int v, char c) {
        if (st[v].go[c] == -1)
            if (st[v].next[c] != -1)
                st[v].go[c] = st[v].next[c];
            else
                st[v].go[c] = v ? _go(link(v), c) : 0;
        re st[v].go[c];
    }
    int go(int v, char c) {
        re _go(v,c-F);
    }
    int link(int v) {
        if (st[v].link == -1)
            if (!v || !st[v].parent)
                st[v].link = 0;
            else
                st[v].link = _go(link(st[v].parent), st[v].c);
        re st[v].link;
    }
    bool matched(int v) {
        while (v) {
            if (st[v].leaf) re 1;
            v = link(v);
        }
        re st[0].leaf;
    }
};