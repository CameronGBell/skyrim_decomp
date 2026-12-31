// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol names through NiAVObject_1054aa0.h, including Fallout 3 and Fallout 4 sibling similarities reported in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x105d530 ChangeMotion
// Adapted bodies: none.
#include "FreeFunction_105d530.h"

// Change the motion, update the collision flag and optionally wake the body.
void ChangeMotion(bhkCollisionObject& a_collision, BodyMotionType a_type, bhkWorldObject* a_override, bool a_activate)
{
    constexpr std::uint16_t kMoving = 8;
    auto* body = CastToRigidBody(a_override);
    if (!body) {
        body = a_collision.GetRigidBody();
    }
    if (!body) {
        return;
    }

    const BodyMotionType current = ReadMotion(*body);
    if (current == a_type || (a_type == kMotionDynamic && IsMovingMotion105a590(current))) {
        return;
    }

    if (body->SetMotion_10586b0(a_type)) {
        if (IsMovingMotion105a590(ReadMotion(*body))) {
            a_collision.flags |= kMoving;
        } else {
            a_collision.flags &= ~kMoving;
        }
        if (a_activate && IsMovingMotion105a590(ReadMotion(*body))) {
            body->setActivated(true);
        }
    }
}
