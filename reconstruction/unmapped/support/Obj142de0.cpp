// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the insert step is that of unmapped/support/Obj12c470.cpp; this one calls another grow step.
// SPDX-License-Identifier: CC0-1.0
// 0x142de0 Obj142de0::Function142de0
// CI hash: 0x142de0 ?Function142de0@Obj142de0@@QEAA?AUIterator142de0@@U2@AEBQEAX@Z
// Adapted bodies: Obj142de0::Function142de0 from Obj12c470::Function12c470
#include "Obj142de0.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator142de0 Obj142de0::Function142de0(Iterator142de0 a_where, void* const& a_value)
{
    void** const whereptr = a_where.ptr;
    void** const oldLast = last;
    Iterator142de0 result;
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
        result.ptr = EmplaceReallocate_140d70(whereptr, a_value);
    }
    return result;
}
