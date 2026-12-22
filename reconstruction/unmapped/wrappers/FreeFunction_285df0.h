// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function285df0, Host285df0, Callee285df0, unk00, sub10, val18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host285df0
{
    std::uint8_t unk00[0x10];
    void* sub10;
    std::uint32_t val18;
};
static_assert(offsetof(Host285df0, sub10) == 0x10, "sub10 offset");

void Callee285df0(void* a_sub, const std::uint32_t* a_val);

// When sub10 is non-null, passes sub10 and a local copy of val18 to the helper.
void Function285df0(const Host285df0* a_host);
