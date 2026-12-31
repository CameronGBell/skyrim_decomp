// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; through bscore/BSString.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, MagicItem::GetSpellType, MagicItem::GetAssociatedSkill, MagicSystem::SpellType, MagicSystem::SpellType::kDisease, MagicSystem::SpellType::kPower, MagicSystem::SpellType::kLesserPower, MagicSystem::SpellType::kAbility, MagicSystem::SpellType::kAddiction, ActorValue, ActorValue::kAlteration, ActorValue::kConjuration, ActorValue::kDestruction, ActorValue::kIllusion, ActorValue::kRestoration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MagicItemData, MagicItemData::GetName, MagicItemData::GetCount, MagicItemData::GetEquipState, MagicItemData::GetFilterFlag, MagicItemData::GetFavorite, MagicItemData::GetEnabled, MagicItemData::effectDesc, MagicItemData::baseForm, MagicFavorites: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicFilterFlag and its values, GetSchoolFilterFlag, MagicFavorites::Function951230, g_magicFavorites3223e50, MagicItem::Slot3B to MagicItem::Slot65: GUESS(low); slots named by number
// BSString: from bscore/BSString.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, FormType, FormType::MagicEffect, FormType::Spell, FormType::Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString.h"
#include "../forms/TESForm.h"

namespace MagicSystem
{
    enum class SpellType : std::uint32_t
    {
        kDisease = 1,
        kPower = 2,
        kLesserPower = 3,
        kAbility = 4,
        kAddiction = 10
    };
}

enum class ActorValue
{
    kAlteration = 18,
    kConjuration = 19,
    kDestruction = 20,
    kIllusion = 21,
    kRestoration = 22
};

class MagicItem : public TESForm
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    // 53
    virtual MagicSystem::SpellType GetSpellType() const;
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    // 66
    virtual ActorValue GetAssociatedSkill() const;
};

class MagicFavorites
{
public:
    // Whether the form is among the player's magic favorites (a unit of its own).
    bool Function951230(TESForm* form);
};

extern MagicFavorites* g_magicFavorites3223e50;

// The magic menu's filter categories an entry belongs to.
enum MagicFilterFlag : std::uint32_t
{
    kFilterNone = 0,
    kFilterFavorite = 1 << 0,
    kFilterAlteration = 1 << 1,
    kFilterIllusion = 1 << 2,
    kFilterDestruction = 1 << 3,
    kFilterConjuration = 1 << 4,
    kFilterRestoration = 1 << 5,
    kFilterShout = 1 << 6,
    kFilterPower = 1 << 7,
    kFilterActiveEffect = 1 << 8
};

// The filter of a school of magic; none for other skills.
inline std::uint32_t GetSchoolFilterFlag(ActorValue skill)
{
    switch (skill) {
    case ActorValue::kAlteration:
        return kFilterAlteration;
    case ActorValue::kConjuration:
        return kFilterConjuration;
    case ActorValue::kDestruction:
        return kFilterDestruction;
    case ActorValue::kIllusion:
        return kFilterIllusion;
    case ActorValue::kRestoration:
        return kFilterRestoration;
    default:
        return kFilterNone;
    }
}

// One entry of the magic menu's list.
class MagicItemData
{
public:
    virtual ~MagicItemData();
    // 01
    virtual const char*   GetName();
    // 02
    virtual std::uint32_t GetCount();
    // 03
    virtual std::uint32_t GetEquipState();
    // 04
    virtual std::uint32_t GetFilterFlag();
    // 05
    virtual std::uint32_t GetFavorite();
    // 06
    virtual bool          GetEnabled();

    // 08
    BSString effectDesc;
    // 18: the spell, shout or effect the entry shows
    TESForm* baseForm;
};
static_assert(offsetof(MagicItemData, baseForm) == 0x18, "form offset");
static_assert(0x20 == sizeof(MagicItemData), "the CrashLogger layout gives 0x20 bytes");
