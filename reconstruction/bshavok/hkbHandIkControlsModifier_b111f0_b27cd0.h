// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, via the included headers, community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// hkbHandIkControlsModifier_b111f0, unk50, CopyHands, a_output: declared and labelled in hkbHandIkControlsModifier_b111f0.h
// hkbGeneratorOutput, Track_aeb9c0, GetHeaders, tracks, data: declared and labelled in hkbGeneratorOutput_aeb9c0.h
// hkVector4_11234f0, quad: declared and labelled in FreeFunction_11234f0.h
// HandControl_b27cd0, position, unk10, unk20, unk30, weight, unk3C, unk40, unk44, unk48, unk4C, flag50, unk51: GUESS(low) STANDIN
// HandEntry_b27cd0, control, index, enabled, count, i, first, second, primary, secondary: GUESS(low)
#pragma once

#include "hkbHandIkControlsModifier_b111f0.h"
#include "hkbGeneratorOutput_aeb9c0.h"
#include "FreeFunction_11234f0.h"

struct HandControl_b27cd0
{
    hkVector4_11234f0 position;
    hkVector4_11234f0 unk10;
    hkVector4_11234f0 unk20;
    void* unk30;
    float weight;
    float unk3C;
    float unk40;
    float unk44;
    float unk48;
    float unk4C;
    bool flag50;
    bool unk51;
};

struct HandEntry_b27cd0
{
    HandControl_b27cd0 control;
    int index;
    bool enabled;
};
static_assert(sizeof(HandEntry_b27cd0) == 0x70, "hand entry size");
