// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner7e3b80, Item7e3b80, g_default7e3b80, Resolve7e3b80: GUESS(low); placeholders, g_default7e3b80 is not yet defined in this repository
// Function7e3b80, a_item, a_out, flags, unk00, value: GUESS(low) STANDIN; placeholder names
// kValueMask: GUESS(low); named for its use in the function
#pragma once

#include <cstdint>

// Only what the function reads is declared.
struct Item7e3b80
{
    std::uint64_t unk00[5];  // 0x00
    std::uint32_t flags;     // 0x28
};

// Value used when an item has none of its low flag bits set.
extern std::uint32_t g_default7e3b80;

// Reads the value of an item into the out parameter; defined elsewhere, not reconstructed here.
void Resolve7e3b80(std::uint32_t* a_out, const Item7e3b80* a_item);  // call target 0x7e9d90

class Owner7e3b80
{
public:
    // Tells whether the item's value equals the stored one; a null item counts as the default value.
    bool Function7e3b80(const Item7e3b80* a_item) const;  // compared: 0x7e3b80

    static constexpr std::uint32_t kValueMask = 0x3FF;

    std::uint32_t value;  // 0x00
};