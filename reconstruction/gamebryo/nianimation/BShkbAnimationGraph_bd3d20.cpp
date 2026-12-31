// Source exposure: binary-analysis (pinned local image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbd3d20 BShkbAnimationGraph_bd3d20::Functionbd3d20
// Adapted bodies: none
// CI hash: 0xbd3d20 ?Functionbd3d20@BShkbAnimationGraph_bd3d20@@QEAAXXZ
#include "BShkbAnimationGraph_bd3d20.h"

// Replace ragdoll bindings with compatible constraints found on their bodies.
void BShkbAnimationGraph_bd3d20::Functionbd3d20()
{
    if (!Ragdoll()) {
        return;
    }
    auto ragdoll = Ragdoll();
    for (int i = 0; i < ragdoll->bodies._size; ++i) {
        auto& body = ragdoll->bodies._data[i];
        int index = Ragdoll()->Index(body);
        if (index == -1) {
            continue;
        }
        auto current = Ragdoll()->Get(index);
        auto candidate = ragdoll->bodies._data[i];
        if (!candidate || !candidate->list || !current) {
            continue;
        }
        auto list = candidate->list;
        for (unsigned j = 0; j < list->count; ++j) {
            auto constraint = Constraintbd3d20::AsConstraint(list->items[j]);
            if (constraint && constraint->Valid() && current != constraint->binding) {
                int mapped = Ragdoll()->indices._data[i];
                if (mapped > 0) {
                    Ragdoll()->bindings._data[mapped - 1]->Release();
                    auto replacement = constraint->binding;
                    Ragdoll()->bindings._data[mapped - 1] = replacement;
                    Ragdoll()->bindings._data[mapped - 1]->Retain();
                }
            }
        }
    }
}
