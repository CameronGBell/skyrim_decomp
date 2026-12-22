// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13aa4c0, Host13aa4c0, ptr870, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host13aa4c0
{
    std::uint8_t unk00[0x870];
    void* ptr870;
};
static_assert(offsetof(Host13aa4c0, ptr870) == 0x870, "ptr offset");

// Returns a pointer member from the host.
void* Function13aa4c0(const Host13aa4c0* a_host);
