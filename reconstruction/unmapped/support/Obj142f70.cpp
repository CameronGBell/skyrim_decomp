// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the insert step is that of unmapped/support/Obj12caa0.cpp; this one calls another grow step.
// SPDX-License-Identifier: CC0-1.0
// 0x142f70 Obj142f70::Function142f70
// CI hash: 0x142f70 ?Function142f70@Obj142f70@@QEAA?AUIterator142f70@@U2@AEBQEAX@Z
// Adapted bodies: Obj142f70::Function142f70 from Obj12caa0::Function12caa0
#include "Obj142f70.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator142f70 Obj142f70::Function142f70(Iterator142f70 a_where, void* const& a_value)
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
    return { EmplaceReallocate_140d70(whereptr, a_value) };
}
