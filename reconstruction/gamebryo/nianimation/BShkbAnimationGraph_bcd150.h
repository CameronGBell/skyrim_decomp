// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// BShkbAnimationGraph_bcd150, Outputbcd150, Blockbcd150, Trackbcd150: STANDIN GUESS(low); graph with two output buffers, each holding tracks.
// BShkbAnimationGraph::interpolationTimeOffsets, BShkbAnimationGraph::generatorOutputs, BShkbAnimationGraph::interpolationAmounts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResetInterpolation, ResetTrack, output0, output1, size, weight, flags, count, tracks, block, i, kActive, kVariable: GUESS(low); invalidates tracks and resets interpolation data.
#pragma once
#include <cfloat>

struct Trackbcd150
{
    unsigned short unk00;
    unsigned short size; // 02
    unsigned unk04;
    float weight; // 08
    unsigned char flags; // 0C
    unsigned char unk0D[3];
};

struct Blockbcd150
{
    unsigned unk00;
    int count; // 04
    unsigned char unk08[8];
    Trackbcd150 tracks[]; // 10
};

struct Outputbcd150
{
    Blockbcd150* block;

    // Discard the track weight and clear the size only on variable tracks.
    void ResetTrack(int i)
    {
        const unsigned char kActive = 1;
        const unsigned char kVariable = 6;
        block->tracks[i].weight = 0.0f;
        block->tracks[i].flags &= ~kActive;
        if (block->tracks[i].flags & kVariable) {
            block->tracks[i].size = 0;
        }
    }
};

struct BShkbAnimationGraph_bcd150
{
    unsigned char unk00[0x1E8];
    float interpolationTimeOffsets[2]; // 1E8
    unsigned char unk1F0[0x30];
    Outputbcd150* generatorOutputs[2]; // 220
    float interpolationAmounts[2]; // 230

    void ResetInterpolation();
};
