// Source exposure: mixed (the pinned image listing, CrashLogger PDB hints, community declarations and sibling code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4d710 hkpRigidBody::UpdateShape
// Adapted bodies: none.
#include "hkpRigidBody_b4d710.h"

// guess: mark the cached lower bound greater than the upper bound.
inline void InvalidateBounds(VertexIndexBuffer& a_buffer)
{
    a_buffer.state = 1;
    a_buffer.unk10 = 0;
}

// Queue a change while locked. Otherwise update the shape and reset the buffer.
int hkpRigidBody::UpdateShape(hkpShapeModifier* a_modifier)
{
    if (world && world->criticalOperationsLockCount) {
        UpdateShapeOperation operation;
        operation.type = 6;
        operation.body = this;
        operation.modifier = a_modifier;
        world->QueueOperation(operation);
        return 0;
    } else {
        if (world) {
            ++world->criticalOperationsLockCount;
        }
        hkpShape* current = shape;
        if (a_modifier) {
            a_modifier->Modify(current);
        }
        hkAabb bounds;
        RefreshShape_b4d4a0(current, bounds);
        if (world) {
            InvalidateBounds(buffer);
            if (motionType == 5) {
                FinishBuffer_b4b750();
            }
        }
        if (world) {
            world->UnlockCriticalOperations();
        }
        return 1;
    }
}
