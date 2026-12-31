// Source exposure: mixed (pinned image listing and RTTI, 2013 map, CommonLibSSE-NG declarations and FNV and F3 sibling code via FreeFunction_1d6d50.h).
// Code origin: unwit1 (#3800) adapted the accessor from its twin at 0x1d6d50 using the pinned image listing.
// Adapted bodies: QAttachMap from QDestructibleObjects. FreeFunction_1d6d50.h credits the included NiTMap constructor and destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2fb710 QAttachMap
// CI hash: 0x2fb710 ?QAttachMap@@YAAEAV?$NiTMap@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$05@@@@V1@@@XZ
#include "FreeFunction_2fb710.h"

// The memory context in which the map is made; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext2fb710 = 0x67;

// Returns the map from reference handles to reference handles, creating it on first use.
// guess: inline, since the 2013 map gives it a flag that inline functions have there; extern makes the compiler keep a copy.
extern inline NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50>& QAttachMap()
{
    AutoMemContext context(kMemoryContext2fb710);
    static NiTMap<ReferenceHandle1d6d50, ReferenceHandle1d6d50> AttachMap;
    return AttachMap;
}
