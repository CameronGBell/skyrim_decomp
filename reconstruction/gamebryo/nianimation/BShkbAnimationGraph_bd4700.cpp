// Source exposure: binary-analysis (pinned local image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbd4700 BShkbAnimationGraph_bd4700::Functionbd4700
// Adapted bodies: none
// CI hash: 0xbd4700 ?Functionbd4700@BShkbAnimationGraph_bd4700@@QEAAX_N@Z
#include "BShkbAnimationGraph_bd4700.h"

// Update the collision flags on ragdoll bodies and reset both blend weights.
void BShkbAnimationGraph_bd4700::Functionbd4700(bool enabled)
{
    if (!Ragdoll()) {
        return;
    }
    const float value = enabled ? 0.0f : 1.0f;
    auto ragdoll = Ragdoll();
    for (int i = 0; i < ragdoll->count; ++i) {
        auto object = Collisionbd4700::AsCollision(GetHavokProperty(ragdoll->Body(i), 2).data);
        if (object) {
            object->flags = !enabled ? object->flags | 0x80 : object->flags & ~0x80;
            if (auto blend = object->GetBlend()) {
                blend->second = value;
                blend->first = value;
            }
        }
    }
}
