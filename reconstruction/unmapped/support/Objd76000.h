// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objd76000, Functiond76000, unk00, limit, taken: GUESS(low) STANDIN; probably the class of the merged thirdparty/scaleform/Ownerd75ad0_d75ad0.h, which has both members at the same offsets
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// A partial view of an object that can be taken a limited number of times.
class Objd76000
{
public:
    std::int32_t Functiond76000() const;  // compared: 0xd76000

    std::uint8_t              unk00[0x20];  // 00
    std::int32_t              limit;        // 20
    std::atomic<std::int32_t> taken;        // 24
};
static_assert(offsetof(Objd76000, limit) == 0x20, "Objd76000::limit offset");
static_assert(offsetof(Objd76000, taken) == 0x24, "Objd76000::taken offset");
