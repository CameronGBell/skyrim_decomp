// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// DisguiseEffect, DisguiseEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// DisguiseMemoryPool, DisguiseEffectBase, DisguiseCaster, DisguiseMagicItem, DisguiseEffectItem, gDisguiseMemoryPool, gDisguisePoolInitState, stateFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class DisguiseCaster;
class DisguiseMagicItem;
class DisguiseEffectItem;

class DisguiseMemoryPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern DisguiseMemoryPool gDisguiseMemoryPool;
extern std::uint32_t gDisguisePoolInitState;

class DisguiseEffectBase
{
public:
    DisguiseEffectBase(DisguiseCaster* caster, DisguiseMagicItem* magicItem, DisguiseEffectItem* effectItem);
    virtual void Slot00();

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(DisguiseEffectBase) == 0x90, "DisguiseEffectBase size");

class DisguiseEffect : public DisguiseEffectBase
{
public:
    DisguiseEffect(DisguiseCaster* caster, DisguiseMagicItem* magicItem, DisguiseEffectItem* effectItem)
        : DisguiseEffectBase(caster, magicItem, effectItem), stateFlags(0)
    {
    }

    static void* operator new(std::size_t size)
    {
        if (gDisguisePoolInitState != 2)
        {
            gDisguiseMemoryPool.InitPool(&gDisguisePoolInitState);
        }
        return gDisguiseMemoryPool.ReserveBytes(size, 0, false);
    }

    void InitializeState();
    static DisguiseEffect* Allocate(
        DisguiseCaster* caster,
        DisguiseMagicItem* magicItem,
        DisguiseEffectItem* effectItem);

    std::uint32_t stateFlags;
};
static_assert(offsetof(DisguiseEffect, stateFlags) == 0x90, "stateFlags offset");
static_assert(sizeof(DisguiseEffect) == 0x98, "DisguiseEffect size");
