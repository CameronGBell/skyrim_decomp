// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7885d0 Function7885d0
// Adapted bodies: none
// Function7885d0, Owner_7885d0, items_1a0, count_1b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner_7885d0
{
    std::uint8_t unk_00[0x1A0];
    std::uint32_t* items_1a0;
    std::uint8_t unk_1a8[8];
    std::uint32_t count_1b0;
};

bool Function7885d0(const Owner_7885d0* a_owner, const std::uint32_t* a_target);
