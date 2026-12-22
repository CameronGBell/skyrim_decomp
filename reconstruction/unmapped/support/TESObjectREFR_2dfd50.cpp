// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dfd50 TESObjectREFR::Update3DPosition
// CI hash: 0x2dfd50 ?Update3DPosition@TESObjectREFR@@QEAAX_N@Z
// Adapted bodies: none.
#include "TESObjectREFR_2dfd50.h"

// Apply the reference transform to the loaded node and move any attached sound.
void TESObjectREFR::Update3DPosition(bool warp)
{
    RefrNode2dfd50* node;
    if (this == RefrCurrent_tls_0x5f8)
        node = RefrNode_tls_0x5f0;
    else if (loaded)
        node = loaded->node;
    else
        return;

    if (!node)
        return;

    node->position.x = position.x;
    node->position.y = position.y;
    node->position.z = position.z;
    auto actor = type == 0x3e ? this : nullptr;
    RefrMatrix2dfd50 rotation;
    const float x = actor ? 0.0f : angles.x;
    const float y = actor ? 0.0f : angles.y;
    RefrBuildRotation2dfd50(&rotation, x, y, angles.z);
    const RefrMatrix2dfd50 transform = rotation;
    node->rotation = transform;
    if (warp)
        RefrWarp2dfd50(node, true, 0);
    RefrUpdate2dfd50 update{0.0f, static_cast<unsigned>(!warp) << 13};
    RefrUpdateNode2dfd50(node, &update);
    if (ops->special(this))
        RefrNotify2dfd50(RefrManager2dfd50, node);

    if (!base)
        return;
    if (!ops->special(this)) {
        switch (base->type) {
        case 15:
        case 24:
        case 29:
        case 31:
        case 36:
            break;
        default:
            return;
        }
    }
    RefrSound2dfd50 sound{~0u, false, 0};
    RefrGetSound2dfd50(extra, &sound);
    if (RefrValid2dfd50(&sound))
        RefrMoveSound2dfd50(&sound, position.x, position.y, position.z);
}
