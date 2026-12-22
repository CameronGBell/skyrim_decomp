// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a1850, Host11a1850, cb118, g_desc11a1850, unk00, Callee11a14b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11a1850
{
    std::uint8_t unk00[0x118];
    void (*cb118)(Host11a1850*);
};
static_assert(offsetof(Host11a1850, cb118) == 0x118, "cb offset");

extern std::uint8_t g_desc11a1850;
void Callee11a14b0(Host11a1850* a_host, void* a_desc);

// Invokes a stored host callback when present, or delegates to the fallback callee with a global descriptor.
void Function11a1850(Host11a1850* a_host);
