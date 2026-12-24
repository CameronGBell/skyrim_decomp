// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c470 Obj12c470::Function12c470
// CI hash: 0x12c470 ?Function12c470@Obj12c470@@QEAA?AUIterator12c470@@U2@AEBQEAX@Z
// Adapted bodies: none.
#include "Obj12c470.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator12c470 Obj12c470::Function12c470(Iterator12c470 a_where, void* const& a_value)
{
    void** const whereptr = a_where.ptr;
    void** const oldLast = last;
    Iterator12c470 result;
    if (end != oldLast) {
        if (whereptr == oldLast) {
            *oldLast = a_value;
            ++last;
        } else {
            void* const value = a_value;
            *oldLast = oldLast[-1];
            ++last;
            std::move_backward(whereptr, oldLast - 1, oldLast);
            *whereptr = value;
        }
        result.ptr = whereptr;
    } else {
        result.ptr = EmplaceReallocate(whereptr, a_value);
    }
    return result;
}
