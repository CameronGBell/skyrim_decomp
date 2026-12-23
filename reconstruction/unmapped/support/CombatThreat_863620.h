// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatThreat: CRASHLOGGER_PDB(59818@2026.10.24)
// InitFromRef, UpdateThreat, CombatThreatVec3, CombatThreatProjBase, CombatThreatProjVTable, CombatThreatProjectile, CombatThreatRefVTable, CombatThreatRef, GetCombatThreatRefHandle, g_combatThreatTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatThreatVec3
{
    float x;
    float y;
    float z;
};

static_assert(sizeof(CombatThreatVec3) == 0x0C, "layout");

struct CombatThreatProjBase
{
    std::uint8_t unk00[0x8C];
    float field8C;
    std::uint8_t unk90[0x58];
    float fieldE8;
};

static_assert(offsetof(CombatThreatProjBase, field8C) == 0x8C, "layout");
static_assert(offsetof(CombatThreatProjBase, fieldE8) == 0xE8, "layout");

struct CombatThreatProjectile;

struct CombatThreatProjVTable
{
    std::uint8_t unk00[0x520];
    bool (*isAreaEffect520)(CombatThreatProjectile*);
};

static_assert(offsetof(CombatThreatProjVTable, isAreaEffect520) == 0x520, "layout");

struct CombatThreatProjectile
{
    const CombatThreatProjVTable* vtable00;
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x25];
    CombatThreatProjBase* baseObj40;
    std::uint8_t unk48[0xE0];
    std::uint32_t field128;
    std::uint8_t unk12C[0xB8];
    float field1E4;
};

static_assert(offsetof(CombatThreatProjectile, formType1A) == 0x1A, "layout");
static_assert(offsetof(CombatThreatProjectile, baseObj40) == 0x40, "layout");
static_assert(offsetof(CombatThreatProjectile, field128) == 0x128, "layout");
static_assert(offsetof(CombatThreatProjectile, field1E4) == 0x1E4, "layout");

struct CombatThreatRef;

struct CombatThreatRefVTable
{
    std::uint8_t unk00[0x478];
    CombatThreatProjectile* (*asProjectile478)(CombatThreatRef*);
};

static_assert(offsetof(CombatThreatRefVTable, asProjectile478) == 0x478, "layout");

struct CombatThreatRef
{
    const CombatThreatRefVTable* vtable00;
    std::uint8_t unk08[0x0C];
    std::uint32_t formID14;
    std::uint8_t unk18[0x30];
    CombatThreatVec3 rot48;
    CombatThreatVec3 pos54;
};

static_assert(offsetof(CombatThreatRef, formID14) == 0x14, "layout");
static_assert(offsetof(CombatThreatRef, rot48) == 0x48, "layout");
static_assert(offsetof(CombatThreatRef, pos54) == 0x54, "layout");

std::uint32_t* GetCombatThreatRefHandle(CombatThreatRef* a_ref, std::uint32_t* a_outHandle);

extern float g_combatThreatTime;

class CombatThreat
{
public:
    std::uint8_t unk00[0x10];
    std::uint32_t formID10;
    std::uint32_t handle14;
    CombatThreatVec3 pos18;
    CombatThreatVec3 rot24;
    float field30;
    float field34;
    float field38;
    float field3C;
    float expireTime40;
    std::uint32_t field44;

    void UpdateThreat(CombatThreatRef* a_ref);
    void InitFromRef(CombatThreatRef* a_ref, float a_param2, float a_param3, float a_duration);
};

static_assert(offsetof(CombatThreat, formID10) == 0x10, "layout");
static_assert(offsetof(CombatThreat, handle14) == 0x14, "layout");
static_assert(offsetof(CombatThreat, pos18) == 0x18, "layout");
static_assert(offsetof(CombatThreat, rot24) == 0x24, "layout");
static_assert(offsetof(CombatThreat, field30) == 0x30, "layout");
static_assert(offsetof(CombatThreat, field34) == 0x34, "layout");
static_assert(offsetof(CombatThreat, field38) == 0x38, "layout");
static_assert(offsetof(CombatThreat, field3C) == 0x3C, "layout");
static_assert(offsetof(CombatThreat, expireTime40) == 0x40, "layout");
static_assert(offsetof(CombatThreat, field44) == 0x44, "layout");
