// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x12c470 (unmapped/support/Obj12c470.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x134150 Obj134150::Function134150
// CI hash: 0x134150 ?Function134150@Obj134150@@QEAA?AUIterator134150@@U2@AEBQEAX@Z
// Adapted bodies: the compared body, the same as that of its twin 0x12c470 (unmapped/support/Obj12c470.cpp)
#include "Obj134150.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator134150 Obj134150::Function134150(Iterator134150 a_where, void* const& a_value)
{
    void** const whereptr = a_where.ptr;
    void** const oldLast = last;
    Iterator134150 result;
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
