// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x50d060 (unmapped/support/Owner50d060_50d060): source copied, names replaced by placeholders.
// Ownerbc5e00: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerbc5e00::Ownerbc5e00, Ownerbc5e00::unk00, Ownerbc5e00::unk08, Ownerbc5e00::unk10: GUESS(low); three words set to one fill pattern
#pragma once

#include <cstdint>

class Ownerbc5e00
{
public:
    // Sets all three words to the same fill pattern.
    Ownerbc5e00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
