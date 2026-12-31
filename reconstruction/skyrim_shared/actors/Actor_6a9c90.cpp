// Source exposure: mixed (community declarations via the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a9c90 Actor::Function6a9c90
// Adapted bodies: none.
#include "Actor_6a9c90.h"

void Actor::Function6a9c90(const std::uint32_t& a_targetHandle, const KeepOffsetVec3& a_offset, const KeepOffsetVec3& a_angleOffset, float a_catchUpRadius, float a_followRadius)
{
    const BSTSmartPointer<MovementControllerNPC_6a9c90> controller(movementController);
    if (controller) {
        controller->Function7983e0(true);
        MovementGate* gate = controller->FunctionSlot03(g_keepOffsetKey324fe48);
        if (gate) {
            KeepOffsetData_7a8460 data;
            data.targetHandle = a_targetHandle;
            data.targetOffset.x = a_offset.x;
            data.targetOffset.y = a_offset.y;
            data.targetOffset.z = a_offset.z;
            data.targetAngle.x = a_angleOffset.x;
            data.targetAngle.y = a_angleOffset.y;
            data.targetAngle.z = a_angleOffset.z;
            data.catchUpRadius = a_catchUpRadius;
            data.followRadius = a_followRadius;
            gate->FunctionSlot01(data);
        }
    }
}
