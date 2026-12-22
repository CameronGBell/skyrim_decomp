// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15c5cf0, Host15c5cf0, Sub15c5cf0, Str15c5cf0, Callee15c5cf0, ptr, buf, size, cap, unk00, str40, sub68, unk70, f91: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Str15c5cf0
{
    union { const char* ptr; char buf[16]; };
    std::size_t size;
    std::size_t cap;
};
static_assert(offsetof(Str15c5cf0, cap) == 0x18, "cap offset");

struct Sub15c5cf0
{
    std::uint8_t unk00[0x40];
    Str15c5cf0 str40;
};
static_assert(offsetof(Sub15c5cf0, str40) == 0x40, "str40 offset");

struct Host15c5cf0
{
    std::uint8_t unk00[0x68];
    const Sub15c5cf0* sub68;
    std::uint8_t unk70[0x21];
    std::uint8_t f91;
};
static_assert(offsetof(Host15c5cf0, f91) == 0x91, "f91 offset");

void Callee15c5cf0(const char* a_text, std::int32_t a_flag);

// Marks f91 and passes the subobject string buffer pointer to the helper.
void Function15c5cf0(Host15c5cf0* a_host);
