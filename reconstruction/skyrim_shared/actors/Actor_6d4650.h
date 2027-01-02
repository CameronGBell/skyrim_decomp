// Source exposure: mixed (sibling sources; community headers; the image's run-time type information; FO4 PDB hints and CrashLogger PDB names, some of them through the included headers; names from the private FO4 sibling and a sibling symbol map through the included headers; the pinned image listing).
// Code origin: declarations adapted from the cited sibling file and the community headers, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e110f0.cpp:200
// Adapted bodies: QSpellCount, GetSpellItem and SpellAddable follow the cited sibling file (CC0-1.0)
// Actor, AIProcess, MagicItem, SpellItem, TESActorBase, TESRace, TESSpellList: EXE_RTTI STANDIN; partial views with what the function uses
// Actor::FindASpellToUse, QSpellCount, GetSpellItem, SpellAddable, GetLeveledSpells, SetCurrentPackageSpell, BSRandom, UnsignedInt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACKAGE_OBJECT_TYPE, TESLevSpell, TESShout, SpellData, spells, levSpells, shouts, numSpells, numlevSpells, numShouts, actorEffects, race, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellType, kDisease, kAbility, Delivery, kSelf, kTouch, kAimed, CannotCastReason, kOK, kMagicka, kItemCharge: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the values used here
// GetSpellType, GetDelivery, CheckCast, a_spell, a_dualCast, a_reason, GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aMin, aMax, aeSpellType, abDualCast, apReason: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_actor, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index, a_includeDiseases, generator, kSpell, kSpellRanged, kSpellTouch, kSpellSelf, unk*, Unk*: GUESS(low); the four values are POTYPE_SPELL and so on in the cited sibling file
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentProcess: GUESS(low); an accessor as in the merged skyrim_shared/actors/Actor_180a90.h
// Single_1ea850, StaticSingleton, Op1ea850, a_generator, a_limit: GUESS(low) STANDIN; as in the merged skyrim/ai/combat/CombatPath.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 resembles Actor::GetActorBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// HighProcessData, high: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem::GetData1, MagicItem::Data, MagicItem::Data::costOverride, MagicItem::Data::flags, SpellItem::kPCStartSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged Character_6d61e0.h
// TESSpellList::RemoveSpell, a_keepOrder: from skyrim_shared/forms/TESSpellList_1f1dc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_183cb0.h"
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"
#include "skyrim_shared/forms/TESBoundObject_2ffd70.h"

class Actor;
struct HighProcessData;
class TESLevSpell;
class TESShout;

// What a package tells an actor to use. Only the kinds of spell are listed.
enum class PACKAGE_OBJECT_TYPE : std::int32_t
{
    kSpell = 21,
    kSpellRanged = 22,
    kSpellTouch = 23,
    kSpellSelf = 24
};

namespace MagicSystem
{
    // The kinds of spell that are not cast.
    enum class SpellType : std::int32_t
    {
        kDisease = 1,
        kAbility = 4
    };

    // How a spell reaches its target.
    enum class Delivery : std::int32_t
    {
        kSelf = 0,
        kTouch = 1,
        kAimed = 2
    };

    // Why a spell cannot be cast; the lower number is the better one.
    enum class CannotCastReason : std::uint32_t
    {
        kOK = 0,
        kMagicka = 1,
        kItemCharge = 5
    };
}

// A spell, enchantment, potion or scroll. Partial view.
class MagicItem : public TESBoundObject
{
public:
    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B

    // The data that every kind of magic item has.
    struct Data
    {
        std::int32_t  costOverride;  // 00
        std::uint32_t flags;         // 04
    };

    virtual const Data* GetData1() const;  // 6C
};

// A spell of the magic menu.
class SpellItem : public MagicItem
{
public:
    // The flag of a spell the player starts with.
    static constexpr std::uint32_t kPCStartSpell = 1u << 17;

    // AddPlayerStartSpell: GUESS(low)
    // A guess, after the Fallout 4 function called in the same place: gives the player this spell if it is a start
    // spell and the player's skill suffices, and always lets the walk go on.
    BSContainer::ForEachResult AddPlayerStartSpell();  // callee at 0x764a30
};

// The spells and shouts that come with a base actor or a race.
class TESSpellList : public BaseFormComponent
{
public:
    // The three lists and their lengths.
    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
    };

    ~TESSpellList() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // How many plain spells there are.
    std::uint32_t QSpellCount() const { return actorEffects ? actorEffects->numSpells : 0; }

    // The plain spell at an index, or null past the end.
    SpellItem* GetSpellItem(std::uint32_t a_index) const
    {
        return actorEffects && a_index < actorEffects->numSpells ? actorEffects->spells[a_index] : nullptr;
    }

    // Takes a spell out of the list. Without the wish to keep the order, the last one fills the gap.
    void RemoveSpell(SpellItem* a_spell, bool a_keepOrder);  // callee at 0x1f1bb0

    SpellData* actorEffects;  // 08
};
static_assert(offsetof(TESSpellList, actorEffects) == 0x08, "TESSpellList::actorEffects offset");

// The base object of an actor. Partial view: the spell list is a base class in the image.
class TESActorBase : public TESBoundObject
{
public:
    std::uint8_t unk30[0x70];  // 30
    TESSpellList spells;       // A0
};
static_assert(offsetof(TESActorBase, spells) == 0xA0, "TESActorBase::spells offset");

// The race of an actor. Partial view: the spell list is a base class in the image.
class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESSpellList spells;       // 40
};
static_assert(offsetof(TESRace, spells) == 0x40, "TESRace::spells offset");

// Partial view of the object that runs an actor.
class AIProcess
{
public:
    BSSimpleList<SpellItem*>* GetLeveledSpells(Actor* a_actor, bool a_includeDiseases);  // compared: 0x6fdae0
    void                      SetCurrentPackageSpell(MagicItem* a_spell);                 // callee at 0x71fe40

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");

// A person or creature in the world. Partial view: the bases after the first and most members are left out.
class Actor : public TESObjectREFR
{
public:
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void UnkA6();  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UnkB2();  // B2
    virtual void UnkB3();  // B3
    virtual void UnkB4();  // B4
    virtual void UnkB5();  // B5
    virtual void UnkB6();  // B6
    virtual void UnkB7();  // B7
    virtual void UnkB8();  // B8
    virtual void UnkB9();  // B9
    virtual void UnkBA();  // BA
    virtual void UnkBB();  // BB
    virtual void UnkBC();  // BC
    virtual void UnkBD();  // BD
    virtual void UnkBE();  // BE
    virtual void UnkBF();  // BF
    virtual void UnkC0();  // C0
    virtual void UnkC1();  // C1
    virtual void UnkC2();  // C2
    virtual void UnkC3();  // C3
    virtual void UnkC4();  // C4
    virtual void UnkC5();  // C5
    virtual void UnkC6();  // C6
    virtual void UnkC7();  // C7
    virtual void UnkC8();  // C8
    virtual void UnkC9();  // C9
    virtual void UnkCA();  // CA
    virtual void UnkCB();  // CB
    virtual void UnkCC();  // CC
    virtual void UnkCD();  // CD
    virtual void UnkCE();  // CE
    virtual void UnkCF();  // CF
    virtual void UnkD0();  // D0
    virtual void UnkD1();  // D1
    virtual void UnkD2();  // D2
    virtual void UnkD3();  // D3
    virtual void UnkD4();  // D4
    virtual void UnkD5();  // D5
    virtual void UnkD6();  // D6
    virtual void UnkD7();  // D7
    virtual void UnkD8();  // D8
    virtual void UnkD9();  // D9
    virtual void UnkDA();  // DA
    virtual void UnkDB();  // DB
    virtual void UnkDC();  // DC
    virtual void UnkDD();  // DD
    virtual void UnkDE();  // DE
    virtual void UnkDF();  // DF
    virtual void UnkE0();  // E0
    virtual void UnkE1();  // E1
    virtual void UnkE2();  // E2
    virtual void UnkE3();  // E3
    virtual void UnkE4();  // E4
    virtual void UnkE5();  // E5
    virtual void UnkE6();  // E6
    virtual void UnkE7();  // E7
    virtual void UnkE8();  // E8
    virtual void UnkE9();  // E9
    virtual void UnkEA();  // EA
    virtual void UnkEB();  // EB
    virtual void UnkEC();  // EC
    virtual void UnkED();  // ED
    virtual void UnkEE();  // EE
    virtual void UnkEF();  // EF
    virtual void UnkF0();  // F0
    virtual void UnkF1();  // F1
    virtual void UnkF2();  // F2
    virtual void UnkF3();  // F3
    virtual void UnkF4();  // F4
    virtual void UnkF5();  // F5
    virtual void UnkF6();  // F6
    virtual void UnkF7();  // F7
    virtual void UnkF8();  // F8
    virtual void UnkF9();  // F9
    virtual void UnkFA();  // FA
    virtual void UnkFB();  // FB
    virtual void UnkFC();  // FC
    virtual void UnkFD();  // FD
    virtual void UnkFE();  // FE
    virtual void UnkFF();  // FF
    virtual void Unk100();  // 100
    virtual void Unk101();  // 101
    virtual void Unk102();  // 102
    virtual void Unk103();  // 103
    virtual void Unk104();  // 104
    virtual void Unk105();  // 105
    virtual void Unk106();  // 106
    virtual void Unk107();  // 107
    virtual void Unk108();  // 108
    virtual void Unk109();  // 109
    virtual void Unk10A();  // 10A
    virtual void Unk10B();  // 10B
    virtual void Unk10C();  // 10C
    virtual void Unk10D();  // 10D
    virtual void Unk10E();  // 10E
    virtual void Unk10F();  // 10F
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, MagicSystem::CannotCastReason* a_reason);  // 110

    void FindASpellToUse(PACKAGE_OBJECT_TYPE aeSpellType, bool abDualCast, MagicSystem::CannotCastReason* apReason);  // the function at 0x6d4650

    // The base object of the actor.
    TESActorBase* GetActorBase() const { return static_cast<TESActorBase*>(data.objectReference); }

    // The process that runs the actor, if any.
    AIProcess* GetCurrentProcess() const { return currentProcess; }

    std::uint8_t unk0A0[0x58];    // 0A0
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0xF8];    // 100
    TESRace*     race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// The game's random number generator.
class Single_1ea850;
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

namespace BSRandom
{
    // A random whole number from the first bound up to, but not including, the second.
    inline std::uint32_t UnsignedInt(std::uint32_t aMin, std::uint32_t aMax)
    {
        Single_1ea850* const generator = StaticSingleton::Op1ea850();
        return aMin + GetRandomNumber(generator, aMax - aMin);
    }
}
