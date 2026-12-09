
#pragma once
#include "../template.h"

list<int> a = {1, 2, 3}, b = {4, 5};
int x = 42;
auto it = next(a.begin()), jt = a.end();
auto l = a.begin(), r = prev(a.end());
auto pred = [&](int el) { re el % 2 == 0; };

void example() {
    // Operations
    a.splice(it, b); // Move all elements from b before it O(1)
    a.splice(it, b, jt); // Move element jt from b before it O(1)
    a.splice(it, b, l, r); // Move range [l, r) from b before it O(r - l)
    a.remove(x); // Remove all elements equal to x
    a.remove_if(pred); // Remove elements satisfying predicate
    a.unique(); // Remove consecutive duplicates
    a.merge(b); // Merge two sorted lists
    a.sort(); // Sort in ascending order
    a.reverse(); // Reverse order
}