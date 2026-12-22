// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3196e0 BGSCameraShot::SetTargetNode
// CI hash: 0x3196e0 ?SetTargetNode@BGSCameraShot@@QEAAXPEAUBGSCameraShotNode@@@Z
// Adapted bodies: none.
#include "BGSCameraShot_3196e0.h"

// Track the target or its position copy and retain the first qualifying ancestor.
void BGSCameraShot::SetTargetNode(BGSCameraShotNode* node)
{
    if (!node) {
        target = nullptr;
        root = nullptr;
        return;
    }

    if (directTarget()) {
        target = node;
    } else {
        char buffer[260];
        BGSCameraShotFormat(buffer, sizeof(buffer), g_BGSCameraShotFormat, node->name ? node->name : g_BGSCameraShotUnnamed);
        target = new BGSCameraShotNode(0);
// NOTE: Naming the new target assumes allocation succeeds.
        target.slot->setName(BGSCameraShotString(buffer));
        auto copy = target.slot;
        copy->translation[0] = node->translation[0];
        copy->translation[1] = node->translation[1];
        copy->translation[2] = node->translation[2];
    }

    for (auto current = node; current; current = current->parent) {
        if (current->ops->asRoot(current)) {
            root = current;
            return;
        }
    }
    root = node;
}
