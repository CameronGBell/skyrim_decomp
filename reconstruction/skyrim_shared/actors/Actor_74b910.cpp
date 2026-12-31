// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; a name from a sibling symbol file (the Fallout 4 PDB); community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x74b910 Actor_74b910::Is3DVisible
// CI hash: 0x74b910 ?Is3DVisible@Actor_74b910@@QEAA_NPEAVNiAVObject@@AEA_N@Z
// Adapted bodies: none
#include "Actor_74b910.h"

namespace
{
// The collision layer of line-of-sight rays.
constexpr std::int32_t kLOS = 41;
// guess: the place of the node that carries the camera among the children of the scene.
constexpr std::uint32_t kCameraRoot = 0;
}

// True when the object is on screen and nothing hides it from the camera at one of three heights.
bool Actor_74b910::Is3DVisible(NiAVObject* a_object, bool& a_inFrustum)
{
    const NiAVObject* cameraRoot = g_worldSceneGraph74b910->GetAt(kCameraRoot);
    bool visible = false;
    if (a_object) {
        a_inFrustum = NodeInFrustum(a_object, g_worldSceneGraph74b910->camera);
    }
    if (a_inFrustum) {
        const NiPoint3 from = cameraRoot->local.translate;
        PickData74b910 pickData;
        SpecificItemCollector74b910 collector(kLOS, nullptr);
        pickData.SetCollector(&collector);
        pickData.SetFrom(from);
        const CFilter ownFilter = GetCollisionFilterInfo();
        pickData.rayInput.filterInfo = MakeFilterInfo(kLOS, static_cast<std::uint16_t>(ownFilter.filter >> kGroupShift));

        const float radius = a_object->worldBound.radius;
        NiPoint3 to = a_object->world.translate;
        const float heights[3] = { to.z + radius * 0.75f, to.z + radius * 0.5f, to.z + radius * 0.25f };
        for (int i = 0; i < 3 && !visible; ++i) {
            to.z = heights[i];
            pickData.SetTo(to);
            NiAVObject* hit = g_tes74b910->Pick(pickData);
            const NiPointer<Reference74b910> reference(Reference74b910::FindReferenceFor3D(hit));
            visible = !hit || (reference && reference->Get3D2() == a_object);
        }
    }
    return visible;
}
