// Source exposure: mixed (community declarations; the pinned image listing; the f3_decomp sibling named only by a similarity report, not opened; a function name from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xf649d0 NiPathInterpolator::LinkObject
// CI hash: 0xf649d0 ?LinkObject@NiPathInterpolator@@UEAAXAEAVNiStream@@@Z
#include "NiPathInterpolator_f649d0.h"

// Resolves the path and percent data links, then caches the path lengths and the maximum curvature.
void NiPathInterpolator::LinkObject(NiStream& a_stream)
{
    NiKeyBasedInterpolator::LinkObject(a_stream);
    pathData = static_cast<NiPosData*>(a_stream.GetObjectFromLinkID());
    percentData = static_cast<NiFloatData*>(a_stream.GetObjectFromLinkID());
    std::uint16_t updated = flags | 1;
    flags = updated;
    if (TestBit(updated, 4)) {
        Functionf66a40();
    }
    NiPosData* data = pathData._ptr;
    if (data) {
        std::uint32_t count = data->keyCount;
        void* keyArray = data->keys;
        if (count != 0) {
            float (*routine)(void*, std::uint32_t) = g_posKeyCurvatureTable331df50[data->keyType];
            maxCurvature = routine(keyArray, count);
        }
    }
}
