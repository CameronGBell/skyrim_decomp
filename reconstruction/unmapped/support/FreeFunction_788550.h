// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x788550 Function788550
// Adapted bodies: none
// Function788550, Owner_788550, items_180, count_190: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner_788550
{
    std::uint8_t unk_00[0x180];
    std::uint32_t* items_180;
    std::uint8_t unk_188[8];
    std::uint32_t count_190;
};

bool Function788550(const Owner_788550* a_owner, const std::uint32_t* a_target);
