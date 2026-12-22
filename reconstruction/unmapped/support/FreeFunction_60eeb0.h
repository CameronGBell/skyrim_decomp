// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function60eeb0, Node60eeb0, Holder60eeb0, g_callback17c8270, Destroyebae20, unk00, ctx08, unk10, ptr00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void (*g_callback17c8270)(void* a_ctx);  // external: 0x17c8270

struct Node60eeb0
{
    void Destroyebae20();  // external: 0xebae20

    std::uint8_t unk00[0x8];  // 00
    void* ctx08;              // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(offsetof(Node60eeb0, ctx08) == 0x08, "Node60eeb0::ctx08 offset");
static_assert(sizeof(Node60eeb0) == 0x18, "Node60eeb0 size");

struct Holder60eeb0
{
    Node60eeb0* ptr00;  // 00
};

void Function60eeb0(Holder60eeb0* a_holder);  // compared: 0x60eeb0
