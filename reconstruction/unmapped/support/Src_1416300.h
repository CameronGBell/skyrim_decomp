// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1416300, Sub_1416300, Out_1416300, Src_1416300, Init_1416300, Add_1416300, Finish_1416300, ptr00, ptr08, unk10, unk18, unk20, sub, unk28, unk218, unk220, unk221, data, count, a_other, a_item, a_flag, out, it, begin, end: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// Buffer subobject reset during output initialization.
struct Sub_1416300
{
    Sub_1416300() :
        ptr00(nullptr),
        ptr08(nullptr),
        unk10(0),
        unk18(0),
        unk20(0)
    {
        ptr08 = ptr00.load();
    }

    Sub_1416300(Sub_1416300&& a_other) noexcept :
        ptr00(a_other.ptr00.load()),
        ptr08(a_other.ptr08),
        unk10(a_other.unk10),
        unk18(a_other.unk18),
        unk20(a_other.unk20)
    {}

    std::atomic<void*> ptr00;  // 00
    void*              ptr08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint8_t       unk20;  // 20
};
static_assert(offsetof(Sub_1416300, unk20) == 0x20, "Sub_1416300::unk20 offset");

// Destination structure initialized, populated from source elements, and finalized.
struct Out_1416300
{
    Out_1416300() :
        sub(),
        unk218(0),
        unk220(1),
        unk221(0)
    {}

    Out_1416300(Out_1416300&&) noexcept = default;
    ~Out_1416300();  // external: 0x135a190

    void Init_1416300();                                  // external: 0x1406210
    void Add_1416300(std::uint64_t a_item, bool a_flag);  // external: 0x14063b0
    void Finish_1416300();                                // external: 0x14061c0

    Sub_1416300   sub;           // 000
    std::uint8_t  unk28[0x1F0];  // 028
    std::uint64_t unk218;        // 218
    std::uint8_t  unk220;        // 220
    std::uint8_t  unk221;        // 221
};
static_assert(offsetof(Out_1416300, unk218) == 0x218, "Out_1416300::unk218 offset");
static_assert(offsetof(Out_1416300, unk220) == 0x220, "Out_1416300::unk220 offset");

// Span of 64-bit items to be converted into an output object.
struct Src_1416300
{
    // Builds and finalizes an output object from this source span of items.
    Out_1416300 Function1416300() const;  // compared: 0x1416300

    const std::uint64_t* data;   // 00
    std::size_t          count;  // 08
};
static_assert(sizeof(Src_1416300) == 0x10, "Src_1416300 size");
