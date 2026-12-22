// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa6dec0 Functiona6dec0
// Adapted bodies: none
// Functiona6dec0, NameList_a6dec0, items_50, count_60, g_stricmp_17c91e8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct NameList_a6dec0
{
    std::uint8_t unk_00[0x50];
    const char** items_50;
    std::uint8_t unk_58[8];
    std::uint32_t count_60;
};

extern std::int32_t (*g_stricmp_17c91e8)(const char*, const char*);

bool Functiona6dec0(const NameList_a6dec0* a_list, const char* a_name);
