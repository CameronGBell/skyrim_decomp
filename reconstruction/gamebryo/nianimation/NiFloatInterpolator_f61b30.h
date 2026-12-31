// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: reconstruction using cited declarations and stand-in layouts; see Adapted bodies.
// Adapted bodies: NiPointer::~NiPointer, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatInterpolator, NiKeyBasedInterpolator, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiRefObject, DeleteThis, DecRef, refCount, ptr, unk08, unk18, data, unk28: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>
#include "NiRefObject_f61b30.h"

class NiFloatData : public NiRefObject
{
};

class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    NiFloatInterpolator();

    std::uint64_t          unk18;  // 18
    NiPointer<NiFloatData> data;   // 20
    std::uint64_t          unk28;  // 28
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");
