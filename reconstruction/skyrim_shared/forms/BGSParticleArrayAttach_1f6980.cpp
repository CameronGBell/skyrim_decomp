// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f6980 BGSParticleArrayAttach::Init
// Adapted bodies: BGSParticleArrayAttach::Init from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_1_f4.cpp:357; ParseTokens in the header from src/f4staging/f4blk_140170000_2_f4.cpp:308 there (CC0-1.0)
#include "BGSParticleArrayAttach_1f6980.h"

// Rebuilds the list of the names that particle arrays are not attached to from the game setting.
void BGSParticleArrayAttach::Init()
{
    ParseTokens(g_sParticleArrayAttachExcludeList2079180.data.s, g_separators17fca00, g_targets21a3d88, false);
}
