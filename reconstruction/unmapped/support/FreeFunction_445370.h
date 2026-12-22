// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x445370 Function445370
// Adapted bodies: none
// Function445370, SlotEntry_445370, SlotTable_445370, entries_08, vfn_00, g_stateA_31e7758, g_stateB_31e775c, g_flag_31e7760: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SlotEntry_445370
{
    virtual void vfn_00(std::uint32_t a_flags);
};

struct SlotTable_445370
{
    std::uint8_t unk_00[0x8];
    SlotEntry_445370* entries_08[0xA4];
};

extern std::uint32_t g_stateA_31e7758;
extern std::uint32_t g_stateB_31e775c;
extern std::uint8_t g_flag_31e7760;

void Function445370(SlotTable_445370* a_table);
