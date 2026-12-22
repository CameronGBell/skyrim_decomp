// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffectTarget, RefHandle, ReferenceEffectController, ReferenceEffectBase, CreateRefHandle, MakeRefHandle, GetTarget, HasAimTarget, GetAimTarget, g_invalidRefHandle, value, handleEntryBits, parentCell, lifetime, cell, controller, target, aimAtTarget, finished, ownController, unk00, unk08, unk14, unk20, unk2C, unk42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidRefHandle;

struct ReferenceEffectTarget
{
    std::uint8_t unk00[0x28];      // 00
    std::uint32_t handleEntryBits; // 28
    std::uint8_t unk2C[0x34];      // 2C
    void* parentCell;              // 60
};
static_assert(offsetof(ReferenceEffectTarget, handleEntryBits) == 0x28, "handleEntryBits offset");
static_assert(offsetof(ReferenceEffectTarget, parentCell) == 0x60, "parentCell offset");

struct RefHandle
{
    RefHandle() = default;

    explicit RefHandle(std::uint32_t a_value)
        : value(a_value)
    {
    }

    std::uint32_t value;  // 00
};
static_assert(sizeof(RefHandle) == 0x04, "RefHandle size");

void CreateRefHandle(RefHandle& a_outHandle, ReferenceEffectTarget* a_target);

class ReferenceEffectController
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual ReferenceEffectTarget* GetTarget();    // +0x58
    virtual void VSlot0C();
    virtual void VSlot0D();
    virtual void VSlot0E();
    virtual void VSlot0F();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual bool HasAimTarget();                   // +0xB8
    virtual ReferenceEffectTarget* GetAimTarget(); // +0xC0
};

class ReferenceEffectBase
{
public:
    ReferenceEffectBase(void* a_cell, float a_lifetime);
    virtual ~ReferenceEffectBase();

    std::uint8_t unk08[0x08];  // 08
    float lifetime;            // 10
    std::uint32_t unk14;       // 14
    void* cell;                // 18
    std::uint8_t unk20[0x10];  // 20
};
static_assert(offsetof(ReferenceEffectBase, lifetime) == 0x10, "lifetime offset");
static_assert(offsetof(ReferenceEffectBase, cell) == 0x18, "cell offset");
static_assert(sizeof(ReferenceEffectBase) == 0x30, "ReferenceEffectBase size");

class ReferenceEffect : public ReferenceEffectBase
{
public:
    static RefHandle MakeRefHandle(ReferenceEffectTarget* a_target)
    {
        RefHandle handle;
        if (a_target != nullptr && (a_target->handleEntryBits & 0x3FFU) == 0U) {
            handle.value = g_invalidRefHandle;
        } else {
            CreateRefHandle(handle, a_target);
        }
        return handle;
    }

    explicit ReferenceEffect(ReferenceEffectController* a_controller);  // compared: 0x5db020

    ReferenceEffectController* controller;  // 30
    RefHandle target;                       // 38
    RefHandle aimAtTarget;                  // 3C
    bool finished;                          // 40
    bool ownController;                     // 41
    std::uint8_t unk42[0x06];               // 42
};
static_assert(offsetof(ReferenceEffect, controller) == 0x30, "controller offset");
static_assert(offsetof(ReferenceEffect, target) == 0x38, "target offset");
static_assert(offsetof(ReferenceEffect, aimAtTarget) == 0x3C, "aimAtTarget offset");
static_assert(offsetof(ReferenceEffect, finished) == 0x40, "finished offset");
static_assert(offsetof(ReferenceEffect, ownController) == 0x41, "ownController offset");
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
