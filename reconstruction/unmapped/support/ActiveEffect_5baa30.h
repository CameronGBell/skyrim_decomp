// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActiveEffect, ActiveEffect::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::ActiveEffect, ActiveEffectController, ActiveEffectList, ActiveEffectCaster, ActiveEffectItem, ActiveEffectBase, ActiveEffectSource, ActiveEffectSaveState, ActiveEffectDefaultX, ActiveEffectDefaultY, ActiveEffectDefaultZ, ActiveEffectNullHandle, ActiveEffectMakeHandle, ActiveEffectGetMagnitude, ActiveEffectGetDuration, ActiveEffectIsTemporary, ActiveEffectSave, ActiveEffectRegistry, ActiveEffectRegister, ActiveEffectThreshold, ActiveEffectTime, ActiveEffectTest, ActiveEffectHasEntries, owner, index, x, y, z, id, enabled, controller, handle, casterHandle, node, source, item, target, context, list, first, mask, unknown68, elapsed, duration, magnitude, flags, state, number, slot, count, unknown00, unknown6C, unknown18, base, conditions, time, type, caster, origin, effect, result, ~ActiveEffect, ~ActiveEffectController, ~ActiveEffectList: GUESS(low)
#pragma once

#include <cstdint>

class ActiveEffect;
extern float ActiveEffectDefaultX;
extern float ActiveEffectDefaultY;
extern float ActiveEffectDefaultZ;

struct ActiveEffectController
{
    virtual ~ActiveEffectController();
    ActiveEffect* owner = nullptr;
    unsigned index = 0;
    float x = ActiveEffectDefaultX;
    float y = ActiveEffectDefaultY;
    float z = ActiveEffectDefaultZ;
};

struct ActiveEffectList
{
    void* first = nullptr;
    ~ActiveEffectList();
};

struct ActiveEffectCaster
{
    std::uint8_t unknown00[0x28];
    unsigned count;
};

struct ActiveEffectBase
{
    std::uint8_t unknown00[0x68];
    unsigned flags;
    std::uint8_t unknown6C[0x4C];
    float time;

// Ignore the time adjustment when either exclusion flag is set.
    float ActiveEffectTime() const
    {
        return (flags & 0x600) == 0 ? time : 0.0f;
    }

// Check whether any requested flag is set.
    bool ActiveEffectTest(unsigned mask) const
    {
        return (flags & mask) != 0;
    }
};

struct ActiveEffectItem
{
    std::uint8_t unknown00[0x10];
    ActiveEffectBase* base;
    std::uint8_t unknown18[8];
    void* conditions;
};

struct ActiveEffectSource
{
    std::uint8_t unknown00[0x1A];
    std::uint8_t type;
};

struct ActiveEffectSaveState
{
    std::uint8_t unknown00[0x340];
    unsigned flags;

// Check whether any requested flag is set.
    bool ActiveEffectTest(unsigned mask) const
    {
        return (flags & mask) != 0;
    }
};

extern const float ActiveEffectThreshold;
extern unsigned ActiveEffectNullHandle;
extern ActiveEffectSaveState* ActiveEffectSave;
extern void* ActiveEffectRegistry;
void ActiveEffectMakeHandle(unsigned&, ActiveEffectCaster*);
float ActiveEffectGetMagnitude(ActiveEffectItem*);
int ActiveEffectGetDuration(ActiveEffectItem*);
bool ActiveEffectIsTemporary(ActiveEffectSource*);
void ActiveEffectRegister(void*, ActiveEffectSource*);

class ActiveEffect
{
public:
    ActiveEffect(ActiveEffectCaster* caster, ActiveEffectSource* origin, ActiveEffectItem* effect);
    virtual ~ActiveEffect();

    ActiveEffectController controller;
    unsigned id = ~0u;
    bool enabled = false;
    unsigned handle = 0;
    unsigned casterHandle = 0;
    ActiveEffectList list;
    ActiveEffectSource* source;
    ActiveEffectItem* item;
    void* target = nullptr;
    void* context = nullptr;
    void* node = nullptr;
    void* unknown68 = nullptr;
    float elapsed = 0.0f;
    float duration;
    float magnitude;
    unsigned flags = 0;
    unsigned state = 1;
    unsigned short number = 0;
    unsigned slot = 4;
};
