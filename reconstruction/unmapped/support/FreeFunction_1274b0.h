// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1274b0, AllocPool_1274b0, g_pool_1274b0_369a810, g_poolInit_1274b0_369ac98, g_stringTable_1274b0_369b050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct AllocPool_1274b0
{
    void Init(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);
};

extern AllocPool_1274b0 g_pool_1274b0_369a810;
extern std::uint32_t g_poolInit_1274b0_369ac98;
extern std::vector<char*>* g_stringTable_1274b0_369b050;

char* Function1274b0(char* a_buf, const char* a_str);  // compared: 0x1274b0
