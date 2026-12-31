// Near miss: 92.77% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1246930 PathFollowerStateTurnToAngle::Function1246930
// Adapted bodies: none
#include "include/1246930/PathFollowerStateTurnToAngle_1246930.h"

std::uint32_t PathFollowerStateTurnToAngle::Function1246930(PathFollowerContext1246930* a_context, PathFollowerOutput1246930* a_out)
{
    MovementOwner* const owner = a_context->unk30;
    if (owner) {
        auto* const path = static_cast<PathInterface3350908*>(owner->QueryInterface(&g_movementInterfaceKey3350908));
        if (path && !path->Slot02()) {
            return 1;
        }
    }
    if (unk08.Function12445e0(a_context->unk28)) {
        return 1;
    }

    NiPoint3 target = a_context->unk0C;
    unk08.Function12442d0(a_context->unk28, target);
    a_out->unk14 = 0.5f;
    a_out->unk18 = target;
    a_out->unk00 = 1.0f;
    a_out->unk04 = target;
    a_out->unk10 = 0.0f;
    a_out->unk28 = 1.0f;
    a_out->unk30 = BSTSmartPointer<RefCountedObject1246930>(a_context->unk18->unkF8);
    return 0;
}
