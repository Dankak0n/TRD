#pragma once
#include "../template.h"

int gcdex(int a, int b, int& x, int& y) {
    int _a = a, _b = b;
    x = 1; y = 0;
    while (b) {
        int q = a / b;
        a -= q * b;
        x -= q * y;
        swap(a,b);
        swap(x,y);
    }
    y = _b ? (a - x * _a) / _b : 0;
    re a;
}