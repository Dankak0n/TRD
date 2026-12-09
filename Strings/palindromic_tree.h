#pragma once
#include "../template.h"

struct Eertree {
    struct state {
        vi next;
        int len, link;
    };
    const char F;
    const int C;
    V<state> st;
    int last, k;
    string s;
    Eertree(char first_char = 'a', char last_char = 'z') : F(first_char), C(last_char - first_char + 1), last(0), k(0) {
        st = {state{vi(C), 0, 1}, state{vi(C), -1, 1}};
        s.assign(1, C);
    }
    void build(const string& s) {
        this->s.reserve(sz(s) + 1);
        for (char c : s) add(c);
    }
    int find_link(int v) {
        while (s[k - st[v].len - 1] != s[k])
            v = st[v].link;
        re v;
    }
    void add(char c) {
        k++; c -= F; s += c;
        int q = find_link(last);
        if (st[q].next[c]) {
            last = st[q].next[c]; re; }
        st.pb(state{vi(C), st[q].len + 2, st[find_link(st[q].link)].next[c]});
        st[q].next[c] = last = sz(st) - 1;
    }
    int next(int v, char c) {
        re st[v].next[c-F];
    }
};