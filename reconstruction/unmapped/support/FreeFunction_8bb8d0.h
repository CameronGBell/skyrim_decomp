// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8bb8d0, Data8bb8d0, Obj8bb8d0, Leaf8bb8d0, Node8bb8d0, Sub8bb8d0, Ctx8bb8d0, g_tlsCtx8bb8d0, Helper872ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data8bb8d0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t mask08;      // 08
};
static_assert(offsetof(Data8bb8d0, mask08) == 0x08, "mask08 offset");

struct Obj8bb8d0
{
    Data8bb8d0* data00;  // 00
};

struct Leaf8bb8d0
{
    std::uint8_t unk00[0x40];  // 00
    std::uint32_t flags40;     // 40
};
static_assert(offsetof(Leaf8bb8d0, flags40) == 0x40, "flags40 offset");

struct Node8bb8d0
{
    std::uint8_t unk00[0x18];  // 00
    Leaf8bb8d0* leaf18;        // 18
};
static_assert(offsetof(Node8bb8d0, leaf18) == 0x18, "leaf18 offset");

struct Sub8bb8d0
{
    std::uint8_t unk00[0x20];  // 00
    Node8bb8d0* node20;        // 20
};
static_assert(offsetof(Sub8bb8d0, node20) == 0x20, "node20 offset");

struct Ctx8bb8d0
{
    std::uint8_t unk00[0x158];  // 00
    Sub8bb8d0* sub158;          // 158
};
static_assert(offsetof(Ctx8bb8d0, sub158) == 0x158, "sub158 offset");

extern __declspec(thread) Ctx8bb8d0* g_tlsCtx8bb8d0;        // external: tls:0x6a0
extern void Helper872ff0(Ctx8bb8d0* ctx, std::uint32_t arg); // external: 0x872ff0

void Function8bb8d0(Obj8bb8d0* obj);
