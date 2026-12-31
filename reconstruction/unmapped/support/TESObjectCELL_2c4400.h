// Source exposure: mixed (the sibling decompilation: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; main's headers, labelled there; bsmain/TES_1a2520.h, gamebryo/nimain/NiPoint3_f23b90.h, skyrim_shared/world/TESObjectCELL.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ToCellIndex_2c4400, IsBetween_2c4400, cellX, cellY, value, whole, rect, start, end, hit, to, from: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// GridRect, left, top, right, bottom, FunctionFccc30: from bsmain/TES_1a2520.h (bsmain/TES_1a2520.cpp declares the function), labelled there
// TESObjectCELL, cellFlags, cellData, exterior, Function2c4400: from skyrim_shared/world/TESObjectCELL.h, labelled there
// NiPoint3, x, y: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// a_rect, a2, a3, a4, kCellShift, kCellSize, kInteriorFlag: GUESS(low)
// Adapted bodies: TESObjectCELL::Function2c4400, from src/f4staging/f4blk_1403b0000_c_f2.cpp (0x1403bc730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include "../../bsmain/TES_1a2520.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../skyrim_shared/world/TESObjectCELL.h"

// Declared word for word as main's unit of TES::Function1a2520 declares it, so that both name one function. This unit reads two floats through
// a4 after the call, so the const there is doubtful.
bool FunctionFccc30(GridRect* a_rect, void* a2, void* a3, const float* a4);  // callee at 0xfccc30

// A cell is kCellSize world units wide.
constexpr int kCellShift = 12;
constexpr int kCellSize = 1 << kCellShift;
// The bit of cellFlags that marks an interior cell.
constexpr int kInteriorFlag = 1;

// Returns the cell index of a world coordinate.
inline int ToCellIndex_2c4400(float value)
{
    float whole = static_cast<float>(static_cast<int>(value));
    return static_cast<int>(value - whole >= 0.0f ? whole : whole - 1.0f) >> kCellShift;
}

// Returns true when the value lies between the two bounds, in either order.
inline bool IsBetween_2c4400(float value, float to, float from)
{
    if (from < to) {
        if (value < from || value > to) {
            return false;
        }
    } else if (value > from || value < to) {
        return false;
    }
    return true;
}
