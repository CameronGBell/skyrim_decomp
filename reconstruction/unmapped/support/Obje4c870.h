// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstruction using the project rectangle and the flag predicates credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje4c870, Functione4c870, a_bounds, a_index, found, advance, pos, line, index, glyph, kMargin: GUESS(low) STANDIN
// IsInvisible, IsNegAdvance, bits, flags, magnitude, x, y: GUESS(low)
// Adapted bodies: IsInvisible and IsNegAdvance follow the GlyphEntry_e4cf30 predicates in FreeFunction_e4cf30.h (CC0-1.0), taking the saved flags by value.
// GRectF: from GRectF.h. Obje4cb30, GlyphLine, Advance, UpdateLayout: from Obje4cb30.h, labelled there.
#pragma once
#include "Obje4cb30.h"
#include "thirdparty/scaleform/GRectF.h"

struct Obje4c870 : Obje4cb30
{
    // Invisible entries contribute to the advance but have no rectangle.
    static inline bool IsInvisible(std::uint16_t bits) { return ((bits >> 8) & 1) != 0; }
    // A negative advance moves the cursor backwards.
    static inline bool IsNegAdvance(std::uint16_t bits) { return ((bits >> 6) & 1) != 0; }
    bool Functione4c870(GRectF* a_bounds, std::size_t a_index);
};
