// Source exposure: mixed (the pinned image listing; through the included header: sibling sources, community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator_f63730: STANDIN GUESS(low); the class NiTransformInterpolator, of which merged headers have other views
// NiKeyBasedInterpolator, NiTransformData: EXE_RTTI STANDIN; partial views
// transformValue, transformData: GUESS(low); as in the merged NiTransformInterpolator_f637d0.h
// lastTranslateIndex, lastRotateIndex, lastScaleIndex: GUESS(low); after the last-index members of the merged NiTransformInterpolator_f63370.h
// unk46, a_data: GUESS(low)
// NiInterpolator, NiQuatTransform: from gamebryo/nianimation/NiTransformController_f69760.h, labelled there; NiPointer: from gamebryo/nimain/NiPointer_1ff8e0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiTransformController_f69760.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"

// An interpolator that reads its values from keys.
class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    NiKeyBasedInterpolator();  // callee at 0xf6e9c0
};

// The keys of a transform.
class NiTransformData : public NiObject
{
};

// Interpolates a translation, a rotation and a scale. Partial view: slots are left out.
class NiTransformInterpolator_f63730 : public NiKeyBasedInterpolator
{
public:
    explicit NiTransformInterpolator_f63730(NiTransformData* a_data);  // compared: 0xf63730

    NiQuatTransform            transformValue;      // 18
    NiPointer<NiTransformData> transformData;       // 38
    std::uint16_t              lastTranslateIndex;  // 40
    std::uint16_t              lastRotateIndex;     // 42
    std::uint16_t              lastScaleIndex;      // 44
    bool                       unk46;               // 46
};
static_assert(offsetof(NiTransformInterpolator_f63730, transformData) == 0x38, "NiTransformInterpolator_f63730::transformData offset");
static_assert(offsetof(NiTransformInterpolator_f63730, unk46) == 0x46, "NiTransformInterpolator_f63730::unk46 offset");
