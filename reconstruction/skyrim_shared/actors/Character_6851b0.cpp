// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6851b0 Character::Function6851b0
// Adapted bodies: none
#include "Character_6851b0.h"

float Character::Function6851b0()
{
    float result = 0.0f;
    BSScrapArray<void*> array(32);
    if (Function684f20(array)) {
        result = Function685290(reinterpret_cast<const ActorRow685290*>(&array), g_float20b6c40);
    }
    return result;
}
