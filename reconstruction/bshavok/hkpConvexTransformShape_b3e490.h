// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included header; the public New Vegas sibling decompilation).
// Code origin: adapted from the cited sibling bodies (CC0-1.0) to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp:78, src/havok/physics/collide/shape/misc/transform/hkptransformshape.cpp:59 (CC0-1.0)
// hkpShape, hkpConvexTransformShape, hkpConvexTranslateShape, hkpTransformShape: EXE_RTTI STANDIN; partial views, the classes between them and hkpShape are left out
// CalcSizeForSpu, a_input, a_spuBufferSizeLeft, childShape, childShapeSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); written there with an m_ prefix or without a_
// Slot01, Slot02, Slot03, Slot04, Slot05, unk08, unk10, unk18, unk20, unk28, CalcSizeForSpuInput, transform, translation, rotation: GUESS(low)
// childShapeSize is written by a const method; the sibling casts the const away, here it is mutable
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

struct CalcSizeForSpuInput;

// Partial view of a Havok shape up to the slot that these functions call.
class hkpShape
{
public:
    virtual ~hkpShape();                                                                            // 00
    virtual void Slot01();                                                                          // 01
    virtual void Slot02();                                                                          // 02
    virtual void Slot03();                                                                          // 03
    virtual void Slot04();                                                                          // 04
    virtual void Slot05();                                                                          // 05
    virtual int  CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const;  // 06

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// A convex shape placed by a transform.
class hkpConvexTransformShape : public hkpShape
{
public:
    int CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const override;  // compared: 0xb3e490

    std::uint64_t   unk20;           // 20
    std::uint64_t   unk28;           // 28
    const hkpShape* childShape;      // 30
    mutable int     childShapeSize;  // 38
    hkVector4       transform[4];    // 40
};
static_assert(offsetof(hkpConvexTransformShape, childShape) == 0x30, "hkpConvexTransformShape::childShape offset");
static_assert(sizeof(hkpConvexTransformShape) == 0x80, "hkpConvexTransformShape size");

// A convex shape moved by a constant offset.
class hkpConvexTranslateShape : public hkpShape
{
public:
    int CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const override;  // compared: 0xb42640

    std::uint64_t   unk20;           // 20
    std::uint64_t   unk28;           // 28
    const hkpShape* childShape;      // 30
    mutable int     childShapeSize;  // 38
    hkVector4       translation;     // 40
};
static_assert(sizeof(hkpConvexTranslateShape) == 0x50, "hkpConvexTranslateShape size");

// Any shape placed by a transform.
class hkpTransformShape : public hkpShape
{
public:
    int CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const override;  // compared: 0xb46c50

    std::uint64_t   unk20;           // 20
    const hkpShape* childShape;      // 28
    mutable int     childShapeSize;  // 30
    hkVector4       rotation;        // 40
    hkVector4       transform[4];    // 50
};
static_assert(offsetof(hkpTransformShape, childShapeSize) == 0x30, "hkpTransformShape::childShapeSize offset");
static_assert(sizeof(hkpTransformShape) == 0x90, "hkpTransformShape size");
