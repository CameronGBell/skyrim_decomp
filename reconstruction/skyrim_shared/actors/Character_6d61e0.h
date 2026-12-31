// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; sibling symbol map; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, SpellItem, MagicTarget, TESObjectREFR, Actor, Character, DispelAliasSpellVisitor: EXE_RTTI; partial views
// The unit carries the task's Character name; the function is an Actor member, as the merged bsscript/Actor_6ad970.cpp calls it on an actor
// MagicTarget::Dispel, Actor::DispelWornItemEnchantments: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// MagicItem::GetSpellType, MagicItem::GetData1, MagicItem::IsPermanent, MagicItem::Data, SpellItem::Data, SpellItem::Data::costOverride, SpellItem::Data::flags, SpellItem::kPCStartSpell, MagicSystem::SpellType, kDisease, kAbility, kAddiction, ActiveEffect, ExtraAliasInstanceArray, SpellItem::Data::unk08, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BSExtraData, MagicTarget::postUpdateDispelList, MagicTarget::flags, SpellDispelData, BGSBaseAlias, BSContainer::ForEachResult, kStop, kContinue, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList, Actor::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h gives the callee
// ExtraDataList::GetAliasInstanceArray: GUESS(low); the name the merged bsscript/Actor_6c5220.h gives the callee
// ActorHandle, AliasFunctor, AliasFunctor::Visit, DispelAliasSpellVisitor::actor, ActorHandle::native, g_invalidHandle219e55c, Actor::DispelPermanentMagic6d61e0, abActorBase, abRace, abEvery, abWornEnchantments, MagicItem::SlotNN, MagicTarget::SlotNN, TESObjectREFR::unk*, Actor::unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../forms/BGSDefaultObjectManager_6a4840.h"
#include "../forms/TESForm_6b3a20.h"
#include "TESNPC_675e50.h"
#include "TESRace_3c5690.h"
#include "../refs/OBJ_REFR_2e1810.h"

class ActiveEffect;
class BGSBaseAlias;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace MagicSystem
{
    enum class SpellType
    {
        kDisease = 1,
        kAbility = 4,
        kAddiction = 10
    };
}

// A spell, enchantment, potion or ingredient. Partial view: the bases after the bound object and the members are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    // The data every kind of magic item extends.
    struct Data
    {
    };

    // The bound object slots, which the shared header leaves out.
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual MagicSystem::SpellType GetSpellType() const;  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual const Data* GetData1() const;  // 6C

    // Whether the item stays on its target: a disease, an ability or an addiction.
    bool IsPermanent() const
    {
        const MagicSystem::SpellType type = GetSpellType();
        return type == MagicSystem::SpellType::kDisease || type == MagicSystem::SpellType::kAbility || type == MagicSystem::SpellType::kAddiction;
    }
};

// A spell. Partial view: the bases after the magic item and the members are left out.
class SpellItem : public MagicItem
{
public:
    // The flag of a spell the player starts with.
    static constexpr std::uint32_t kPCStartSpell = 1u << 17;

    // The spell part of the data.
    struct Data : public MagicItem::Data
    {
        std::int32_t  costOverride;  // 00
        std::uint32_t flags;         // 04
        std::uint8_t  unk08[0x20];   // 08
    };

    // The spell data, as the magic item slot returns it.
    const Data* GetSpellData() const { return static_cast<const Data*>(GetData1()); }
};

// The value a handle holds when it names nothing.
extern std::uint32_t g_invalidHandle219e55c;

// A handle to an actor.
class ActorHandle
{
public:
    // Names nothing.
    ActorHandle() : native(g_invalidHandle219e55c) {}

    std::uint32_t native;  // 00
};

struct SpellDispelData;

// What magic can act on. Partial view: the slots after the first are not used here.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    // Ends the effects of a magic item on this target; the effect given is kept.
    bool Dispel(MagicItem* a_item, const ActorHandle& a_caster, ActiveEffect* a_exception);  // callee at 0x5d0ed0

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Receives the aliases of a reference one by one.
class AliasFunctor
{
public:
    virtual ~AliasFunctor() {}                                                    // 00
    virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) = 0;  // 01
};

// The aliases a reference fills. Partial view: the base BSExtraData and the members are left out.
class ExtraAliasInstanceArray
{
public:
    void ForEachAlias(AliasFunctor& a_functor);  // callee at 0x187920
};

struct BSExtraData;

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference.
class ExtraDataList
{
public:
    ExtraAliasInstanceArray* GetAliasInstanceArray() const;  // callee at 0x1728d0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(0x20 == sizeof(ExtraDataList), "the extra data list takes 0x20 bytes");

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed reference. Partial view: the bases after the form are modelled by the bytes they take.
class TESObjectREFR : public TESForm
{
public:
    std::uint8_t  unk20[0x20];  // 20, the handle object, event sink and animation graph holder bases
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature. Partial view: the bases after the magic target are modelled by the bytes they take.
class Actor : public TESObjectREFR, public MagicTarget
{
public:
    // Ends the lasting spells of the actor's base, race and aliases and, as asked, its worn enchantments and the every-actor ability.
    void DispelPermanentMagic6d61e0(bool abActorBase, bool abRace, bool abEvery, bool abWornEnchantments);  // compared: 0x6d61e0

    void DispelWornItemEnchantments();  // callee at 0x5d5aa0

    std::uint8_t unkB8[0x140];  // B8
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// A non-player actor. Partial view: its own slots and members are left out.
class Character : public Actor
{
};

// Hands the spells of an alias to the actor's dispel.
class DispelAliasSpellVisitor : public AliasFunctor
{
public:
    // Keeps the actor.
    explicit DispelAliasSpellVisitor(Actor* a_actor) : actor(a_actor) {}

    BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) override;  // 01

    Actor* actor;  // 08
};
