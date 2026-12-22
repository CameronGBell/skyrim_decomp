// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function803d60, Entry803d60, Callee803d60, val0, unk04, ptr8, g_arr_803d60, g_count_803d60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry803d60
{
    float val0;
    std::uint32_t unk04;
    void* ptr8;
};
static_assert(sizeof(Entry803d60) == 0x10, "entry size");

extern Entry803d60* g_arr_803d60;
extern std::uint32_t g_count_803d60;
void Callee803d60(void* a_ptr, float a_val);

// Dispatches the indexed global entry to the helper when a_index is in bounds.
void Function803d60(std::uint32_t a_index);
