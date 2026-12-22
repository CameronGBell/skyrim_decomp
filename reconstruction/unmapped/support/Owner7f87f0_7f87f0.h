// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x7e3b80 (unmapped/support/Owner7e3b80_7e3b80): source copied, names replaced by placeholders.
// Owner7f87f0, Item7f87f0, g_default7f87f0, Resolve7f87f0: GUESS(low); placeholders, g_default7f87f0 is not yet defined in this repository
// Function7f87f0, a_item, a_out, flags, unk00, value: GUESS(low) STANDIN; placeholder names
// kValueMask: GUESS(low); named for its use in the function
#pragma once

#include <cstdint>

// Only what the function reads is declared.
struct Item7f87f0
{
    std::uint64_t unk00[5];  // 0x00
    std::uint32_t flags;     // 0x28
};

// Value used when an item has none of its low flag bits set.
extern std::uint32_t g_default7f87f0;

// Reads the value of an item into the out parameter; defined elsewhere, not reconstructed here.
void Resolve7f87f0(std::uint32_t* a_out, const Item7f87f0* a_item);  // call target 0x64c930

class Owner7f87f0
{
public:
    // Tells whether the item's value equals the stored one; a null item counts as the default value.
    bool Function7f87f0(const Item7f87f0* a_item) const;  // compared: 0x7f87f0

    static constexpr std::uint32_t kValueMask = 0x3FF;

    std::uint32_t value;  // 0x00
};