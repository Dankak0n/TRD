
#pragma once
#include <ext/rope>

using namespace __gnu_cxx;

rope<char> r = "hello", s = "world";
int i = 1, pos = 3, len = 5;
char c = '!';

void example() {
    // Element access
    r[i]; // Access element at index i
    r.at(i); // Access element with bounds checking
    r.front(); // Access first element
    r.back(); // Access last element

    // Iterators
    r.begin(); // Iterator to first element
    r.end(); // Iterator after last element

    // Capacity
    r.size(); // Number of elements
    r.length(); // Number of elements
    r.empty(); // Check if empty

    // Modification
    r.push_back(c); // Append element
    r.pop_back(); // Remove last element
    r.insert(pos, c); // Insert character at position
    r.insert(pos, s); // Insert string at position
    r.erase(pos, len); // Erase len elements starting at pos
    r.replace(pos, c); // Replace element at position
    r.replace(pos, s); // Replace rope at position
    r.clear(); // Remove all elements

    // Operations
    r.substr(pos, len); // Extract substring
    r.append(s); // Append rope or string
    r += s; // Concatenate
    r.swap(s); // Swap two ropes
    r.mutable_begin(); // Mutable iterator to first element
    r.mutable_end(); // Mutable iterator after last element
}
