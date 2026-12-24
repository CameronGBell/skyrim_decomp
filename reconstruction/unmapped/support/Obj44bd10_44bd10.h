// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj44bd10, Obj44bd10::Function44bd10, Item44bd10, items, ids, count, a_item: GUESS(low)
// Obj44bd10::Function44c930, nextId, kNoId: GUESS(low); same layout and neighbouring addresses
#pragma once

#include <cstddef>
#include <cstdint>

// The identifier that no entry uses.
constexpr std::uint8_t kNoId = 0xFF;

// A stored item; only its virtual destructor is known.
struct Item44bd10
{
    virtual ~Item44bd10();  // 00
};

// A list of owned items with one identifier byte beside each; its real class is not known.
class Obj44bd10
{
public:
    // Removes the first entry equal to the item, closes the gap and deletes the item.
    void Function44bd10(Item44bd10* a_item);  // compared: 0x44bd10

    // Hands out the next identifier that no entry uses, or kNoId when all are taken.
    std::uint8_t Function44c930();  // compared: 0x44c930

    Item44bd10**  items;  // 00
    std::uint8_t* ids;    // 08
    std::uint16_t count;  // 10
    std::uint8_t  nextId; // 12
};
static_assert(offsetof(Obj44bd10, count) == 0x10, "Obj44bd10::count offset");
