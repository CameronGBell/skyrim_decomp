// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcd150 BShkbAnimationGraph_bcd150::ResetInterpolation
// Adapted bodies: none
// CI hash: 0xbcd150 ?ResetInterpolation@BShkbAnimationGraph_bcd150@@QEAAXXZ
#include "BShkbAnimationGraph_bcd150.h"

// Invalidate both interpolation samples and reset the third track in each buffer.
void BShkbAnimationGraph_bcd150::ResetInterpolation()
{
    interpolationTimeOffsets[0] = -FLT_MAX;
    interpolationTimeOffsets[1] = -FLT_MAX;
    interpolationAmounts[0] = 0.0f;
    interpolationAmounts[1] = 0.0f;
    if (generatorOutputs[0] && generatorOutputs[1]) {
        auto output0 = generatorOutputs[0];
        for (int i = 0; i < output0->block->count; ++i) {
            output0->ResetTrack(i);
        }
        generatorOutputs[0]->block->tracks[2].size = 0;
        auto output1 = generatorOutputs[1];
        for (int i = 0; i < output1->block->count; ++i) {
            output1->ResetTrack(i);
        }
        generatorOutputs[1]->block->tracks[2].size = 0;
    }
}
