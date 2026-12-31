// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1091970 Function1091970
// 0x1091a10 Function1091a10
// CI hash: 0x1091970 ?Function1091970@@YAXPEAUOwner1091970@@PEAUObject1091970@@@Z
// CI hash: 0x1091a10 ?Function1091a10@@YAXPEAUOwner1091970@@PEAUObject1091970@@@Z
#include "FreeFunction_1091970.h"

constexpr std::uint32_t kContext = 0x32;

// guess: replaces the first shared object of the owner's data, if it has data.
void Function1091970(Owner1091970* a_owner, Object1091970* a_object)
{
    if (Data1091970* data = a_owner->data10) {
        const MemoryContextScope scope(kContext);
        if (a_object) {
            a_object->AddReference();
        }
        if (data->first28) {
            data->first28->RemoveReference();
        }
        data->first28 = a_object;
    }
}

// guess: the same for the second shared object.
void Function1091a10(Owner1091970* a_owner, Object1091970* a_object)
{
    if (Data1091970* data = a_owner->data10) {
        const MemoryContextScope scope(kContext);
        if (a_object) {
            a_object->AddReference();
        }
        if (data->second30) {
            data->second30->RemoveReference();
        }
        data->second30 = a_object;
    }
}
