// Source exposure: mixed (the pinned image listing and its run-time type information; sibling symbol-file names; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiTargetTreadTransfController, NiInterpController: EXE_RTTI
// BSBlendTreadTransfInterpolator, BlendInterpsA: SYMBOLS(fo4-pdb)
// unk10, unk50, unk58, unk60: GUESS(low)
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

struct BSBlendTreadTransfInterpolator;

// NiTimeController, between the two in the image's type information, is left out: nothing here needs it.
class NiInterpController : public NiObject
{
public:
    NiInterpController();

    std::uint8_t unk10[0x38];  // 10
};

// Drives the tread transforms of several targets.
class BSMultiTargetTreadTransfController : public NiInterpController
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts empty.
    BSMultiTargetTreadTransfController() :
        BlendInterpsA(nullptr),
        unk50(0),
        unk58(nullptr),
        unk60(0)
    {
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    BSBlendTreadTransfInterpolator* BlendInterpsA;  // 48
    std::uint16_t                   unk50;          // 50
    void*                                  unk58;          // 58
    std::uint16_t                          unk60;          // 60
};
static_assert(sizeof(BSMultiTargetTreadTransfController) == 0x68, "the allocation size both factories request");
