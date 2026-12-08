#pragma once
#include "../template.h"
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;

template<class T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

ordered_set<int> s;
int x = 5, k = 2;

void example() {
    // Element access
    *s.find_by_order(k); // Iterator to k-th smallest element (0-indexed)
    s.order_of_key(x); // Number of elements strictly smaller than x
}
