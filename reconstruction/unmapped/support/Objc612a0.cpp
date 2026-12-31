// Source exposure: mixed (pinned image listing and project declarations, including CommonLibSSE-NG and sibling names through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc612a0 Objc612a0::Functionc612a0
// Adapted bodies: none.
// CI hash: 0xc612a0 ?Functionc612a0@Objc612a0@@QEAAPEAVhkDataArrayImpl@@HPEAUTypec612a0@@HH@Z
#include "Objc612a0.h"

// Allocate the storage for a data member. A tuple wraps the array of its component type.
hkDataArrayImpl* Objc612a0::Functionc612a0(int kind, Typec612a0* type, int width, int count)
{
    const int tuple = 0x20;
    const int typeMask = 0xf;
    if (kind & tuple) {
        auto* elements = Functionc612a0(kind & ~tuple, type, 0, 0);
        auto* result = new ArrayOfTuplesImplementation(elements, width);
        if (elements)
            elements->addExternalReference();
        return result;
    }

    switch (kind & typeMask) {
    case 1:
        return new Scalarc612a0<unsigned char>(this);
    case 2:
        return new Integersc612a0(this);
    case 3:
        return new Scalarc612a0<float>(this);
    case 4:
        return new Vectorsc612a0(this, 4);
    case 6:
        return new Vectorsc612a0(this, 12);
    case 7:
        return new Vectorsc612a0(this, 16);
    case 8:
        return new Pointersc612a0(this, type);
    case 9:
        return new Recordsc612a0(this, type, count);
    case 10:
        return new Scalarc612a0<const char*>(this);
    default:
        return nullptr;
    }
}
