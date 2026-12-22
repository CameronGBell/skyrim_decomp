// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12fd760, Host12fd760, g_host12fd760, target1a70, unk00, Callee0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host12fd760
{
    std::uint8_t unk00[0x1a70];
    void* target1a70;
};
static_assert(offsetof(Host12fd760, target1a70) == 0x1a70, "target offset");

extern const Host12fd760* g_host12fd760;
void Callee0(void* a_target, std::uint32_t a_a0, void* a_a1, void* a_a2);

// Forwards three arguments to a global host target pointer when non-null.
void Function12fd760(std::uint32_t a_a0, void* a_a1, void* a_a2);
