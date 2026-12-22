// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104e030, Host104e030, count_c6e4, pending_c6f0, unk00, unk_c6e8, Callee104e070, Callee104e210: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host104e030
{
    std::uint8_t unk00[0xc6e4];
    std::uint32_t count_c6e4;
    std::uint8_t unk_c6e8[0x8];
    std::uint32_t pending_c6f0;
};
static_assert(offsetof(Host104e030, count_c6e4) == 0xc6e4, "count offset");
static_assert(offsetof(Host104e030, pending_c6f0) == 0xc6f0, "pending offset");

void Callee104e070(Host104e030* a_host);
void Callee104e210(Host104e030* a_host);

// Decrements an active count and calls the first helper when it reaches zero, or calls the second when idle with pending work.
void Function104e030(Host104e030* a_host, bool a_suppress);
