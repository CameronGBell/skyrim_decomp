// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxConstShapeWithStyles, GFxConstShapeWithStyles::GFxConstShapeWithStyles: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxConstShapeWithStyles::~GFxConstShapeWithStyles, pathData, fillStyles, lineStyles, fillStylesCount, lineStylesCount, percent, shapeBounds: GUESS(low); the names follow the sibling classes in GFxConstShapeNoStyles_e28d60.h and GFxShapeHolder_e06900.h
// kStyleFlags: GUESS(low)
// GFxShapeBase, GRectF: from GFxShapeBase_e24930.h, labelled there; GAtomicInt: from GFxSpriteDef_d5a700.h, labelled there
// Declared again: the GFxConstShapeWithStyles of unmapped/support/GFxConstShapeWithStyles_e256e0.h has a stand-in base without the bounds and the reference count that this constructor sets. Only the destructor of the virtual functions is declared here.
#pragma once

#include "GFxShapeBase_e24930.h"

#include <cstddef>
#include <cstdint>

class GFxFillStyle;
class GFxLineStyle;

// A read-only shape whose paths are packed bytes, with its own lists of fill and line styles.
class GFxConstShapeWithStyles : public GFxShapeBase
{
public:
    // guess: marks a shape that has styles of its own; the meaning of the two bits is not known.
    static constexpr std::uint8_t kStyleFlags = 0xC0;

    GFxConstShapeWithStyles();            // compared: 0xe24710
    ~GFxConstShapeWithStyles() override;  // 00

    const std::uint8_t* pathData;         // 40
    GFxFillStyle*       fillStyles;       // 48
    GFxLineStyle*       lineStyles;       // 50
    std::uint32_t       fillStylesCount;  // 58
    std::uint32_t       lineStylesCount;  // 5C
    float               percent;          // 60
    GRectF              shapeBounds;      // 64
};
static_assert(offsetof(GFxConstShapeWithStyles, pathData) == 0x40, "GFxConstShapeWithStyles::pathData offset");
static_assert(offsetof(GFxConstShapeWithStyles, percent) == 0x60, "GFxConstShapeWithStyles::percent offset");
static_assert(offsetof(GFxConstShapeWithStyles, shapeBounds) == 0x64, "GFxConstShapeWithStyles::shapeBounds offset");
static_assert(sizeof(GFxConstShapeWithStyles) == 0x78, "GFxConstShapeWithStyles size");
