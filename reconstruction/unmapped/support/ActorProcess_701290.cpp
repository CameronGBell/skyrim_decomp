// Exposure detail: (local target analysis and permitted name/layout references).
// Source exposure: mixed (Fallout 4 sibling resemblance, the pinned image listing, community headers, sibling symbol map and Fallout 4 symbol names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original body from the pinned image listing. An early draft read a body in a permitted sibling as a shape lead and took nothing from it (docs/cookbook-notes/701290-cached-movement-speeds-copy.md); the note does not say which file.
// Adapted bodies: none from outside; the speed copy in the header follows this project's skyrim_shared/actors/TESRace_3e6280.h
// 0x701290 ActorProcess::GetCachedMovementSpeeds
// CI hash: 0x701290 ?GetCachedMovementSpeeds@ActorProcess@@QEBA_NAEAUMaxSpeeds@Movement@@@Z

// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_7_o2.cpp:473 resembles MaxSpeeds::operator= (named by the origin check; no body taken from it; CC0-1.0)
#include "ActorProcess_701290.h"

// Copy the cached movement speeds when high process data is available.
bool ActorProcess::GetCachedMovementSpeeds(Movement::MaxSpeeds& output) const
{
    bool available = high != nullptr;
    if (high) {
        output = high->currentMovementType.defaultData;
    }
    return available;
}
