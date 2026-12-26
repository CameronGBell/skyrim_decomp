// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, community headers, CrashLogger PDB names, type information of the image and the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj64f600, Obj64f600::RemoveLast, unk00, items, kKeptRoom, result: GUESS(low)
// Item64f600: GUESS(low) STANDIN; a counted object
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// What the array holds; only its count is used.
class Item64f600 : public NiRefObject
{
};

class Obj64f600
{
public:
    std::int32_t RemoveLast();  // compared: 0x64f600

    // The room that an emptied array goes back to.
    static constexpr std::uint32_t kKeptRoom = 50;

    std::uint8_t unk00[0x50];                                        // 00
    BSTArray<NiPointer<Item64f600>, BSTArrayHeapAllocator> items;  // 50
};
static_assert(offsetof(Obj64f600, items) == 0x50, "items offset");
