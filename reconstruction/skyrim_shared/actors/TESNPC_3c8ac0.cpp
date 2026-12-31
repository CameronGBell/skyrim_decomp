// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0x3c8ac0 TESNPC::Function3c8ac0
#include "TESNPC_3c8ac0.h"

// guess: tint layers are not needed once the head comes from a ready-made file; presets of the face editor keep theirs.
void TESNPC::Function3c8ac0()
{
    if (!TestFlagBit(actorBaseFlags, kIsChargenFacePreset) && g_bUseFaceGenPreprocessedHeads.data.b) {
        DeleteTintLayers();
    }
}
