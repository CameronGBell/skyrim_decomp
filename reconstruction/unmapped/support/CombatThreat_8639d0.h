// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatThreat, CombatThreat::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3_8639d0, LoadField_637e70, LoadHandle_637ab0, LoadRef_17a940, LoadTimer_736ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_8639d0
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_8639d0) == 0x0C, "Vec3_8639d0 size");

void LoadHandle_637ab0(void* a_stream, void* a_out);
void LoadRef_17a940(void* a_stream, void* a_out);
void LoadField_637e70(void* a_stream, void* a_out, std::uint32_t a_size, std::uint32_t a_elemSize);
void LoadTimer_736ff0(void* a_timer, void* a_stream);

class CombatThreat
{
public:
    void LoadGame(void* a_stream);  // compared: 0x8639d0

    std::uint8_t unk00[0x10];   // 00
    std::uint32_t handle10;     // 10
    std::uint32_t ref14;        // 14
    Vec3_8639d0 vec18;          // 18
    Vec3_8639d0 vec24;          // 24
    std::uint32_t field30;      // 30
    std::uint32_t field34;      // 34
    std::uint32_t field38;      // 38
    std::uint32_t field3C;      // 3C
    std::uint32_t timer40;      // 40
    std::uint32_t ref44;        // 44
    std::uint8_t unk48[0x10];   // 48
    Vec3_8639d0 vec58;          // 58
};
static_assert(offsetof(CombatThreat, handle10) == 0x10, "handle10 offset");
static_assert(offsetof(CombatThreat, ref14) == 0x14, "ref14 offset");
static_assert(offsetof(CombatThreat, vec18) == 0x18, "vec18 offset");
static_assert(offsetof(CombatThreat, vec24) == 0x24, "vec24 offset");
static_assert(offsetof(CombatThreat, field30) == 0x30, "field30 offset");
static_assert(offsetof(CombatThreat, timer40) == 0x40, "timer40 offset");
static_assert(offsetof(CombatThreat, ref44) == 0x44, "ref44 offset");
static_assert(offsetof(CombatThreat, vec58) == 0x58, "vec58 offset");
