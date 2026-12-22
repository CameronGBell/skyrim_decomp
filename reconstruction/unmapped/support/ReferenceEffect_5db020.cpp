// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5db020 ReferenceEffect::ctor_14055BB00
// CI hash: 0x5db020 ??0ReferenceEffect@@QEAA@PEAVReferenceEffectController@@@Z
// Adapted bodies: none
#include "ReferenceEffect_5db020.h"

// Constructs a reference effect from its controller, binding target and optional aim handles and parent cell.
ReferenceEffect::ReferenceEffect(ReferenceEffectController* a_controller)
    : ReferenceEffectBase(nullptr, 0.0f)
    , controller(a_controller)
    , target(0U)
    , aimAtTarget(g_invalidRefHandle)
    , finished(false)
    , ownController(false)
{
    ReferenceEffectTarget* tgt = a_controller->GetTarget();
    target = MakeRefHandle(tgt);
    if (tgt != nullptr) {
        cell = tgt->parentCell;
    }
    if (a_controller->HasAimTarget()) {
        aimAtTarget = MakeRefHandle(a_controller->GetAimTarget());
    }
    lifetime = 3.402823466e+38f;
}
