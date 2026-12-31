// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c1540 bhkBlendController::LoadBinary
// CI hash: 0x10c1540 ?LoadBinary@bhkBlendController@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkBlendController_10c1540.h"

// The keys of older files are read and thrown away.
void bhkBlendController::LoadBinary(NiStream& a_stream)
{
    AutoMemContext context(0x3F);
    NiTimeController::LoadBinary(a_stream);
    std::uint32_t numKeys;
    ReadFromStream(a_stream, numKeys);
    for (std::uint32_t i = 0; i < numKeys; i++) {
        OldKey key;
        ReadBytes(a_stream, &key, sizeof(key));
    }
}
