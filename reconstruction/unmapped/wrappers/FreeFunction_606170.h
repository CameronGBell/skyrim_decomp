// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function606170, Mgr606170, Callee606170, unk00, f88, unk90, f98, f9c, g_mgr_606170: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Mgr606170
{
    std::uint8_t unk00[0x88];
    void* f88;
    std::uint8_t unk90[8];
    std::uint32_t f98;
    std::uint32_t f9c;
};
static_assert(offsetof(Mgr606170, f88) == 0x88, "f88 offset");
static_assert(offsetof(Mgr606170, f9c) == 0x9c, "f9c offset");

extern Mgr606170* g_mgr_606170;
void Callee606170(void* a_prev, std::uint32_t a_val);

// Updates global manager fields, clears f88, and forwards the previous f88 pointer.
void Function606170(std::uint32_t a_first, std::uint32_t a_second);
