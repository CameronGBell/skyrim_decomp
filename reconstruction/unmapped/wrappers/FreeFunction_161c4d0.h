// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function161c4d0, Event161c4d0, Node161c4d0, CalleeA161c4d0, CalleeB161c4d0, unk00, f50, unk54, f60, node00, unk08, f14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Node161c4d0
{
    std::uint8_t unk00[0x50];
    std::int32_t f50;
    std::uint8_t unk54[0xc];
    void* f60;
};
static_assert(offsetof(Node161c4d0, f60) == 0x60, "f60 offset");

struct Event161c4d0
{
    const Node161c4d0* node00;
    std::uint8_t unk08[0xc];
    std::int32_t f14;
};
static_assert(offsetof(Event161c4d0, f14) == 0x14, "f14 offset");

void CalleeA161c4d0(void* a_ptr);
void CalleeB161c4d0(void* a_host);

// Dispatches node payload when node tag is 0xe, otherwise dispatches host when event tag is 0xb.
void Function161c4d0(void* a_host, const Event161c4d0* a_ev);
