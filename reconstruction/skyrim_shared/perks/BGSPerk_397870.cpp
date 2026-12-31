// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x397870 BGSPerk::ApplyEntryPoints
// CI hash: 0x397870 ?ApplyEntryPoints@BGSPerk@@QEAAXPEAVActor@@E@Z
// Adapted bodies: none
#include "BGSPerk_397870.h"

// Applies the entry points of one rank to an actor.
void BGSPerk::ApplyEntryPoints(Actor* a_owner, std::uint8_t a_rank)
{
    ApplyPerkEntryPointsVisitor visitor{ a_owner, a_rank };
    perkEntries.ForEach(visitor);
}
