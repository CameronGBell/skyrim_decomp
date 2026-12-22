// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape, BSGeometry: EXE_RTTI
// type, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk151: GUESS(low)
// CreateObject, CreateStreamObject: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
// a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// NiAVObject and NiObjectNET, between the two in the image's type information, are left out: nothing here needs them.
class BSGeometry : public NiObject
{
public:
    BSGeometry();  // callee at 0xefc4b0

    std::uint8_t unk10[0x140];  // 010
    std::uint8_t type;          // 150
    std::uint8_t unk151[0x7];   // 151
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// A triangle mesh.
class BSTriShape : public BSGeometry
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without triangles and records the geometry type.
    BSTriShape() :
        triangleCount(0),
        vertexCount(0)
    {
        type = 3;
    }

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "the allocation size both factories request");
