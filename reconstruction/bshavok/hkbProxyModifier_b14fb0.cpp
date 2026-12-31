// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb14fb0 hkbProxyModifier::modify
// CI hash: 0xb14fb0 ?modify@hkbProxyModifier@@UEAAXAEBUhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none.
#include "hkbProxyModifier_b14fb0.h"

// Moves the character proxy by the motion of the pose and checks whether it stands on something.
void hkbProxyModifier::modify(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    if (timestep <= 0.0f) {
        return;
    }
    a_context.GetWorld()->MarkForWrite();
    hkVector4 velocity;
    if (isEnabled) {
        if (wasEnabled) {
            ComputeVelocity(a_context, a_output.tracks->GetWorldFromModel(), velocity);
            Integrate(a_context, velocity);
            SetPosition(a_context, a_output.tracks->GetWorldFromModel());
            if (!unkE2) {
                SetRotation(a_context, a_output.tracks->GetWorldFromModel());
            }
        } else {
            proxy->SetPosition(a_output.tracks->GetWorldFromModel().translation);
            velocity.setZero();
            proxy->SetLinearVelocity(velocity);
        }
    }
    wasEnabled = isEnabled;
    timestep = 0.0f;
    hkpSurfaceInfo info;
    // RULE-EXCEPTION: R30, the bytes give one vector for the velocity and, from here on, for the direction down.
    SetNegated(velocity, a_context.GetUp());
    proxy->CheckSupport(velocity, info);
    a_context.GetWorld()->UnmarkForWrite();
    isSupported = info.state == hkpSurfaceInfo::kSupported;
}
