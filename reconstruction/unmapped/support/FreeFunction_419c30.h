// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function419c30, Obj419c30, LookupByID1e5860, DynamicCast15a97da, g_srcTypeDesc20db9f8, g_dstTypeDesc20de1a8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj419c30
{
    std::uint8_t unk00[0x7D8];  // 0x000
    void* items7D8[1];          // 0x7D8
};
static_assert(offsetof(Obj419c30, items7D8) == 0x7D8, "items7D8 offset");

extern std::uint8_t g_srcTypeDesc20db9f8;  // rva: 0x20db9f8
extern std::uint8_t g_dstTypeDesc20de1a8;  // rva: 0x20de1a8

void* LookupByID1e5860(std::uint32_t a_formId);  // 0x1e5860
void* DynamicCast15a97da(void* a_ptr, std::int32_t a_vfDelta, const void* a_srcType, const void* a_dstType, std::int32_t a_isRef);  // 0x15a97da

void* Function419c30(Obj419c30* a_obj, std::uint32_t a_index);  // compared: 0x419c30
