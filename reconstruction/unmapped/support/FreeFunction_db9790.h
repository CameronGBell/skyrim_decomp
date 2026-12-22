// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondb9790, Target_db9790, g_tag_db9790, Register: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_tag_db9790[];

struct Target_db9790
{
    void Register(const void* a_key, const void* a_tag, bool a_flag);  // external: 0xd1d920
};

bool Functiondb9790(const void* a_key, Target_db9790* a_target);  // compared: 0xdb9790
