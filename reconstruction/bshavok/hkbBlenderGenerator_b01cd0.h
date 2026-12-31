// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and layouts, and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlenderGenerator, isValid: from bshavok/hkbBlenderGenerator_b02f20.h, labelled there
// BlenderGeneratorChildb01cd0: GUESS(low) STANDIN; the part of hkbBlenderGeneratorChild that the function reads, whose merged headers bring another hkbGenerator
// generator, weight, worldFromModelWeight: OBSERVED; the member names in the image's reflection data
// unk00, unk38: GUESS(low)
// kFlagParametricBlend: GUESS(medium); the bit that switches the check off which the message calls the one for non parametric blends
// g_noChildError19e41f0, g_missingChildError19e4218, g_motionWeightError19e4240, g_blendWeightError19e4270: GUESS(low) STANDIN; the messages, named after what they say
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBlenderGenerator_b02f20.h"

// One generator of the blend with its two weights.
struct BlenderGeneratorChildb01cd0
{
    std::uint8_t  unk00[0x30];           // 00
    hkbGenerator* generator;             // 30
    std::uint64_t unk38;                 // 38
    float         weight;                // 40
    float         worldFromModelWeight;  // 44
};
static_assert(offsetof(BlenderGeneratorChildb01cd0, generator) == 0x30, "generator offset");
static_assert(offsetof(BlenderGeneratorChildb01cd0, worldFromModelWeight) == 0x44, "worldFromModelWeight offset");

// guess: the bit of hkbBlenderGenerator::flags for a blend whose weights come from the blend parameter.
constexpr std::int16_t kFlagParametricBlend = 0x10;

extern const char g_noChildError19e41f0[];
extern const char g_missingChildError19e4218[];
extern const char g_motionWeightError19e4240[];
extern const char g_blendWeightError19e4270[];
