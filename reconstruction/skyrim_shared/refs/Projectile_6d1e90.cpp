// Source exposure: mixed (the public Fallout 4 sibling decompilation (a name); labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d1e90 Projectile::RemoveImpacts
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:457 (name only)
#include "Projectile_6d1e90.h"

// Deletes the recorded hits and marks them as not processed.
void Projectile::RemoveImpacts()
{
    while (!impacts.IsEmpty()) {
        ImpactData* const impact = impacts.GetHead();
        delete impact;
        impacts.RemoveHead(nullptr, nullptr);
    }
    flags &= ~kProcessedImpacts;
}
