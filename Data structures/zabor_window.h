#pragma once
#include "../template.h"

// https://codeforces.com/contest/1077/submission/401426675
// https://codeforces.com/contest/1077/submission/401426991

template<class T>
struct zabor_t {
    int k; // max size
    deque<T> a;
    queue<T> q;
    zabor_t() : k(-1) {}
    zabor_t(int _k) : k(_k) {}
    T get() { re a.front(); }
    T pop_front() {
        T ret = q.front();
        q.pop();
        if (ret == a.front()) a.pop_front();
        re ret;
    }
    void push_back(T x) {
        // a.back() > x if min window
        while (sz(a) && a.back() < x) a.pop_back();
        a.pb(x);
        q.push(x);
        if (sz(q) > k) pop_front();
    }
};