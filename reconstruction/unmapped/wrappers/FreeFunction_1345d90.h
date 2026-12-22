// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1345d90, Host1345d90, f00, f08, f10, f18, f20, f28, unk30, f50, f58, f60, f68, unk70, f80: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1345d90
{
    std::uint64_t f00;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint8_t unk30[0x20];
    std::uint64_t f50;
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint64_t f68;
    std::uint8_t unk70[0x10];
    std::uint64_t f80;
};
static_assert(offsetof(Host1345d90, f50) == 0x50, "f50 offset");
static_assert(offsetof(Host1345d90, f80) == 0x80, "f80 offset");

// Clears eleven 64-bit host fields to zero and returns the host pointer.
Host1345d90* Function1345d90(Host1345d90* a_host);
