// Source exposure: mixed (the pinned image listing; the sources of the included bscore/BSTHashMap_7c7eb0.h and of the headers it includes, labelled there).
// Code origin: original, written from the pinned image listing; the compared bodies are the templates of the included bscore/BSTHashMap_7c7eb0.h
// SPDX-License-Identifier: GPL-3.0-or-later (the included header holds bodies under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSTHashMap, NoOpPreviousValueFunctor: from bscore/BSTHashMap_7c7eb0.h, labelled there
// Map8919f0, Map918f50, Value8919f0, Place8919f0: GUESS(low); the first map's values are a pointer with a short number and three numbers
// unk00, unk08, unk10, unk14, unk18: GUESS(low)
// g_scatterTableSentinel20b9ea0, g_scatterSentinel207b65c: GUESS(low); each table stores one of them as the end of its chains
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTHashMap_7c7eb0.h"

// The end marks of the two tables; only their addresses are used.
extern const std::uint8_t g_scatterTableSentinel20b9ea0[];  // rva: 0x20b9ea0
extern const std::uint8_t g_scatterSentinel207b65c[];       // rva: 0x207b65c

// A pointer and a number beside it.
struct Place8919f0
{
    void*         unk00;  // 00
    std::uint16_t unk08;  // 08
};

// A value of the first map.
struct Value8919f0
{
    Place8919f0   unk00;  // 00
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Value8919f0) == 0x20, "Value8919f0 size");

using Map8919f0 = BSTHashMap<std::uint32_t, Value8919f0, g_scatterTableSentinel20b9ea0>;  // copy constructor compared: 0x8919f0
using Map918f50 = BSTHashMap<std::uint32_t, std::uint32_t, g_scatterSentinel207b65c>;     // copy constructor compared: 0x918f50
static_assert(sizeof(Map8919f0) == 0x30, "Map8919f0 size");
static_assert(sizeof(Map918f50) == 0x30, "Map918f50 size");
