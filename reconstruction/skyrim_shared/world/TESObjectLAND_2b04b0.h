// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the project's earlier draft of 0x2b04b0; the Fallout 4 sibling only as a resemblance the origin check reports, not opened; through TESWorldSpace_30de30.h, the public Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the function needs is declared
// TESWorldSpace, GetDefaultLandHeight: from TESWorldSpace_30de30.h, labelled there
// kInterior, kHeightMode, kNoLandHeight, kGridSquareSize, kInverseGridSquareSize, LowerHeight: GUESS(low)
// unk000, unk041: GUESS(low); parts that are not known, named by offset
// straight, offsetX, offsetY, second, slopeX, slopeY: GUESS(low)
// TESObjectLAND, LandCoords, NiPoint3: from TESObjectLAND_2aaa70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectLAND_2aaa70.h"
#include "TESWorldSpace_30de30.h"

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kInterior = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kInterior) != 0; }

    std::uint8_t   unk000[0x40];  // 000
    std::uint8_t   cellFlags;     // 040
    std::uint8_t   unk041[0xE7];  // 041
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

// What GetLandCoords shall find out: guess, the triangle under the point.
constexpr std::uint32_t kHeightMode = 0;
// Guess: the height used without land data, the size of one grid square and its inverse.
constexpr float kNoLandHeight = -2048.0f;
constexpr float kGridSquareSize = 128.0f;
constexpr float kInverseGridSquareSize = 1.0f / 128.0f;
