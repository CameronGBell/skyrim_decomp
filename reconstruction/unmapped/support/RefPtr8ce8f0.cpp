// Source exposure: mixed (the executable's run-time type information; pinned image listing; community source).
// Code origin: written from the pinned image listing following reconstruction/gamebryo/nimain/RefPtr982010.cpp; the reference count sits at a different offset.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ce8f0 RefPtr8ce8f0::operator=
// CI hash: 0x8ce8f0 ??4RefPtr8ce8f0@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: RefPtr8ce8f0::operator=, adapted from RefPtr982010::operator=, shaped like NiPointer::operator= and NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, src/RE/N/NiRefObject.cpp:22, src/RE/N/NiRefObject.cpp:28, MIT).
#include "RefPtr8ce8f0.h"

// Takes a share of the other pointer's grid map, gives up the old one, and returns this pointer.
RefPtr8ce8f0& RefPtr8ce8f0::operator=(const RefPtr8ce8f0& rhs)
{
    BSPathingLOSGridMap_8ce8f0* newObj = rhs.object;
    BSPathingLOSGridMap_8ce8f0* oldObj = object;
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
