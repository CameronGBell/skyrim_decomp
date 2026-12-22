// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function127bb60, Callback127bb60, Callback127bb60::vptr00, Callback127bb60::ctx08, Callback127bb60::unk10, Callback127bb60::self38, g_vtable127bb60, Helper127BBB0, a_ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Callback127bb60
{
    const void* const* vptr00;  // 00
    void* ctx08;                // 08
    std::uint8_t unk10[0x28];   // 10
    Callback127bb60* self38;    // 38
};
static_assert(offsetof(Callback127bb60, ctx08) == 0x08, "ctx08 offset");
static_assert(offsetof(Callback127bb60, self38) == 0x38, "self38 offset");

extern const void* const g_vtable127bb60[];

void Helper127BBB0(void* a_ctx, std::uint32_t a_flags, void* a_arg3, void* a_arg4, Callback127bb60* a_cb);

void Function127bb60(void* a_ctx);  // compared: 0x127bb60
