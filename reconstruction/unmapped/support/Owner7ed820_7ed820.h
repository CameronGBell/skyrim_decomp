// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x7e3b80 (unmapped/support/Owner7e3b80_7e3b80): source copied, names replaced by placeholders.
// Owner7ed820, Item7ed820, g_default7ed820, Resolve7ed820: GUESS(low); placeholders, g_default7ed820 is not yet defined in this repository
// Function7ed820, a_item, a_out, flags, unk00, value: GUESS(low) STANDIN; placeholder names
// kValueMask: GUESS(low); named for its use in the function
#pragma once

#include <cstdint>

// Only what the function reads is declared.
struct Item7ed820
{
    std::uint64_t unk00[5];  // 0x00
    std::uint32_t flags;     // 0x28
};

// Value used when an item has none of its low flag bits set.
extern std::uint32_t g_default7ed820;

// Reads the value of an item into the out parameter; defined elsewhere, not reconstructed here.
void Resolve7ed820(std::uint32_t* a_out, const Item7ed820* a_item);  // call target 0x5c8a80

class Owner7ed820
{
public:
    // Tells whether the item's value equals the stored one; a null item counts as the default value.
    bool Function7ed820(const Item7ed820* a_item) const;  // compared: 0x7ed820

    static constexpr std::uint32_t kValueMask = 0x3FF;

    std::uint32_t value;  // 0x00
};