// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpExtendedMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// CalcSizeForSpuInput, Unk01, Unk02, Unk03, Unk04, Unk05, CalcSizeForSpu, ShapesSubpart, unk00, childShapes, numChildShapes, Offset, unk34, offsetKind, unk020, shapesSubparts: GUESS(low); offsets and sizes are from the listing
// Shape: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpExtendedMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct CalcSizeForSpuInput;

class Shape : public hkpShape
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;
};

struct ShapesSubpart
{
    enum Offset : std::uint32_t
    {
        kOffsetNone = 0,
        kOffsetTranslation = 1,
        kOffsetMask = 0xC0FFFFFF
    };

    std::uint8_t  unk00[0x28];     // 00
    Shape**       childShapes;     // 28
    std::int32_t  numChildShapes;  // 30
    std::uint8_t  unk34[0x28];     // 34
    std::uint32_t offsetKind;      // 5C
};

class hkpExtendedMeshShape : public hkpShape
{
public:
    std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;

    std::uint8_t           unk020[0xF0];    // 020
    hkArray<ShapesSubpart> shapesSubparts;  // 110
};
