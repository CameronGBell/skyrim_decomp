// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x12caa0 (unmapped/support/Obj12caa0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x1345a0 Obj1345a0::Function1345a0
// CI hash: 0x1345a0 ?Function1345a0@Obj1345a0@@QEAA?AUIterator1345a0@@U2@AEBQEAX@Z
// Adapted bodies: the compared body, the same as that of its twin 0x12caa0 (unmapped/support/Obj12caa0.cpp)
#include "Obj1345a0.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator1345a0 Obj1345a0::Function1345a0(Iterator1345a0 a_where, void* const& a_value)
{
    void** const whereptr = a_where.ptr;
    void** const oldLast = last;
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
        return { whereptr };
    }
    return { EmplaceReallocate(whereptr, a_value) };
}
