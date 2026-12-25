// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// 0xfcc8a0 Objfcc5a0::Functionfcc8a0
// CI hash: 0xfcc8a0 ?Functionfcc8a0@Objfcc5a0@@QEBAPEAUObjfcb910@@HPEAU2@@Z
// Adapted bodies: none
#include "Objfcc5a0_fcc8a0.h"

// Returns the first entry of the kind, searching from a_start (or the first entry).
Objfcb910* Objfcc5a0::Functionfcc8a0(int a_kind, Objfcb910* a_start) const
{
    Objfcb910* found = nullptr;
    for (Objfcb910* entry = First(a_start); found == nullptr && entry != nullptr; entry = Next(entry))
    {
        if (entry->GetKind() == a_kind)
        {
            found = entry;
        }
    }
    return found;
}
