// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x113e80 Function113e80
// Adapted bodies: none
// Function113e80, SsoString_113e80, ptr_00, buf_00, size_10, capacity_18: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SsoString_113e80
{
    union
    {
        const char* ptr_00;
        char buf_00[0x10];
    };
    std::uint64_t size_10;
    std::uint64_t capacity_18;
};

std::uint64_t Function113e80(const SsoString_113e80* a_str, void* a_unused, std::uint64_t a_offset);
