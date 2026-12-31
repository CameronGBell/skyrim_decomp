// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x6f4b40 Function6f4b40
// Adapted bodies: none
#include "FreeFunction_6f4b40.h"

namespace
{
    // Free every entry pointer in the half-open range [a_begin, a_end).
    inline void FreeRange(Entry6f4b40** a_begin, Entry6f4b40** a_end)
    {
        if (a_begin != a_end) {
            Entry6f4b40** p = a_begin;
            do {
                FreeEntry6f4b40(*p, sizeof(Entry6f4b40));
                ++p;
            } while (p != a_end);
        }
    }
}

// Free every element pointer in child10->items, release its backing array, and clear size.
void Function6f4b40(Owner6f4b40* a_self)
{
    Child6f4b40* child = a_self->child10;
    if (!child) {
        return;
    }
    if (child->items.size != 0) {
        Entry6f4b40** it = child->items.data;
        FreeRange(it, it + child->items.size);
    }
    if (child->items.data != nullptr) {
        Array6f4b40* array = &child->items;
        ReleaseArray6f4b40(array);
        array->size = 0;
    }
}
