// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1561cf0, Host1561cf0, f00, f08, f10, f18, unk20, f24, f26: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1561cf0
{
    std::uint64_t f00;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint32_t unk20;
    std::uint16_t f24;
    std::uint8_t f26;
};
static_assert(offsetof(Host1561cf0, f24) == 0x24, "f24 offset");
static_assert(offsetof(Host1561cf0, f26) == 0x26, "f26 offset");

// Zeros the host fields and returns the host pointer.
Host1561cf0* Function1561cf0(Host1561cf0* a_host);
