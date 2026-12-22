// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoundItemEffect, ActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BoundItemEffect::Func19_1405461D0, SecondaryBase5c3fb0, Member985c3fb0, Cleanup5bcbc0, member98, unk08, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // 00

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class SecondaryBase5c3fb0
{
public:
    // Secondary subobject destructor resets the secondary vtable pointer.
    virtual ~SecondaryBase5c3fb0() {}
};
static_assert(sizeof(SecondaryBase5c3fb0) == 0x08, "SecondaryBase5c3fb0 size");

struct Member985c3fb0
{
    ~Member985c3fb0();  // external: 0x6dd900

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Member985c3fb0) == 0x20, "Member985c3fb0 size");

class BoundItemEffect :
    public ActiveEffect,
    public SecondaryBase5c3fb0
{
public:
    ~BoundItemEffect() override;

    void Cleanup5bcbc0();  // external: 0x5bcbc0

    Member985c3fb0 member98;  // 98
};
static_assert(offsetof(BoundItemEffect, member98) == 0x98, "BoundItemEffect::member98 offset");
static_assert(sizeof(BoundItemEffect) == 0xB8, "BoundItemEffect size");
