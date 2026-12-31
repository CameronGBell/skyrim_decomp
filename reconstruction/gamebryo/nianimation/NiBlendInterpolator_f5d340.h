// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// IsEqual (the NiObject slot), _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// BlendEntry, BlendEntry::IsEqual, blendSource, blendWeight, normalizedWeight, rank, easeTimer, updateTime: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_194880.h"

class NiInterpolator : public NiObject
{
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    // One blended source: the blendSource with its weights and rank.
    struct BlendEntry
    {
        // Same source and the same blend settings; the last update time is not compared.
        bool IsEqual(BlendEntry& other);

        // 00
        NiPointer<NiInterpolator> blendSource;
        // 08
        float blendWeight;
        // 0C
        float normalizedWeight;
        // 10
        std::int8_t rank;
        // 14
        float easeTimer;
        // 18
        float updateTime;
    };
    static_assert(0x20 == sizeof(BlendEntry), "one blend source takes 32 bytes");
};
