// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x36ca70 AddEffect36ca70
// CI hash: 0x36ca70 ?AddEffect36ca70@@YAIPEAV?$BSTArray@VEffect@@VBSTArrayHeapAllocator@@@@PEAVEffectSetting@@MI@Z
// Adapted bodies: none.
#include "FreeFunction_36ca70.h"

// Appends an effect without an area.
std::uint32_t AddEffect36ca70(EffectArrayBase36ca70* a_effects, EffectSetting* a_base, float a_magnitude, std::uint32_t a_duration)
{
    return AppendEffect(*a_effects, a_base, a_magnitude, a_duration);
}
