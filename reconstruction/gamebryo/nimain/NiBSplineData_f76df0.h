// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineData: EXE_RTTI
// unk10, unk18, unk20, unk24: GUESS(low)
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// The control points B-spline interpolators share.
class NiBSplineData : public NiObject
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
    NiBSplineData() :
        unk10(nullptr),
        unk18(nullptr),
        unk20(0),
        unk24(0)
    {
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    float*        unk10;  // 10
    std::int16_t* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(NiBSplineData) == 0x28, "the allocation size both factories request");
