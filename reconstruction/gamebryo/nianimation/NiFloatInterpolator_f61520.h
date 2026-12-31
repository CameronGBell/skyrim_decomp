// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers, FO4 sibling similarity reported by the origin check).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiKeyBasedInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// NiFloatInterpolator::floatValue, ::floatData, ::lastIndex, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unsetFloat: GUESS(low); a read-only float shared with the other float interpolators
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_0_f4.cpp:35 resembles the pre-existing NiFloatInterpolator::operator new (origin scan, not opened or adapted for this change, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiFloatData;

// The value a float interpolator reports before it has keys.
extern const float g_unsetFloat;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    std::uint8_t unk10[0x8];  // 10
};

class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The track loader at 0x2a8460 passes its new NiFloatData to this constructor.
    explicit NiFloatInterpolator(NiFloatData*);  // callee at 0xf615f0

    NiFloatInterpolator() :
        floatValue(g_unsetFloat),
        floatData(nullptr),
        lastIndex(0)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float floatValue;         // 18
    NiFloatData* floatData;   // 20
    std::uint32_t lastIndex;  // 28
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "the allocation size both factories request");
