// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaef720 hkbNodeCollector::Collect
// CI hash: 0xaef720 ?Collect@hkbNodeCollector@@SAXPEAX0000@Z
// Adapted bodies: none
#include "hkbNodeCollector_aef720.h"

// Collects with a fresh map of visited nodes.
void hkbNodeCollector::Collect(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, void* a_unk5)
{
    NodeMap visited;
    CollectInto(a_unk1, a_unk2, a_unk3, a_unk4, &visited, nullptr, nullptr, nullptr, a_unk5, false, nullptr);
}
