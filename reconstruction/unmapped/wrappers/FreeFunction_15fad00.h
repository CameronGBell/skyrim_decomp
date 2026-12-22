// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15fad00, Event15fad00, Node15fad00, CalleeA15fad00, CalleeB15fad00, unk00, f50, unk54, f60, node00, unk08, f14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Node15fad00
{
    std::uint8_t unk00[0x50];
    std::int32_t f50;
    std::uint8_t unk54[0xc];
    void* f60;
};
static_assert(offsetof(Node15fad00, f60) == 0x60, "f60 offset");

struct Event15fad00
{
    const Node15fad00* node00;
    std::uint8_t unk08[0xc];
    std::int32_t f14;
};
static_assert(offsetof(Event15fad00, f14) == 0x14, "f14 offset");

void CalleeA15fad00(void* a_ptr);
void CalleeB15fad00(void* a_host);

// Dispatches node payload when node tag is 0xe, otherwise dispatches host when event tag is 0xb.
void Function15fad00(void* a_host, const Event15fad00* a_ev);
