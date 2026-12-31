// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb4d590 RigidBody_b4d590::SetShape
// CI hash: 0xb4d590 ?SetShape@RigidBody_b4d590@@QEAAHPEAX@Z
#include "RigidBody_b4d590.h"

// Replaces the rigid body's collision shape, deferring the operation when the world is locked.
std::int32_t RigidBody_b4d590::SetShape(void* a_shape)
{
    if (world && world->lockCount != 0) {
        SetShapeCmd_b4d590 cmd;
        cmd.type = 5;
        cmd.body = this;
        cmd.shape = a_shape;
        QueueWorldCmd_b5c280(world, &cmd);
        return 0;
    } else {
        if (world) {
            ++world->lockCount;
            RemoveFromWorld_b5ded0(world, this);
        }

        void* oldShape = shape;
        shape = a_shape;
        AddRef_aa26b0(a_shape);
        if (oldShape) {
            RemoveRef_aa2770(oldShape);
        }

        Aabb_b4d590 aabb;
        UpdateShape_b4d4a0(this, a_shape, &aabb);
        if (oldShape) {
            if (3.40282e38f != unk88) {
                unk88 = -1.0f;
            }
        }

        if (unk88 <= 0.0f) {
            ComputeRadius_b4df70(&shape, unk88, &aabb);
        }

        if (world) {
            NotifyShape_b4b670(this, world, a_shape);
        }
        if (world) {
            FireWorldListeners_b6a2c0(world, this);
        }
        FireEntityListeners_b68360(this);

        if (world) {
            AddBackToWorld_b5dd20(world, this);
            world->Unlock();
        }

        return 1;
    }
}
