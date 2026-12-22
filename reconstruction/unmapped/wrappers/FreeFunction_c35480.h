// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc35480, Hostc35480, Subc35480, unk00, tag18, unk1c, flag20, unk21, ptr30, unk38, ptr58, sub00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subc35480
{
    std::uint8_t unk00[0x18];
    std::int32_t tag18;
    std::uint32_t unk1c;
    std::uint8_t flag20;
    std::uint8_t unk21[0xf];
    void* ptr30;
    std::uint8_t unk38[0x20];
    void* ptr58;
};
static_assert(offsetof(Subc35480, tag18) == 0x18, "tag18 offset");
static_assert(offsetof(Subc35480, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(Subc35480, ptr58) == 0x58, "ptr58 offset");

struct Hostc35480
{
    const Subc35480* sub00;
};

// Returns ptr30 for tag 8 with flag20 == 1, ptr58 for tag 10, or nullptr otherwise.
void* Functionc35480(const Hostc35480* a_host);
