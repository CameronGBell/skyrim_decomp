// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f3a10 AutoVanityState_8f3a10::GetCameraPosition
// CI hash: 0x8f3a10 ?GetCameraPosition@AutoVanityState_8f3a10@@QEBAXAEAVNiPoint3@@AEBVNiMatrix3@@@Z
// Adapted bodies: none
#include "AutoVanityState_8f3a10.h"

// Places the camera behind the eyes of its target, at the set distance along the rotation. Without a target the position is
// the zero point; a target without a model leaves it as it was.
void AutoVanityState_8f3a10::GetCameraPosition(NiPoint3& a_translation, const NiMatrix3& a_rotation) const
{
    NiPointer<Actor> target;
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        const NiPointer<NiAVObject> object(target->Get3D1(false));
        if (object) {
            a_translation = object->world.translate;
            a_translation.z += target->Function687450();
            a_translation += a_rotation * NiPoint3(0.0f, -g_distance20ba008, 0.0f);
            static_cast<PlayerCamera*>(camera)->Function8fa5d0(a_translation, true);
        }
    } else {
        a_translation = g_zeroPoint331c458;
    }
}
