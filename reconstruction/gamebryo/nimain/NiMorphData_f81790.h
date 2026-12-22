// Source exposure: mixed (the pinned image listing and its run-time type information; sibling symbol-file names; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMorphData: EXE_RTTI
// MorphTarget, m_uiNumTargets, m_uiNumVertsPerTarget, m_aMorphTargets, m_bRelativeTargets: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// The target shapes of a geometry morph.
class NiMorphData : public NiObject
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
    NiMorphData() :
        m_uiNumTargets(0),
        m_uiNumVertsPerTarget(0),
        m_aMorphTargets(nullptr),
        m_bRelativeTargets(false)
    {
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    struct MorphTarget;

    std::uint32_t m_uiNumTargets;         // 10
    std::uint32_t m_uiNumVertsPerTarget;  // 14
    MorphTarget*  m_aMorphTargets;        // 18
    bool          m_bRelativeTargets;     // 20
};
static_assert(sizeof(NiMorphData) == 0x28, "the allocation size both factories request");
