// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0x3bbf50 TESNPC::ClearData
#include "TESNPC_3bbf50.h"

// Frees what the character owns: head data, own sounds, relationships, tint layers and its own face data.
void TESNPC::ClearData()
{
    if (headRelatedData) {
        delete headRelatedData;
        headRelatedData = nullptr;
    }
    Function3c5850();
    if (TestFlagBit(actorBaseFlags, kUsesTemplate)) {
        delete creatureSounds;
        creatureSounds = nullptr;
    }
    if (relationships) {
        delete relationships;
        relationships = nullptr;
    }
    Function3c14a0();
    DeleteTintLayers();
    if (faceData != &g_defaultFaceData209c9d0) {
        delete faceData;
        faceData = &g_defaultFaceData209c9d0;
    }
}
