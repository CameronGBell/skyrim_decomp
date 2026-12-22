// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x824770 Function824770
// Adapted bodies: none
// Function824770, Entry_824770, Owner_824770, ptr_00, items_178, count_188: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_824770
{
    void* ptr_00;
    std::uint64_t unk_08;
};

struct Owner_824770
{
    std::uint8_t unk_00[0x178];
    Entry_824770* items_178;
    std::uint8_t unk_180[8];
    std::uint32_t count_188;
};

bool Function824770(const Owner_824770* a_owner, void* a_target);
