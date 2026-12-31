// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x21eda0 (gamebryo/nimain/RefPtr21eda0), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ed990 RefPtr9ed990::operator=
// CI hash: 0x9ed990 ??4RefPtr9ed990@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: the function and its classes, from gamebryo/nimain/RefPtr21eda0
#include "RefPtr9ed990.h"

// Assign a reference-counted object pointer, updating reference counts atomically.
RefPtr9ed990& RefPtr9ed990::operator=(const RefPtr9ed990& rhs)
{
    RefObject9ed990* newObj = rhs.object;
    RefObject9ed990* oldObj = object;
    if (newObj != oldObj)
    {
        if (newObj)
        {
            // Atomic reference count increment for shared object ownership.
            _InterlockedIncrement(&newObj->refCount);
        }
        object = newObj;
        if (oldObj)
        {
            // Atomic reference count decrement for shared object ownership.
            if (_InterlockedExchangeAdd(&oldObj->refCount, -1) == 1)
            {
                delete oldObj;
            }
        }
    }
    return *this;
}
