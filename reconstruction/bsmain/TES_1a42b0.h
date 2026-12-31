// Source exposure: mixed (FNV sibling; Fallout 3 sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none in this file. The reference counting is in the included gamebryo/nimain/NiRefObject.h, the smart pointer in gamebryo/nimain/NiPointer_194880.h; both headers credit their bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, NiNode, NiAVObject, BSTriShape: EXE_RTTI
// AsNode, AsTriShape, children, flags, kHidden, triangleCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::CountTriangles, includeHidden, total, gap10, gapF8, childCapacity, childCount, gap18, gap110: GUESS(low)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiRefObject: EXE_RTTI; through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiObject.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

class NiNode;
class BSTriShape;

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kHidden = 0x1;

    std::uint8_t  gap10[0xE4];
    // F4
    std::uint32_t flags;
    std::uint8_t  gapF8[0x18];
};
static_assert(0xF4 == offsetof(NiAVObject, flags), "scene object flags");
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t  gap110;
    // 118
    NiAVObject**   children;
    // 120
    std::uint16_t  childCapacity;
    // 122
    std::uint16_t  childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "child count of a node");

class BSTriShape : public NiAVObject
{
public:
    std::uint8_t  gap110[0x48];
    // 158
    std::uint16_t triangleCount;
};
static_assert(0x158 == offsetof(BSTriShape, triangleCount), "triangle count of a shape");

class TES
{
public:
    // Guess: counts the triangles of the shapes below a node, leaving out hidden ones unless asked.
    std::int32_t CountTriangles(NiNode* node, bool includeHidden);
};
