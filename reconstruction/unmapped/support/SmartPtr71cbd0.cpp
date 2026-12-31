// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x17be10 (unmapped/support/SmartPtr17be10), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71cbd0 SmartPtr71cbd0::operator=
// CI hash: 0x71cbd0 ??4SmartPtr71cbd0@@QEAAAEAU0@PEAURefObject71cbd0@@@Z
// Adapted bodies: the function and its classes, from unmapped/support/SmartPtr17be10
#include "SmartPtr71cbd0.h"

// Rebinds the smart pointer, incrementing the new target and releasing the previous one.
SmartPtr71cbd0& SmartPtr71cbd0::operator=(RefObject71cbd0* rhs)
{
    RefObject71cbd0* old = ptr;
    if (old != rhs)
    {
        if (rhs != nullptr)
        {
            rhs->IncRef();
        }
        ptr = rhs;
        if (old != nullptr)
        {
            old->DecRef();
        }
    }
    return *this;
}
