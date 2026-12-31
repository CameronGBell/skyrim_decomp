// Source exposure: mixed (pinned image listing and RTTI, 2013 map, CommonLibSSE-NG declarations and FNV and F3 sibling code via FreeFunction_1d6d50.h).
// Code origin: unwit1 (#3800) adapted the accessor from its twin at 0x1d6d50 using the pinned image listing.
// Adapted bodies: QTextureTracker from QDestructibleObjects. FreeFunction_1d6d50.h credits the included NiTMap constructor and destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2165f0 QTextureTracker
// CI hash: 0x2165f0 ?QTextureTracker@@YAAEAV?$NiTMap@PEAVNiTexture@@_N@@XZ
#include "FreeFunction_2165f0.h"

// The memory context in which the map is made; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext2165f0 = 0x59;

// Returns the map with the flag kept for each texture. The first call makes the map.
// guess: inline, since the 2013 map gives it a flag that inline functions have there; extern makes the compiler keep a copy.
extern inline NiTMap<NiTexture*, bool>& QTextureTracker()
{
    AutoMemContext context(kMemoryContext2165f0);
    static NiTMap<NiTexture*, bool> TextureTracker;
    return TextureTracker;
}
