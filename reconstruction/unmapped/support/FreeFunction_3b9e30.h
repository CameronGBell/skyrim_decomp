// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3b9e30, Obj3b9e30, Lookup3b9e30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3b9e30
{
    std::uint8_t unk00[0x08];  // +0x00
    std::uint8_t table08;      // +0x08
};
static_assert(offsetof(Obj3b9e30, table08) == 0x08, "Obj3b9e30::table08 offset mismatch");

void Lookup3b9e30(void* a_table, const char* const* a_key, void** a_out);
void* Function3b9e30(Obj3b9e30* a_obj, const char* const* a_key);  // compared: 0x3b9e30
