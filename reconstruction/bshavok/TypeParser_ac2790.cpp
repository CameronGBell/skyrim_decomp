// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac2790 TypeParser::SetCreator
// CI hash: 0xac2790 ?SetCreator@TypeParser@@QEAAXPEBXPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "TypeParser_ac2790.h"

// Registers a creator for a name; an earlier one is given back.
void TypeParser::SetCreator(const void* a_name, hkReferencedObject* a_creator)
{
    const std::int32_t index = creators.FindKey(a_name);
    if (index <= creators.hashMod) {
        creators.entries[index].creator->RemoveReference();
    }
    a_creator->AddReference();
    creators.Insert(g_containerHeapAllocator, a_name, a_creator);
}
