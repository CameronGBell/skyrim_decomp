// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a1750, Host11a1750, ptr128, unk00, Callee15a99a8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11a1750
{
    std::uint8_t unk00[0x128];
    void* ptr128;
};
static_assert(offsetof(Host11a1750, ptr128) == 0x128, "ptr offset");

void Callee15a99a8(void* a_target);

// Forwards a host pointer member when both the host and member pointers are non-null.
void Function11a1750(const Host11a1750* a_host);
