// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x10ed970 bhkBinaryAction::SaveBinary
// Adapted bodies: none
#include "bhkBinaryAction_10ed970.h"

// Writes the links to the wrappers of the two bodies, then what every serializable writes.
void bhkBinaryAction::SaveBinary(NiStream& a_stream)
{
    const hkpEntity* entityA = GetEntityA();
    bhkRefObject*    wrapperA;
    if (entityA) {
        wrapperA = entityA->userData;
    } else {
        wrapperA = nullptr;
    }
    a_stream.SaveLinkID(wrapperA);
    a_stream.SaveLinkID(GetWrapperB());
    bhkSerializable::SaveBinary(a_stream);
}
