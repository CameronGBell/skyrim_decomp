// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ObjA7ba80, SsoStrA7ba80: GUESS(low)
// InitializeEmptyBuffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


inline void InitializeEmptyBuffer(char* a_buffer);

struct SsoStrA7ba80
{
    char buf00[0x10];     // 0x00
    std::uint64_t size10; // 0x10
    std::uint64_t cap18;  // 0x18

    SsoStrA7ba80()
        : size10(0u)
        , cap18(0x0Fu)
    {
        InitializeEmptyBuffer(buf00);
    }
};
static_assert(sizeof(SsoStrA7ba80) == 0x20, "SsoStrA7ba80 size");

struct ObjA7ba80
{
    std::uint64_t f08;   // 0x08
    std::uint64_t f10;   // 0x10
    std::uint64_t f18;   // 0x18
    SsoStrA7ba80 str20;  // 0x20
    SsoStrA7ba80 str40;  // 0x40
    std::uint32_t f60;   // 0x60
    std::uint32_t f64;   // 0x64
    std::uint8_t f68;    // 0x68

    virtual ~ObjA7ba80() = default;
    ObjA7ba80();
};
static_assert(offsetof(ObjA7ba80, str20) == 0x20, "str20 offset");
static_assert(offsetof(ObjA7ba80, str40) == 0x40, "str40 offset");
static_assert(offsetof(ObjA7ba80, f60) == 0x60, "f60 offset");
static_assert(offsetof(ObjA7ba80, f64) == 0x64, "f64 offset");
static_assert(offsetof(ObjA7ba80, f68) == 0x68, "f68 offset");

// Terminate an empty inline string.
inline void InitializeEmptyBuffer(char* a_buffer)
{
    a_buffer[0] = 0;
}
