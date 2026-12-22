// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function644460, Host644460, ptr8, count18, unk00, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host644460
{
    std::uint8_t unk00[0x8];
    void* ptr8;
    std::uint64_t unk10;
    std::uint32_t count18;
};
static_assert(offsetof(Host644460, ptr8) == 0x8, "ptr offset");
static_assert(offsetof(Host644460, count18) == 0x18, "count offset");

// Writes a host pointer member when the count is nonzero or null otherwise into the output pointer and returns it.
void** Function644460(const Host644460* a_host, void** a_out);
