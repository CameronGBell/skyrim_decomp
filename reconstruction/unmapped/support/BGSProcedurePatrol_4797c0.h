// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedurePatrol, Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Func12_140417B60, Function45c380, Function6af250, Function4799e0, Function47ac50, Function47b840, PatrolContext4797c0, PatrolData4797c0, PatrolState4797c0, PatrolFlag4797c0, ProcedureBase4797c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PatrolFlag4797c0
{
    std::uint8_t unk00[0x8];   // 00
    std::uint8_t flags08;      // 08
};
static_assert(offsetof(PatrolFlag4797c0, flags08) == 0x8, "flags08 offset");

struct Character
{
    std::int32_t Function6af250();

    std::uint8_t unk00[0xF8];  // 00
    void* fieldF8;             // F8
};
static_assert(offsetof(Character, fieldF8) == 0xF8, "fieldF8 offset");

struct PatrolData4797c0
{
    Character* actor;           // 00
    std::uint8_t unk08[0x8];    // 08
    std::uint64_t key10;        // 10
};
static_assert(offsetof(PatrolData4797c0, key10) == 0x10, "key10 offset");

struct PatrolState4797c0
{
    std::uint8_t unk00[0x51];   // 00
    std::uint8_t flag51;        // 51
};
static_assert(offsetof(PatrolState4797c0, flag51) == 0x51, "flag51 offset");

struct PatrolContext4797c0
{
    PatrolData4797c0* data;     // 00
    PatrolState4797c0* state;   // 08
};
static_assert(offsetof(PatrolContext4797c0, state) == 0x8, "state offset");

struct ProcedureBase4797c0
{
    PatrolFlag4797c0* Function45c380(std::uint32_t slot, std::uint64_t key);
};

inline std::uint8_t TestBit4797c0(std::uint8_t value, std::uint32_t bit)
{
    return static_cast<std::uint8_t>((value >> bit) & 1u);
}

class BGSProcedurePatrol
{
public:
    void Func12_140417B60(PatrolContext4797c0* ctx);
    void Function4799e0(PatrolContext4797c0* ctx);
    void Function47ac50(PatrolContext4797c0* ctx);
    void Function47b840(PatrolContext4797c0* ctx);

    std::uint8_t unk00[0x8];    // 00
    ProcedureBase4797c0 base08; // 08
};
static_assert(offsetof(BGSProcedurePatrol, base08) == 0x8, "base08 offset");
