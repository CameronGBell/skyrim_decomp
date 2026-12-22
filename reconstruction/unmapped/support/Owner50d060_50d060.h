// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner50d060: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner50d060::Owner50d060, Owner50d060::unk00, Owner50d060::unk08, Owner50d060::unk10: GUESS(low); three words set to one fill pattern
#pragma once

#include <cstdint>

class Owner50d060
{
public:
    // Sets all three words to the same fill pattern.
    Owner50d060();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
