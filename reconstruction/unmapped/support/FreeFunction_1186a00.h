// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1186a00, Sub1186a00, Obj1186a00, g_msg1186a00, Helper11a14b0, Slot48, sub128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Sub1186a00
{
public:
    virtual void Slot00(); virtual void Slot08(); virtual void Slot10(); virtual void Slot18();
    virtual void Slot20(); virtual void Slot28(); virtual void Slot30(); virtual void Slot38();
    virtual void Slot40();
    virtual std::int32_t Slot48();
};

struct Obj1186a00
{
    std::uint8_t unk00[0x128];  // 00
    Sub1186a00* sub128;         // 128
};
static_assert(offsetof(Obj1186a00, sub128) == 0x128, "sub128 offset");

extern const char g_msg1186a00[];                            // external: 0x1a9ce30
extern void Helper11a14b0(Obj1186a00* obj, const char* msg); // external: 0x11a14b0

void Function1186a00(Obj1186a00* obj, void* unused, std::int64_t expected);
