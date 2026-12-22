// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTDerivedCreator_CombatAreaHoldPosition_CombatObject_, CombatPool80fe50, InitPoolCDE810, ReserveCDE250, g_combatPool80fe50, g_combatPoolState80fe50, g_combatObjCount80fe50, g_defaultPosX80fe50, g_defaultPosY80fe50, g_defaultPosZ80fe50, CombatObject80fe50, CombatObject80fe50::CombatObject80fe50, CombatObject80fe50::~CombatObject80fe50, CombatObject80fe50::refCount08, CombatObject80fe50::unk0C, CombatObject80fe50::field20, CombatObject80fe50::unk28, CombatArea80fe50, CombatArea80fe50::CombatArea80fe50, CombatArea80fe50::pos30, CombatArea80fe50::unk3C, CombatArea80fe50::field40, CombatArea80fe50::unk48, CombatArea80fe50::field50, CombatArea80fe50::field58, CombatArea80fe50::unk5C, CombatAreaHoldPosition80fe50, CombatAreaHoldPosition80fe50::CombatAreaHoldPosition80fe50, BSTDerivedCreator_CombatAreaHoldPosition_CombatObject_::Func2, a_pool, a_state, a_size, a_align, a_flags: GUESS(low)
// BSTDerivedCreator_CombatAreaHoldPosition_CombatObject_: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CombatPool80fe50
{
    std::uint8_t unk00[0x10];  // 00
};

void InitPoolCDE810(CombatPool80fe50* a_pool, std::uint32_t* a_state);
void* ReserveCDE250(CombatPool80fe50* a_pool, std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);

extern CombatPool80fe50 g_combatPool80fe50;
extern std::uint32_t g_combatPoolState80fe50;
extern long g_combatObjCount80fe50;
extern float g_defaultPosX80fe50;
extern float g_defaultPosY80fe50;
extern float g_defaultPosZ80fe50;

class CombatObject80fe50
{
public:
    CombatObject80fe50()
        : refCount08(0)
    {
        // Atomically increment live combat object counter.
        _InterlockedIncrement(&g_combatObjCount80fe50);
        field20 = 0;
    }

    virtual ~CombatObject80fe50();

    std::uint32_t refCount08;  // 08
    std::uint8_t unk0C[0x14];  // 0C
    std::uint64_t field20;     // 20
    std::uint8_t unk28[0x08];  // 28
};
static_assert(offsetof(CombatObject80fe50, refCount08) == 0x08, "refCount08 offset");
static_assert(offsetof(CombatObject80fe50, field20) == 0x20, "field20 offset");
static_assert(sizeof(CombatObject80fe50) == 0x30, "CombatObject80fe50 size");

class CombatArea80fe50 : public CombatObject80fe50
{
public:
    CombatArea80fe50()
    {
        pos30[0] = g_defaultPosX80fe50;
        pos30[1] = g_defaultPosY80fe50;
        pos30[2] = g_defaultPosZ80fe50;
        field40 = 0;
        field50 = 0;
        field58 = 0;
    }

    float pos30[3];            // 30
    std::uint8_t unk3C[0x04];  // 3C
    std::uint64_t field40;     // 40
    std::uint8_t unk48[0x08];  // 48
    std::uint64_t field50;     // 50
    std::uint32_t field58;     // 58
    std::uint8_t unk5C[0x04];  // 5C
};
static_assert(offsetof(CombatArea80fe50, pos30) == 0x30, "pos30 offset");
static_assert(offsetof(CombatArea80fe50, field40) == 0x40, "field40 offset");
static_assert(offsetof(CombatArea80fe50, field50) == 0x50, "field50 offset");
static_assert(offsetof(CombatArea80fe50, field58) == 0x58, "field58 offset");
static_assert(sizeof(CombatArea80fe50) == 0x60, "CombatArea80fe50 size");

class CombatAreaHoldPosition80fe50 : public CombatArea80fe50
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_combatPoolState80fe50 != 2) {
            InitPoolCDE810(&g_combatPool80fe50, &g_combatPoolState80fe50);
        }
        return ReserveCDE250(&g_combatPool80fe50, a_size, 0, 0);
    }

    static void operator delete(void*, std::size_t) {}

    CombatAreaHoldPosition80fe50() = default;
};
static_assert(sizeof(CombatAreaHoldPosition80fe50) == 0x60, "CombatAreaHoldPosition80fe50 size");

class BSTDerivedCreator_CombatAreaHoldPosition_CombatObject_
{
public:
    CombatAreaHoldPosition80fe50* Func2();  // compared: 0x80fe50
};
