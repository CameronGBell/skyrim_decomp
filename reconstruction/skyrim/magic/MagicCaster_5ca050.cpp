// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ca050 MagicCaster_5ca050::~MagicCaster_5ca050
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x5ca050 ??1MagicCaster_5ca050@@UEAA@XZ
// Adapted bodies: none
#include "MagicCaster_5ca050.h"

// Lets go of the sounds that are still valid; the array releases its storage itself.
MagicCaster_5ca050::~MagicCaster_5ca050()
{
    for (std::int32_t i = 0; i <= kLastSound; ++i) {
        if (sounds[i].IsValid()) {
            sounds[i].Functioncc9dd0();
        }
    }
}
