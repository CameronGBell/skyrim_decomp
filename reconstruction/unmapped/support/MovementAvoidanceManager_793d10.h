// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidanceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Func3_1406EBE80, AvoidPair793d10, g_defaultAvoidA_793d10, g_defaultAvoidB_793d10, LookupByID1e5860, SubObj793d10, Actor793d10, Helper793eb0, Vfunc00 to Vfunc09, a, b, unk00, formType1A, unk1B, subC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AvoidPair793d10
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
};
static_assert(sizeof(AvoidPair793d10) == 0x8, "AvoidPair793d10 size");

extern std::uint32_t g_defaultAvoidA_793d10;  // external: 0x20d45d8
extern std::uint32_t g_defaultAvoidB_793d10;  // external: 0x20d45dc

class SubObj793d10
{
public:
    virtual ~SubObj793d10();  // 00
    virtual void Vfunc01();   // 08
    virtual void Vfunc02();   // 10
    virtual void Vfunc03();   // 18
    virtual void Vfunc04();   // 20
    virtual float Vfunc05();  // 28
    virtual void Vfunc06();   // 30
    virtual void Vfunc07();   // 38
    virtual void Vfunc08();   // 40
    virtual float Vfunc09();  // 48
};

struct Actor793d10
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0xA5];  // 1B
    SubObj793d10 subC0;         // C0
};
static_assert(offsetof(Actor793d10, formType1A) == 0x1A, "Actor793d10::formType1A offset");
static_assert(offsetof(Actor793d10, subC0) == 0xC0, "Actor793d10::subC0 offset");

extern Actor793d10* LookupByID1e5860(std::uint32_t a_formID);  // external: 0x1e5860

class MovementAvoidanceManager
{
public:
    void Helper793eb0(Actor793d10* a_actor, std::uint32_t a_formID, float a_valB, float a_valA, AvoidPair793d10* a_out);  // external: 0x793eb0
    void Func3_1406EBE80(std::uint32_t a_formID, AvoidPair793d10* a_out);  // compared: 0x793d10
};
