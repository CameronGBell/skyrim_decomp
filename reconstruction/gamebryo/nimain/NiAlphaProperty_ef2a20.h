// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty, NiObjectNET: EXE_RTTI
// alphaFlags, alphaThreshold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10: GUESS(low)
// CreateObject, CreateStreamObject: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
// a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// NiProperty, between the two in the image's type information, is left out: it adds no members.
class NiObjectNET : public NiObject
{
public:
    NiObjectNET();  // callee at 0xeeb940

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// How a geometry blends with what is behind it.
class NiAlphaProperty : public NiObjectNET
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with the default blend modes and no threshold.
    NiAlphaProperty() :
        alphaFlags(0xEC),
        alphaThreshold(0)
    {
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "the allocation size both factories request");
