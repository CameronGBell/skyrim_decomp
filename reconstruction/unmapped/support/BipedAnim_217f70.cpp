// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x217f70 BipedAnim::Function217f70
// Adapted bodies: none
#include "BipedAnim_217f70.h"

void BipedAnim::Function217f70(NiAVObject* part)
{
    if (!part) {
        return;
    }
    part->MarkCollisionObjectsSyncOnUpdateRecursive(true, true);
    if (part->parent) {
        RemoveDecals(part);
    }
    g_itemReleaser219e570->Function785040(OwnerHandle());
    g_shadowSceneNode20d68b0->DetachAlwaysRenderChild(part, true, true);
    if (part->parent) {
        part->parent->DetachChild2(part);
    }
}
