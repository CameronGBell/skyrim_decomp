// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpWorldInit_b5c420, ArrayHeader_b5c420, ThreadCheck_b5c420, data, size, capacityAndFlags, unk08, unk10, unk40, unk50, unk60, unk70, unk78, unk80, unk110, threadCheck, threadId, unk04, markCount, unk11e, unk120, unk1a8, unk1b8, unk1c8, unk1d8, unk1e8, unk1f8, unk208, unk218, unk228, unk238, unk248, unk258, unk268, unk278: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayHeader_b5c420
{
    // Initializes an empty non-owning array header.
    ArrayHeader_b5c420()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(0x80000000)
    {
    }

    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct ThreadCheck_b5c420
{
    // Initializes thread-check state to unmarked and unowned.
    ThreadCheck_b5c420()
        : markCount(0x8000)
    {
        threadId = -15;
    }

    std::int32_t  threadId;   // 00
    std::uint32_t unk04;      // 04
    std::uint16_t markCount;  // 08
    std::uint16_t unk0a;      // 0A
};

class HkpWorldInit_b5c420
{
public:
    HkpWorldInit_b5c420();

    // Virtual destructor slot establishing the polymorphic layout.
    virtual ~HkpWorldInit_b5c420() {}

    std::uint32_t      unk08;        // 08
    std::uint64_t      unk10[6];     // 10
    ArrayHeader_b5c420 unk40;        // 40
    ArrayHeader_b5c420 unk50;        // 50
    ArrayHeader_b5c420 unk60;        // 60
    std::uint64_t      unk70;        // 70
    void*              unk78;        // 78
    std::uint64_t      unk80[18];    // 80
    std::uint32_t      unk110;       // 110
    ThreadCheck_b5c420 threadCheck;  // 114
    std::uint64_t      unk120[17];   // 120
    ArrayHeader_b5c420 unk1a8;       // 1A8
    ArrayHeader_b5c420 unk1b8;       // 1B8
    ArrayHeader_b5c420 unk1c8;       // 1C8
    ArrayHeader_b5c420 unk1d8;       // 1D8
    ArrayHeader_b5c420 unk1e8;       // 1E8
    ArrayHeader_b5c420 unk1f8;       // 1F8
    ArrayHeader_b5c420 unk208;       // 208
    ArrayHeader_b5c420 unk218;       // 218
    ArrayHeader_b5c420 unk228;       // 228
    ArrayHeader_b5c420 unk238;       // 238
    ArrayHeader_b5c420 unk248;       // 248
    ArrayHeader_b5c420 unk258;       // 258
    ArrayHeader_b5c420 unk268;       // 268
    ArrayHeader_b5c420 unk278;       // 278
};
static_assert(offsetof(HkpWorldInit_b5c420, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(HkpWorldInit_b5c420, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(HkpWorldInit_b5c420, threadCheck) == 0x114, "threadCheck offset");
static_assert(offsetof(HkpWorldInit_b5c420, unk1a8) == 0x1A8, "unk1a8 offset");
static_assert(offsetof(HkpWorldInit_b5c420, unk278) == 0x278, "unk278 offset");
