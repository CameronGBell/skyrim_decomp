// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling symbol-file names; the pinned image listing; and through TESForm_154440.h and BSTArray_ce0980.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem: EXE_RTTI
// MagicItem::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(fo4-pdb)
// The CrashLogger PDB prototype of 0x1507d0 types the first parameter as TESObjectREFR*. That parameter is the object itself: the function is slot 13 of the MagicItem tables and reads the MagicItem members below.
// MagicItem::~MagicItem, MagicSystem, SpellType, CastingType, Delivery, GetSpellType, SetCastingType, GetCastingType, SetDelivery, GetDelivery, effects, hostileCount, avEffectSetting, preloadCount, preloadedItem, a_type, a_delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect, EffectItem, effectItem, magnitude, area, duration, baseEffect, cost, conditions, EffectSetting, QueuedFile, TESConditionItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::IsHostile: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Effect::Function148660, Function1d89d0, a_owner, a_keywords, unk0C, unk1C, unk74, unk84: GUESS(low); the first starts the conditions of the effect, the second is an empty function that is handed the keyword part and the item
// SetInitialized: SYMBOLS(tesv-2013-map) STANDIN; free function in place of the TESForm member
// a_form, a_set: GUESS(low)
// TESForm, TESObject, TESBoundObject, TESFullName, BGSKeywordForm: from skyrim_shared/forms/TESForm_154440.h; BSTArray: from bscore/BSTArray_ce0980.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/forms/TESForm_154440.h"

class EffectSetting;
class QueuedFile;
struct TESConditionItem;

namespace MagicSystem
{
    enum class SpellType : std::int32_t;
    enum class CastingType : std::int32_t;
    enum class Delivery : std::int32_t;
}

// One effect of a magic item.
class Effect
{
public:
    struct EffectItem
    {
        float         magnitude;  // 00
        std::uint32_t area;       // 04
        std::uint32_t duration;   // 08
    };

    void Function148660(TESForm* a_owner);  // callee at 0x148660
    bool IsHostile() const;                 // callee at 0x1489c0

    EffectItem        effectItem;  // 00
    std::uint32_t     unk0C;       // 0C
    EffectSetting*    baseEffect;  // 10
    float             cost;        // 18
    std::uint32_t     unk1C;       // 1C
    TESConditionItem* conditions;  // 20
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(offsetof(Effect, conditions) == 0x20, "Effect::conditions offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");

// Partial view: the slots after GetDelivery are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    ~MagicItem() override;                                                // 00
    void InitItemImpl() override;                                         // 13, compared: 0x1507d0
    virtual MagicSystem::SpellType GetSpellType() const = 0;              // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type);         // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;          // 55
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);           // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;                // 57

    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    std::uint32_t     unk74;            // 74
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    std::uint32_t     unk84;            // 84
    QueuedFile*       preloadedItem;    // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "MagicItem::hostileCount offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

void Function1d89d0(BGSKeywordForm& a_keywords, TESForm* a_owner);  // callee at 0x1d89d0
void SetInitialized(TESForm* a_form, bool a_set);                   // callee at 0x1e60b0
