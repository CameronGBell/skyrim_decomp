// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString_1288d20, StdStr_1288d20, Pod24_1288d20, Vec1_1288d20, Vec2_1288d20, Vec3_1288d20, Record_1288d20, CopyString_1288d20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSString_1288d20
{
    BSString_1288d20(const BSString_1288d20& a_other);
    ~BSString_1288d20();  // callee at 0x10d6a0

    void Set(const char* a_text, std::uint16_t a_size);  // callee at 0x10d710

    const char*   data;  // 00
    std::uint16_t size;  // 08
    std::uint16_t cap;   // 0A
};
static_assert(sizeof(BSString_1288d20) == 0x10, "BSString_1288d20 size");

// Copies a_other into a_dst using BSString_1288d20::Set with empty-string fallback.
inline void CopyString_1288d20(BSString_1288d20& a_dst, const BSString_1288d20& a_other);

inline void CopyString_1288d20(BSString_1288d20& a_dst, const BSString_1288d20& a_other)
{
    a_dst.data = nullptr;
    a_dst.size = 0;
    a_dst.cap = 0;
    // literal: OBSERVED; empty string
    a_dst.Set(a_other.data ? a_other.data : "", 0);
}

inline BSString_1288d20::BSString_1288d20(const BSString_1288d20& a_other)
{
    CopyString_1288d20(*this, a_other);
}

struct StdStr_1288d20
{
    StdStr_1288d20(const StdStr_1288d20& a_other);  // callee at 0x10cbc0
    ~StdStr_1288d20();                              // callee at 0x10cad0

    char        buf[16];  // 00
    std::size_t size;     // 10
    std::size_t cap;      // 18
};
static_assert(sizeof(StdStr_1288d20) == 0x20, "StdStr_1288d20 size");

struct Pod24_1288d20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Pod24_1288d20) == 0x18, "Pod24_1288d20 size");

struct Vec1_1288d20
{
    Vec1_1288d20(const Vec1_1288d20& a_other);  // callee at 0x12886c0
    ~Vec1_1288d20();                            // callee at 0x1289150

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(Vec1_1288d20) == 0x18, "Vec1_1288d20 size");

struct Vec2_1288d20
{
    Vec2_1288d20(const Vec2_1288d20& a_other);  // callee at 0x1288480
    ~Vec2_1288d20();                            // callee at 0x1289130

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(Vec2_1288d20) == 0x18, "Vec2_1288d20 size");

struct Vec3_1288d20
{
    Vec3_1288d20(const Vec3_1288d20& a_other);  // callee at 0x12888f0

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(Vec3_1288d20) == 0x18, "Vec3_1288d20 size");

struct Record_1288d20
{
    Record_1288d20(const Record_1288d20& a_other);  // compared: 0x1288d20

    std::uint64_t    unk000;   // 000
    BSString_1288d20 str008;   // 008
    StdStr_1288d20   str018;   // 018
    StdStr_1288d20   str038;   // 038
    StdStr_1288d20   str058;   // 058
    BSString_1288d20 str078;   // 078
    StdStr_1288d20   str088;   // 088
    std::uint32_t    unk0A8;   // 0A8
    BSString_1288d20 str0B0;   // 0B0
    BSString_1288d20 str0C0;   // 0C0
    BSString_1288d20 str0D0;   // 0D0
    Pod24_1288d20    pod0E0;   // 0E0
    Vec1_1288d20     vec0F8;   // 0F8
    Vec2_1288d20     vec110;   // 110
    std::uint8_t     unk128;   // 128
    Vec3_1288d20     vec130;   // 130
    std::uint32_t    unk148;   // 148
};
static_assert(offsetof(Record_1288d20, str008) == 0x008, "Record_1288d20::str008 offset");
static_assert(offsetof(Record_1288d20, str078) == 0x078, "Record_1288d20::str078 offset");
static_assert(offsetof(Record_1288d20, unk0A8) == 0x0A8, "Record_1288d20::unk0A8 offset");
static_assert(offsetof(Record_1288d20, str0B0) == 0x0B0, "Record_1288d20::str0B0 offset");
static_assert(offsetof(Record_1288d20, pod0E0) == 0x0E0, "Record_1288d20::pod0E0 offset");
static_assert(offsetof(Record_1288d20, vec0F8) == 0x0F8, "Record_1288d20::vec0F8 offset");
static_assert(offsetof(Record_1288d20, vec110) == 0x110, "Record_1288d20::vec110 offset");
static_assert(offsetof(Record_1288d20, unk128) == 0x128, "Record_1288d20::unk128 offset");
static_assert(offsetof(Record_1288d20, vec130) == 0x130, "Record_1288d20::vec130 offset");
static_assert(offsetof(Record_1288d20, unk148) == 0x148, "Record_1288d20::unk148 offset");
