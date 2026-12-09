#pragma once
#include "../template.h"

// finds all palindromes in string
// d.first[i] = k -> substrings [i-j+1; i+j-1] are palindromes of length 2 * j - 1 for all j in [1; k]
// d.second[i] = k -> substrings [i-j; i+j-1] are palindromes of length 2 * j for all j in [1; k]
P<vi,vi> manacher(const string& s) {
    int n = sz(s);
    P<vi,vi> d{vi(n),vi(n)};
    int l = 0, r = -1;
    f0r(i,n) {
        int k = i > r ? 1 : min(d.fi[l+r-i], r-i+1);
        while (0 <= i-k && i+k < n && s[i-k] == s[i+k]) k++;
        d.fi[i] = k;
        if (i+k-1 > r)
            l = i-k+1, r = i+k-1;
    }
    l = 0, r = -1;
    f0r(i,n) {
        int k = i > r ? 0 : min(d.se[l+r-i+1], r-i+1);
        while (0 <= i-k-1 && i+k < n && s[i-k-1] == s[i+k]) k++;
        d.se[i] = k;
        if (i+k-1 > r)
            l = i-k, r = i+k-1;
    }
    re d;
}