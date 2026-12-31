// Source exposure: mixed (names and body from the sibling decompilation; through bscore/BSSimpleList.h: what that header names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Registry_781c50::Function781c50.
// Registry_781c50::Function781c50: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// slot, generation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Registry_781c50, Item_781c50: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Registry_781c50::lists: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// g_3230774: GUESS(low); as skyrim_shared/actors/PlayerCharacter_749de0.h names it
// kLastSlot, unk00, unk08, item, list: GUESS(low); names chosen here
// AddHead, BSSimpleList, IsInList: from bscore/BSSimpleList.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList.h"

// What the code uses of Item: slot and generation; the unknown members only keep the places.
struct Item_781c50
{
    std::uint32_t unk00;       // 00
    std::int32_t  slot;        // 04
    std::uint32_t unk08;       // 08
    std::uint32_t generation;  // 0C
};

// Seven lists of items, one per slot; the unknown members only keep the places.
struct Registry_781c50
{
    static constexpr std::int32_t kLastSlot = 6;

    // Puts the item into the list of its slot, unless it is there already, and makes the list when there is none. An item of another generation or without one of the slots is left out.
    void Function781c50(Item_781c50* item);

    std::uint64_t               unk00[22];             // 00
    BSSimpleList<Item_781c50*>* lists[kLastSlot + 1];  // B0
};
static_assert(offsetof(Registry_781c50, lists) == 0xB0, "lists offset");

extern std::uint32_t g_3230774;  // address 0x3230774; not defined in this repository
