// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; 2013 map names; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindItem and RemoveFast follow the array members Find and RemoveFast of the first and third sibling files below; Actor::RemoveCastPower follows the second, with a plain delete where the sibling calls its memory manager; Actor::DeselectSpell follows the merged skyrim_shared/actors/Actor_6d6dc0.cpp; BGSStoryEventManager::AddEvent follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp:889 (BSTSmallArray::Find; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_1_f4.cpp:249 (Actor::RemoveCastPower; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:69 (BSTArray::RemoveFast; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_1_o2.cpp:791 (the member names of CastPowerItem; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:209 (the name MagicItem::Unload, through the merged skyrim_shared/magic/MagicItem_150df0.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (named by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// MagicItem, SpellItem, MagicTarget, ActorValueOwner, ActorState, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, TESObjectREFR, Actor, MagicCaster: EXE_RTTI; partial views
// MagicSystem, CastingSource, SpellType, kDisease, kPower, MagicItem::GetSpellType, MagicItem::IsPermanent, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, BSExtraData, ActiveEffect, SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicCaster, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain words here
// Actor::RemoveSpell, Actor::DeselectSpell, Actor::SlotTypes, kTotal, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::underWaterTimer, Actor::thiefCrimeStamp, Actor::actionValue, Actor::timerOnAction, Actor::editorLocCoord, Actor::editorLocRot, Actor::editorLocForm, Actor::editorLocation, Actor::actorMover, Actor::combatController, Actor::vendorFaction, Actor::emotionValue, Actor::intimidateBribeDayStamp, Actor::addedSpells, Actor::magicCasters, Actor::selectedSpells, Actor::selectedPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, ActorMover, BGSLocation, TESFaction, TESObjectCELL, LOADED_REF_DATA, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, CombatController, ActorMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CombatController is a partial view, the others are only named here
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent, BGSStoryEventManager::AddEvent_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::Dispel: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCureEvent, BGSCureEvent::uiIndex: SYMBOLS(tesv-2013-map)
// CombatController::SetInventoryDirty, BGSCureEvent::curedDisease, CastPowerItem, CastPowerItem::pPower, CastPowerItem::fTimer, CastPowerItem::pNext, Actor::RemoveCastPower, Actor::pCastPowerItems, RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem::Unload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/magic/MagicItem_150df0.h
// BGSCureEvent::GetIndex, FindItem, kNotFound, kCastPowerContext, MagicCaster::StopCasting, Actor::NotifyDeselected: GUESS(low)
// a_source, a_index, a_event, a_spell, a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flag, a_dirty, a_exception, a_disease, a_array, a_item, a_count, i, found, tail, moved, source, context, previous, entry, deselected, magicCaster, selectedSpell: GUESS(low)
// MagicItem::Slot*, TESObjectREFR::Slot*, unk*: GUESS(low); purpose unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../forms/TESForm_6b3a20.h"
#include "../refs/BSPointerHandle_4792c0.h"

class ActiveEffect;
class ActorMagicCaster;
class ActorMover;
class AIProcess;
class BGSLocation;
class BSExtraData;
class TESFaction;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct LOADED_REF_DATA;
struct bhkCharacterMoveFinishEvent;

namespace MagicSystem
{
    enum class CastingSource;

    // Only the kinds used here.
    enum class SpellType
    {
        kDisease = 1,
        kPower = 2
    };
}

// A spell, enchantment, potion or ingredient. Partial view: the slots after the one used and the members are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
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

    bool IsPermanent() const;  // callee at 0x150310
    void Unload(bool a_flag);  // callee at 0x150df0
};

// A spell. Partial view: the bases after the magic item and the members are left out.
class SpellItem : public MagicItem
{
};

// What casts magic for its owner. Partial view: only the call made here.
class MagicCaster
{
public:
    void StopCasting();  // callee at 0x5cd2f0
};

// The fight an actor is in. Partial view: only the call made here.
class CombatController
{
public:
    void SetInventoryDirty(bool a_dirty);  // callee at 0x561c00
};

// The story event sent when an actor is cured of a disease.
class BGSCureEvent
{
public:
    explicit BGSCureEvent(TESForm* a_disease);  // callee at 0x530870

    // The number the event is registered under.
    static std::uint32_t GetIndex() { return uiIndex; }

    static std::uint32_t uiIndex;  // at 0x20b3a90

    TESForm* curedDisease;  // 00
};
static_assert(sizeof(BGSCureEvent) == 0x8, "BGSCureEvent size");

// Hands story events to the story manager. Partial view: the members are left out.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    // Queues an event of any kind.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

private:
    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};

// A power that was used and the time until it can be used again.
class CastPowerItem
{
public:
    TESForm*       pPower;  // 00
    float          fTimer;  // 08
    CastPowerItem* pNext;   // 10
};
static_assert(sizeof(CastPowerItem) == 0x18, "CastPowerItem size");

// The index FindItem gives when there is no such item.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The index of the first item equal to the given one, or kNotFound.
template <class T, std::size_t N>
inline std::uint32_t FindItem(BSTSmallArray<T, N>& a_array, const T& a_item)
{
    std::uint32_t found = kNotFound;
    for (std::uint32_t i = 0; i < a_array.size() && found == kNotFound; ++i) {
        if (a_array[i] == a_item) {
            found = i;
        }
    }
    return found;
}

// Removes items by moving as many of the last ones into their place. The items need no destructor.
template <class T, std::size_t N>
inline void RemoveFast(BSTSmallArray<T, N>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    const std::uint32_t source = a_array.size() - moved;
    a_array.MoveItems(a_array.data(), a_index, source, moved, sizeof(T));
    a_array._size -= a_count;
}

// What magic can act on. Partial view: the slots after the first are not used here.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    // Ends the effects of a magic item on this target; the effect given is kept.
    bool Dispel(MagicItem* a_spell, const ActorHandle& a_caster, ActiveEffect* a_exception);  // callee at 0x5d0ed0

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the first are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: the movement bases and the slots after the first are left out.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the slots after the first are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the slots after the first are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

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
    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed reference. Partial view: the slots after the one used are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::uint8_t     modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature. Partial view: its own slots and the members after the selected power are left out.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState, public BSTEventSink<BSTransformDeltaEvent>, public BSTEventSink<bhkCharacterMoveFinishEvent>, public IPostAnimationChannelUpdateFunctor
{
public:
    // The places a spell can be selected in; only their number is used here.
    struct SlotTypes
    {
        enum
        {
            kTotal = 4
        };
    };

    bool RemoveSpell(SpellItem* a_spell);  // compared: 0x6d3f70

    // Forgets that a power was used.
    void RemoveCastPower(SpellItem* a_spell)
    {
        constexpr std::uint32_t kCastPowerContext = 0x5F;
        AutoMemContext context(kCastPowerContext);
        CastPowerItem* previous = nullptr;
        for (CastPowerItem* entry = pCastPowerItems; entry; entry = entry->pNext) {
            if (entry->pPower == a_spell) {
                if (previous) {
                    previous->pNext = entry->pNext;
                } else {
                    pCastPowerItems = entry->pNext;
                }
                delete entry;
                return;
            }
            previous = entry;
        }
    }

    // Takes a spell out of the slots it is selected in and stops the casters that hold it.
    // The merged skyrim_shared/actors/Actor_6d6dc0.cpp compares the separate copy of this body at 0x6d6dc0.
    void DeselectSpell(SpellItem* a_spell)
    {
        if (!a_spell) {
            return;
        }
        bool deselected = false;
        for (std::uint32_t i = 0; i < SlotTypes::kTotal; ++i) {
            if (selectedSpells[i] == a_spell) {
                selectedSpells[i] = nullptr;
                deselected = true;
                NotifyDeselected(a_spell);
                MagicCaster* magicCaster = GetMagicCaster(static_cast<MagicSystem::CastingSource>(i));
                if (magicCaster) {
                    magicCaster->StopCasting();
                }
            }
        }
        SpellItem* selectedSpell = selectedPower && selectedPower->formType == FormType::Spell ? static_cast<SpellItem*>(selectedPower) : nullptr;
        if (selectedSpell == a_spell) {
            selectedPower = nullptr;
            deselected = true;
        }
        if (deselected) {
            a_spell->Unload(true);
        }
    }

    void NotifyDeselected(SpellItem* a_spell);  // callee at 0x67e340

    std::uint32_t                boolBits;                         // 0E8
    float                        updateTargetTimer;                // 0EC
    std::uint32_t                criticalStage;                    // 0F0
    std::uint32_t                unkF4;                            // 0F4
    AIProcess*                   currentProcess;                   // 0F8
    ObjectRefHandle              dialogueItemTarget;               // 100
    ActorHandle                  currentCombatTarget;              // 104
    ActorHandle                  myKiller;                         // 108
    float                        checkMyDeadBodyTimer;             // 10C
    float                        voiceTimer;                       // 110
    float                        underWaterTimer;                  // 114
    std::int32_t                 thiefCrimeStamp;                  // 118
    std::int32_t                 actionValue;                      // 11C
    float                        timerOnAction;                    // 120
    std::uint32_t                unk124;                           // 124
    NiPoint3                     editorLocCoord;                   // 128
    float                        editorLocRot;                     // 134
    TESForm*                     editorLocForm;                    // 138
    BGSLocation*                 editorLocation;                   // 140
    ActorMover*                  actorMover;                       // 148
    void*                        unk150;                           // 150
    void*                        unk158;                           // 158
    CombatController*            combatController;                 // 160
    TESFaction*                  vendorFaction;                    // 168
    std::uint32_t                unk170;                           // 170
    std::uint32_t                unk174;                           // 174
    std::uint32_t                emotionValue;                     // 178
    std::uint32_t                unk17C;                           // 17C
    std::uint32_t                unk180;                           // 180
    std::uint32_t                intimidateBribeDayStamp;          // 184
    CastPowerItem*               pCastPowerItems;                  // 188
    BSTSmallArray<SpellItem*, 1> addedSpells;                      // 190
    ActorMagicCaster*            magicCasters[SlotTypes::kTotal];    // 1A8
    MagicItem*                   selectedSpells[SlotTypes::kTotal];  // 1C8
    TESForm*                     selectedPower;                    // 1E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, pCastPowerItems) == 0x188, "Actor::pCastPowerItems offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, selectedPower) == 0x1E8, "Actor::selectedPower offset");
