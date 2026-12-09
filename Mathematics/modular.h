#pragma once
#include "../template.h"

int MOD = 1000000007;
#define mod(a,m) (((a)%m+m)%m)

int add(int a, int b, int m = MOD) { re mod(a + b, m); }
int sub(int a, int b, int m = MOD) { re mod(a - b, m); }
int mul(int a, int b, int m = MOD) { re mod(ll(a) * b, m); }
int bpow(int a, int b, int m = MOD) {
    int x = 1;
    for (; b; b >>= 1) {
        if (b&1) x = mul(x,a,m);
        a = mul(a,a,m);
    }
    re x;
}
int idiv(int a, int b, int m = MOD) { re mul(a, bpow(b, m-2, m), m); }