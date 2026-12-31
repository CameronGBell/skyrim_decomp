// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the loop follows bhkNiTriStripsShape::RegisterStreamables (0x108a6d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b4730 bhkListShape_10b4730::RegisterStreamables
// CI hash: 0x10b4730 ?RegisterStreamables@bhkListShape_10b4730@@UEAA_NAEAVNiStream@@@Z
// Adapted bodies: the loop, from bhkNiTriStripsShape::RegisterStreamables 0x108a6d0 (reconstruction/unmapped/support/bhkNiTriStripsShape_108a6d0.cpp).
#include "bhkListShape_10b4730.h"

// Registers the wrapper of every child shape and then the wrapper's own part.
bool bhkListShape_10b4730::RegisterStreamables(NiStream& a_stream)
{
    const std::uint32_t count = referencedObject ? static_cast<hkpListShape10b4730*>(referencedObject)->numChildren : 0;
    for (std::uint32_t i = 0; i < count; ++i) {
        const hkpListShape10b4730* list = static_cast<const hkpListShape10b4730*>(referencedObject);
        // Havok arrays take a signed index.
        const hkpShape* child = list ? list->childInfo[static_cast<std::int32_t>(i)].shape : nullptr;
        if (child) {
            NiObject* wrapper = reinterpret_cast<NiObject*>(child->userData);
            if (wrapper) {
                wrapper->RegisterStreamables(a_stream);
            }
        }
    }
    return bhkShapeCollection10b4730::RegisterStreamables(a_stream);
}
