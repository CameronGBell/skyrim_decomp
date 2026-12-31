// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf24010, ObjF24010, SubF24010, Slot00, v08, ptr60, CtxF24010, TargetF24010, UpdateSubF26150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetF24010;
struct SubF24010
{
    virtual void Slot00();
    virtual bool v08(SubF24010* other, void* argument, TargetF24010* target,
                     std::uint32_t first, std::uint32_t second);

    float dt08;                 // 0x08
    std::uint8_t unk0C[0x10];   // 0x0C
    std::uint32_t x1C;          // 0x1C
    std::uint32_t y20;          // 0x20
    std::uint32_t z24;          // 0x24
};
static_assert(offsetof(SubF24010, dt08) == 0x08, "dt08 offset");
static_assert(offsetof(SubF24010, x1C) == 0x1C, "x1C offset");
static_assert(offsetof(SubF24010, y20) == 0x20, "y20 offset");
static_assert(offsetof(SubF24010, z24) == 0x24, "z24 offset");

struct CtxF24010
{
    std::uint8_t unk00[0x7C];  // 0x00
    std::uint32_t data7C;    // 0x7C
};
static_assert(offsetof(CtxF24010, data7C) == 0x7C, "data7C offset");

struct TargetF24010
{
    std::uint8_t unk00[0x7C];  // 0x00
    std::uint32_t data7C;    // 0x7C
};
static_assert(offsetof(TargetF24010, data7C) == 0x7C, "data7C offset");

struct ObjF24010
{
    std::uint8_t unk00[0x10];  // 0x00
    CtxF24010* ctx10;          // 0x10
    std::uint8_t unk18[0x0C];  // 0x18
    std::uint32_t x24;         // 0x24
    std::uint32_t y28;         // 0x28
    std::uint32_t z2C;         // 0x2C
    std::uint8_t unk30[0x18];  // 0x30
    SubF24010* sub48;          // 0x48
    std::uint8_t unk50[0x10];
    void* ptr60;
};
static_assert(offsetof(ObjF24010, ctx10) == 0x10, "ctx10 offset");
static_assert(offsetof(ObjF24010, x24) == 0x24, "x24 offset");
static_assert(offsetof(ObjF24010, y28) == 0x28, "y28 offset");
static_assert(offsetof(ObjF24010, z2C) == 0x2C, "z2C offset");
static_assert(offsetof(ObjF24010, sub48) == 0x48, "sub48 offset");

void UpdateSubF26150(SubF24010* a_sub, void* a_data);  // 0xf26150

bool Functionf24010(
    ObjF24010* a_first,
    float a_dt,
    ObjF24010* a_second,
    void* a_r9,
    TargetF24010* a_target,
    std::uint32_t a_arg6,
    std::uint32_t a_arg7);  // compared: 0xf24010
