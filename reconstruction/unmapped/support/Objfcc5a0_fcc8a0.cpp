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
    if (unk0C != 0)
    {
        if (a_start == nullptr)
        {
            a_start = reinterpret_cast<Objfcb910*>(unk00);
        }
    }
    else
    {
        a_start = nullptr;
    }
    do
    {
        if (a_start == nullptr)
        {
            break;
        }
        if (a_start->GetKind() == a_kind)
        {
            found = a_start;
        }
        a_start = Next(a_start);
    } while (found == nullptr);
    return found;
}
