// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// MagicTarget, MagicTarget::Dispel, MagicItem, ActiveEffect, Effect: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectListNode, g_nullHandle, CompareEffectData, GetActiveEffectList,
// QueueDispel, DispelEffect, IsInactive, flags10, casterHandle, spell, effectData,
// effectGroup58, flags7C, item, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
struct Effect;

extern std::uint32_t g_nullHandle;

std::uint8_t CompareEffectData(Effect* a_lhs, Effect* a_rhs);

struct ActiveEffect
{
    void DispelEffect(bool a_force);

    std::uint8_t unk00[0x34];
    std::uint32_t casterHandle;
    std::uint8_t unk38[0x8];
    MagicItem* spell;
    Effect* effectData;
    std::uint64_t unk50;
    void* effectGroup58;
    std::uint8_t unk60[0x1C];
    std::uint32_t flags7C;

    bool IsInactive() const
    {
        return ((flags7C >> 18U) & 1U) != 0U;
    }
};
static_assert(offsetof(ActiveEffect, casterHandle) == 0x34, "ActiveEffect::casterHandle offset");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effectData) == 0x48, "ActiveEffect::effectData offset");
static_assert(offsetof(ActiveEffect, effectGroup58) == 0x58, "ActiveEffect::effectGroup58 offset");
static_assert(offsetof(ActiveEffect, flags7C) == 0x7C, "ActiveEffect::flags7C offset");

struct ActiveEffectListNode
{
    ActiveEffect* item;
    ActiveEffectListNode* next;
};
static_assert(offsetof(ActiveEffectListNode, item) == 0x00, "ActiveEffectListNode::item offset");
static_assert(offsetof(ActiveEffectListNode, next) == 0x08, "ActiveEffectListNode::next offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28();
    virtual void VFunc30();
    virtual ActiveEffectListNode* GetActiveEffectList();

    void QueueDispel(MagicItem* a_spell, std::uint32_t* a_casterHandle, ActiveEffect* a_effect);
    bool Dispel(MagicItem* a_spell, std::uint32_t* a_casterHandle, ActiveEffect* a_ignoreEffect);

    std::uint64_t unk08;
    std::uint8_t flags10;
    std::uint8_t unk11[0x7];
};
static_assert(offsetof(MagicTarget, flags10) == 0x10, "MagicTarget::flags10 offset");
