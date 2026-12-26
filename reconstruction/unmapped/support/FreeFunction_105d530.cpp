// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105d530 Function105d530
// Adapted bodies: none
#include "FreeFunction_105d530.h"

// Walks the RTTI inheritance chain to test whether a_rtti derives from a_expected.
static bool IsKindOf_105d530(const RTTI_105d530* a_rtti, const RTTI_105d530* a_expected)
{
    while (a_rtti) {
        if (a_rtti == a_expected) {
            return true;
        }
        a_rtti = a_rtti->base08;
    }
    return false;
}

// Updates a physics body's motion type, refreshes the target's dynamic flag, and optionally activates it.
void Function105d530(Target_105d530* a_target, std::uint32_t a_motionType, Object_105d530* a_object, bool a_activate)
{
    Body_105d530* body = nullptr;
    if (a_object) {
        body = IsKindOf_105d530(a_object->GetRTTI(), &g_rtti_3337678) ? static_cast<Body_105d530*>(a_object) : nullptr;
    }
    if (!body) {
        body = a_target->GetBody_2fa190();
        if (!body) {
            return;
        }
    }

    const std::uint32_t currentMotion = body->GetMotionType();
    if (currentMotion == a_motionType) {
        return;
    }
    if (a_motionType == 1 && IsDynamic_105a590(currentMotion)) {
        return;
    }
    if (!body->SetMotionType_10586b0(a_motionType)) {
        return;
    }

    if (IsDynamic_105a590(body->GetMotionType())) {
        a_target->flags18 |= 0x8;
    } else {
        a_target->flags18 &= ~0x8;
    }

    if (a_activate && IsDynamic_105a590(body->GetMotionType())) {
        body->Activate_1058cd0(true);
    }
}
