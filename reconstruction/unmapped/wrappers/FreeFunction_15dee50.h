// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15dee50, Event15dee50, CalleeA15dee50, CalleeB15dee50, f00, unk08, f10, f14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Event15dee50
{
    void* f00;
    std::uint8_t unk08[8];
    std::int32_t f10;
    std::int32_t f14;
};
static_assert(offsetof(Event15dee50, f14) == 0x14, "f14 offset");

void CalleeA15dee50(void* a_host, const Event15dee50* a_ev);
void CalleeB15dee50(void* a_ptr);

// Dispatches event tag 3 or tag 1 with subtag 3 to the corresponding helper.
void Function15dee50(void* a_host, const Event15dee50* a_ev);
