// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14a37a0, Host14a37a0, f0, f4, f6, f7, ptr8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host14a37a0
{
    std::uint32_t f0;
    std::uint16_t f4;
    std::uint8_t f6;
    std::uint8_t f7;
    void* ptr8;
};
static_assert(offsetof(Host14a37a0, ptr8) == 0x8, "ptr offset");

// Populates five fields of the host structure from parameters and returns the host pointer.
Host14a37a0* Function14a37a0(Host14a37a0* a_host, void* a_ptr, std::uint32_t a_f0, std::uint16_t a_f4, std::uint8_t a_f6, std::uint8_t a_f7);
