// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bbd80 TESNPC::InitializeData
// Adapted bodies: none.
#include "TESNPC_3bbd80.h"

// Restore default body dimensions, skills, name and appearance for an NPC.
void TESNPC::InitializeData()
{
    height = 1.0f;
    weight = 50.0f;
    if (head) {
        delete head;
        head = nullptr;
    }
    style = nullptr;
    voice = nullptr;
    face = nullptr;
    for (unsigned i = 0; i < 18; ++i) {
        skills[i] = 5;
        offsets[i] = 0;
    }
    options = 0;
    enabled = true;
    TESNPC_Reset();
    data1E8 = nullptr;
    data1F0 = nullptr;
    visible = true;
    data200 = nullptr;
    count = 0;
    data218 = nullptr;
    data220 = nullptr;
    data228 = nullptr;
    data230 = nullptr;

    static const TESNPC_Name emptyName(TESNPC_Empty);
    name.TESNPC_Copy(emptyName);
    tint[0] = 0;
    tint[1] = 0;
    shade = 0;
    if (appearance != &TESNPC_DefaultAppearance) {
        delete appearance;
        appearance = &TESNPC_DefaultAppearance;
    }
    data260 = nullptr;
}
