// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a18c0, Host11a18c0, cb120, g_desc11a18c0, unk00, Callee11a14b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11a18c0
{
    std::uint8_t unk00[0x120];
    void (*cb120)(Host11a18c0*);
};
static_assert(offsetof(Host11a18c0, cb120) == 0x120, "cb offset");

extern std::uint8_t g_desc11a18c0;
void Callee11a14b0(Host11a18c0* a_host, void* a_desc);

// Invokes a stored host callback when present, or delegates to the fallback callee with a global descriptor.
void Function11a18c0(Host11a18c0* a_host);
