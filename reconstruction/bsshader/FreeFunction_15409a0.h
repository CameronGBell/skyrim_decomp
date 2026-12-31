// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Function15409a0, Helper1540780: GUESS(low); the names of the merged caller unmapped/support/FreeFunction_1540780.h
// NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_x, a_y, ComputeConstants15409a0, inverseSize, unk08, unk0C, usedWidth, usedHeight, unk18, unk1C, a_helper, a_source, a_target, a_dynamicResolution: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_1008c40.h"
#include "bsshader/State_ea270.h"
#include "unmapped/support/FreeFunction_1015570.h"

class Helper1540780;

// A pair of floats.
struct NiPoint2
{
    // Leaves the values as they are.
    NiPoint2() {}
    // Takes the two values.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};

// The constants of a compute pass over the used part of a render target.
struct ComputeConstants15409a0
{
    NiPoint2 inverseSize;    // 00
    float unk08;             // 08
    float unk0C;             // 0C
    float usedWidth;         // 10
    float usedHeight;        // 14
    float unk18;             // 18
    float unk1C;             // 1C
};
static_assert(sizeof(ComputeConstants15409a0) == 0x20, "ComputeConstants15409a0 size");

// Sets the constants of the pass.
void Function15409a0(Helper1540780* a_helper, std::int32_t a_source, std::int32_t a_target, bool a_dynamicResolution);  // compared: 0x15409a0
