#pragma once
#include "..\template.h"

// https://codeforces.com/contest/1077/submission/401431698

template<class T>
struct swag_t {
    stack<P<T, T>> s1, s2;
    // operation (max, min, gcd, ...)
    static T op(T x, T y) { re max(x, y); }
    int size() { re sz(s1) + sz(s2); }
    T get() {
        if (sz(s1) && sz(s2))
            re op(s1.top().se, s2.top().se);
        re (sz(s1) ? s1 : s2).top().se;
    }
    static void push(auto &s, T val) {
        if (!sz(s)) {
            s.push(mp(val, val));
        } else {
            s.push(mp(val, op(val, s.top().se)));
        }
    }
    void push(T val) { push(s2, val); }
    void pop() {
        if (!sz(s1)) {
            while (sz(s2)) {
                push(s1, s2.top().fi);
                s2.pop();
            }
        }
        s1.pop();
    }
};