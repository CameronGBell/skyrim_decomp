// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESCondition, CondPool4a6ab0, InitPoolCDE810, ReserveCDE250, g_condPool4a6ab0, g_condPoolState4a6ab0, CondNode4a6ab0, CondNode4a6ab0::CondNode4a6ab0, CondNode4a6ab0::~CondNode4a6ab0, CondNode4a6ab0::CopyFrom4A7690, CondNode4a6ab0::next00, CondNode4a6ab0::unk08, TESCondition::head00, a_pool, a_state, a_size, a_align, a_flags, a_src, a_owner: GUESS(low)
// TESCondition::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct CondPool4a6ab0
{
    std::uint8_t unk00[0x10];  // 00
};

void InitPoolCDE810(CondPool4a6ab0* a_pool, std::uint32_t* a_state);
void* ReserveCDE250(CondPool4a6ab0* a_pool, std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);

extern CondPool4a6ab0 g_condPool4a6ab0;
extern std::uint32_t g_condPoolState4a6ab0;

struct CondNode4a6ab0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_condPoolState4a6ab0 != 2) {
            InitPoolCDE810(&g_condPool4a6ab0, &g_condPoolState4a6ab0);
        }
        return ReserveCDE250(&g_condPool4a6ab0, a_size, 0, 0);
    }

    CondNode4a6ab0();
    ~CondNode4a6ab0();
    void CopyFrom4A7690(const CondNode4a6ab0* a_src, void* a_owner);

    CondNode4a6ab0* next00;    // 00
    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CondNode4a6ab0) == 0x38, "CondNode4a6ab0 size");

class TESCondition
{
public:
    void Copy(const TESCondition* a_src, void* a_owner);  // compared: 0x4a6ab0

    CondNode4a6ab0* head00;  // 00
};
