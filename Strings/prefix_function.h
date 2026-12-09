#pragma once
#include "../template.h"

// p[i] = k -> max length k < i of prefix of string that is equal to suffix of substring [0; i]
vi prefix_function(const string& s) {
    int n = sz(s);
    vi p(n);
    rep(i,1,n) {
        int j = p[i-1];
        while (j > 0 && s[i] != s[j])
            j = p[j-1];
        j += s[i] == s[j];
        p[i] = j;
    }
    re p;
}