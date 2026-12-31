// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController, NiTimeController: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiTimeController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size: GUESS(low)
// NiLookAtController::unk48, ::unk50, kFlag40: GUESS(low); offset and value placeholders for a 16-bit word and a pointer that start empty, and one controller flag the constructor clears
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiTimeController_ef7cf0.h"

// The controller flag the constructor clears.
constexpr std::uint16_t kFlag40 = 0x40;

class NiLookAtController : public NiTimeController
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiLookAtController()
    {
        unk50 = nullptr;
        unk48 = 0;
        flags &= ~kFlag40;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::uint16_t unk48;  // 48
    void* unk50;         // 50
};
static_assert(sizeof(NiLookAtController) == 0x58, "the allocation size both factories request");
