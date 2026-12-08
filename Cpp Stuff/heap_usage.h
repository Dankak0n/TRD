#pragma once
#include "../template.h"

void example() {
    vi a = {3, 1, 5, 2, 4};

    // Heap construction
    make_heap(all(a)); // Build max-heap
    make_heap(all(a), greater<>()); // Build min-heap
    a.front(); // Minimum element

    // Heap operations
    push_heap(all(a)); // Insert last element into heap
    pop_heap(all(a)); // Move top to the end
    sort_heap(all(a)); // Sort heap in ascending order

    // Heap validation
    is_heap(all(a)); // Check if range is a heap
    is_heap_until(all(a)); // Find first invalid position
}