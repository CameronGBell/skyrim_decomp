// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfae20, HolderCfae20, g_tagCfae20, CreateCfae20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HolderCfae20 {
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(HolderCfae20, ptr08) == 0x8, "ptr08 offset");

extern const char g_tagCfae20[];  // data: 0x190f0b8

std::int32_t CreateCfae20(
    void* a_src,
    std::uint32_t a_size,
    const char* a_tag,
    void** a_out,
    void* a_extra);  // callee: 0xd6ee18

void Functioncfae20(HolderCfae20* a_holder, void* a_src);  // compared: 0xcfae20
