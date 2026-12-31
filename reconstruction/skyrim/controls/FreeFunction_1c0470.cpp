// Source exposure: mixed (the pinned image listing; the merged array header and the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c0470 Function1c0470
// CI hash: 0x1c0470 ?Function1c0470@@YAXAEAUOwner1c0470@@AEBUSource1c0470@@@Z
// Adapted bodies: none
#include "FreeFunction_1c0470.h"

// Replaces the owner's list by a copy of the source's list.
void Function1c0470(Owner1c0470& a_owner, const Source1c0470& a_source)
{
    a_owner.items.ReleaseStorage();
    for (std::uint32_t i = 0; i < a_source.items.QSize(); ++i) {
        a_owner.items.Add(a_source.items.QItems()[i]);
    }
}
