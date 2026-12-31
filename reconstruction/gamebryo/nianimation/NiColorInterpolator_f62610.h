// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiColorInterpolator::colorValue, ::colorData, ::lastIndex, NiColorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiKeyBasedInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// g_unsetColor: GUESS(low); a read-only colour shared with NiBlendColorInterpolator
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "generated/crashlogger_pdb/types/NiColorA.h"

class NiColorData;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    std::uint8_t unk10[0x8];  // 10
};

// The value a colour interpolator reports before it has keys.
extern const NiColorA g_unsetColor;

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The track loader at 0x2a8740 passes its new NiColorData to this constructor.
    explicit NiColorInterpolator(NiColorData*);  // callee at 0xf626e0

    NiColorInterpolator() :
        colorValue(g_unsetColor),
        colorData(nullptr),
        lastIndex(0)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiColorA colorValue;      // 18
    NiColorData* colorData;   // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "the allocation size both factories request");
