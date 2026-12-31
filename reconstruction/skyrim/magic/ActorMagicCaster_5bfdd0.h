// Source exposure: mixed (sibling sources; community headers; the image's run-time type information; CrashLogger PDB names; names from a sibling symbol map through the included headers; the pinned image listing).
// Code origin: declarations adapted from the cited sibling file and the community headers, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:201
// Adapted bodies: GetScriptEventSourceHolder from the merged bsscript/ScriptEventSourceHolder_1da8f0.cpp; SendSpellCast follows SendQuestStartStop of the merged skyrim_shared/quest/TESQuest_3d3b20.h
// Actor::SendSwitchRaceComplete5d56c0, Actor::switchRaceEventPending, Actor::unkC0, Actor::unk27BHigh: GUESS(low)
// ActorMagicCaster, MagicItem, SpellItem, EffectSetting, TESImageSpaceModifier, TESShout, ActorValueOwner, MagicTarget, Actor, ScriptEventSourceHolder, TESSpellCastEvent: EXE_RTTI STANDIN; partial views with what the function uses
// ActorMagicCaster::SpellCast, a_doCast, a_spell, ActorMagicCaster::actor, castingSource, currentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellType, kPower, kLesserPower, kEnchantment, kVoicePower, kScroll, Delivery, kTouch, ACTOR_VALUE_MODIFIER, kDamage, ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the values used here
// EffectArchetypes, ArchetypeID, kNone, kInvisibility, kEtherealize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the values used here
// BSTEventSource, SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSTEventSource_9718d0.h
// BSTArray, BSSpinLock, BSTEventSink: from the included headers, labelled there
// BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCellReadyToApplyDecalsEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESQuestStageItemDoneEvent, TESQuestStartStopEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneEvent, TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESPlayerBowShotEvent, TESTopicInfoEvent, TESTrackedStatsEvent, TESTrapHitEvent, TESTriggerEvent, TESTriggerEnterEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESWaitStartEvent, TESWaitStopEvent, TESSwitchRaceCompleteEvent, TESFastTravelEndEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/quest/TESQuest_3d3b20.h, the order of the bases as in RE/S/ScriptEventSourceHolder.h
// ScriptEvent1290, ScriptEvent12E8: GUESS(low)
// EffectSetting::imageSpaceMod, TESWordOfPower, Variation, word, Variation::spell, recoveryTime, variations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSpellType, GetDelivery, IsFood, RestoreActorValue, a_modifier, a_akValue, a_value, GetCurrentShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the cited sibling file calls IsFood IgnoresResourceCost
// TESSpellCastEvent::object, TESSpellCastEvent::spell, SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CalculateCost, GetCostActorValue, HasEffect, AddCastPower, DispelAlteredStates, RemoveCastScroll, ApplyFromMagic, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24); HasEffect, AddCastPower and RemoveCastScroll without the address suffix they have there
// GetAVEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim/magic/ActiveEffect_5c3d60.h
// a_strength, a_target, a_exception, a_power, a_archetype, a_source, a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_targetCount, a_imod, a_item, a_cost, a_object, a_formID: GUESS(low); the first is auiTargetCount in the cited sibling file
// MagicUtilities, UsesResourceOnRelease, MagicFormulas, CalcDualCastCost: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); merged units call the two Function5d5420 and CalcDualCastCost_4221c0
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name merged units such as skyrim/ai/Actor.h give this callee
// Function6d9340, g_actor31df300: GUESS(low); the names of merged units
// TESObjectREFR_Events: GUESS(low); as in the merged skyrim_shared/quest/TESQuest_3d3b20.h
// SendSpellCast, holder, event, unk*, Unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/magic/MagicCaster_5c08e0.h"
#include "skyrim_shared/forms/TESBoundObject_2ffd70.h"

class SpellItem;
class TESWordOfPower;

namespace MagicSystem
{
    // The kinds of spell the function treats in its own way.
    enum class SpellType : std::int32_t
    {
        kPower = 2,
        kLesserPower = 3,
        kEnchantment = 6,
        kVoicePower = 11,
        kScroll = 13
    };

    // How a spell reaches its target.
    enum class Delivery : std::int32_t
    {
        kTouch = 1
    };
}

enum class ActorValue : std::int32_t;

// Which part of an actor value changes.
enum class ACTOR_VALUE_MODIFIER : std::uint32_t
{
    kDamage = 2
};

namespace EffectArchetypes
{
    // What an effect does.
    enum class ArchetypeID : std::int32_t
    {
        kNone = -1,
        kInvisibility = 11,
        kEtherealize = 41
    };
}

// Shows a colour or blur effect on the whole screen.
class TESImageSpaceModifier
{
public:
    static void* ApplyFromMagic(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3bc0
};

// What a magic effect does. Partial view.
class EffectSetting : public TESForm
{
public:
    std::uint8_t           unk020[0x118];  // 020
    TESImageSpaceModifier* imageSpaceMod;  // 138
};
static_assert(offsetof(EffectSetting, imageSpaceMod) == 0x138, "EffectSetting::imageSpaceMod offset");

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
    virtual bool IsFood() const;  // 5D

    float          CalculateCost(Actor* a_caster) const;                           // callee at 0x151780
    ActorValue     GetCostActorValue(MagicSystem::CastingSource a_source) const;   // callee at 0x5d51c0
    bool           HasEffect(EffectArchetypes::ArchetypeID a_archetype) const;     // callee at 0x1514d0
    EffectSetting* GetAVEffect() const;                                            // callee at 0x150aa0
};

class SpellItem : public MagicItem
{
};

// A shout with the spell of each of its three words. Partial view.
class TESShout : public TESForm
{
public:
    // One word of the shout.
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
        std::uint32_t   unk14;         // 14
    };

    std::uint8_t unk20[0x40];    // 20
    Variation    variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

// Something that magic can act on. Partial view.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Something with health, magicka and other values. Partial view.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual void Unk01();        // 01
    virtual void Unk02();        // 02
    virtual void Unk03();        // 03
    virtual void Unk04();        // 04
    virtual void Unk05();        // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06
};

// A person or creature in the world. Partial view.
class Actor :
    public TESObjectREFR,   // 00
    public MagicTarget,     // A0
    public ActorValueOwner  // B8
{
public:
    void            AddCastPower(SpellItem* a_power);                                        // callee at 0x6d4dd0
    ObjectRefHandle CreateRefHandle();                                                       // callee at 0x2f60c0
    void            DispelAlteredStates(EffectArchetypes::ArchetypeID a_exception);          // callee at 0x6d9880
    TESShout*       GetCurrentShout() const;                                                 // callee at 0x6d9270
    void            RemoveCastScroll(MagicItem* a_spell, MagicSystem::CastingSource a_source);  // callee at 0x6d5950
    // guess: whether the shout in use has this spell and counts its spells as powers.
    // The merged Actor_6d9340.h declares the parameter as an actor; this caller passes the spell.
    bool            Function6d9340(MagicItem* a_spell);                                      // callee at 0x6d9340
    void            SendSwitchRaceComplete5d56c0();                                          // compared: 0x5d56c0

    std::uint8_t unkC0[0x1BB];                // C0
    std::uint8_t switchRaceEventPending : 1;  // 27B, bit 0
    std::uint8_t unk27BHigh : 7;              // 27B
};
static_assert(sizeof(Actor) == 0x280, "Actor partial size");

extern Actor* g_actor31df300;  // data at 0x31df300, the player

namespace MagicUtilities
{
    // Whether the caster pays for the spell when it goes off, not while it is held.
    bool UsesResourceOnRelease(MagicItem* a_item, MagicSystem::CastingSource a_source);  // callee at 0x5d5420
}

namespace MagicFormulas
{
    // What the spell costs when both hands cast it together.
    float CalcDualCastCost(ActorValueOwner* a_caster, float a_cost);  // callee at 0x4221c0
}

// Tells the scripts that something cast a spell.
struct TESSpellCastEvent
{
    NiPointer<TESObjectREFR> object;  // 00
    FormID                   spell;   // 08
};

// Sends events of one kind to those who asked for them.
// RULE-EXCEPTION: R1, partial view: bscore/BSTEventSource_9718d0.h declares the class over another BSTArray header than the one
// MagicCaster_5c08e0.h brings in, so the two cannot be included together; the members are the same.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x5c2d10 for TESSpellCastEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void*>) == 0x58, "BSTEventSource size");

// The other kinds of event scripts can listen to; only their places in the holder matter here.
struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESPlayerBowShotEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;
struct TESSwitchRaceCompleteEvent;
struct TESFastTravelEndEvent;
// The last two, which CommonLibSSE-NG does not list; named here by their offsets.
struct ScriptEvent1290;
struct ScriptEvent12E8;

// RULE-EXCEPTION: R1, the merged declarations of the holder do not serve here, as said below.
// The events scripts can listen to, one base for each kind, in the order and at the offsets that the merged
// bsscript/ScriptEventSourceHolder_1b2da0.h has them. That header uses stand-in event types and has no constructor, and
// skyrim_shared/quest/TESQuest_3d3b20.h ends the class two sources earlier, so neither can be used here.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,
    public BSTEventSource<TESActivateEvent>,
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSource<TESActorLocationChangeEvent>,
    public BSTEventSource<TESBookReadEvent>,
    public BSTEventSource<TESCellAttachDetachEvent>,
    public BSTEventSource<TESCellFullyLoadedEvent>,
    public BSTEventSource<TESCellReadyToApplyDecalsEvent>,
    public BSTEventSource<TESCombatEvent>,
    public BSTEventSource<TESContainerChangedEvent>,
    public BSTEventSource<TESDeathEvent>,
    public BSTEventSource<TESDestructionStageChangedEvent>,
    public BSTEventSource<TESEnterBleedoutEvent>,
    public BSTEventSource<TESEquipEvent>,
    public BSTEventSource<TESFormDeleteEvent>,
    public BSTEventSource<TESFurnitureEvent>,
    public BSTEventSource<TESGrabReleaseEvent>,
    public BSTEventSource<TESHitEvent>,
    public BSTEventSource<TESInitScriptEvent>,
    public BSTEventSource<TESLoadGameEvent>,
    public BSTEventSource<TESLockChangedEvent>,
    public BSTEventSource<TESMagicEffectApplyEvent>,
    public BSTEventSource<TESMagicWardHitEvent>,
    public BSTEventSource<TESMoveAttachDetachEvent>,
    public BSTEventSource<TESObjectLoadedEvent>,
    public BSTEventSource<TESObjectREFRTranslationEvent>,
    public BSTEventSource<TESOpenCloseEvent>,
    public BSTEventSource<TESPackageEvent>,
    public BSTEventSource<TESPerkEntryRunEvent>,
    public BSTEventSource<TESQuestInitEvent>,
    public BSTEventSource<TESQuestStageEvent>,
    public BSTEventSource<TESQuestStageItemDoneEvent>,
    public BSTEventSource<TESQuestStartStopEvent>,
    public BSTEventSource<TESResetEvent>,
    public BSTEventSource<TESResolveNPCTemplatesEvent>,
    public BSTEventSource<TESSceneEvent>,
    public BSTEventSource<TESSceneActionEvent>,
    public BSTEventSource<TESScenePhaseEvent>,
    public BSTEventSource<TESSellEvent>,
    public BSTEventSource<TESSleepStartEvent>,
    public BSTEventSource<TESSleepStopEvent>,
    public BSTEventSource<TESSpellCastEvent>,
    public BSTEventSource<TESPlayerBowShotEvent>,
    public BSTEventSource<TESTopicInfoEvent>,
    public BSTEventSource<TESTrackedStatsEvent>,
    public BSTEventSource<TESTrapHitEvent>,
    public BSTEventSource<TESTriggerEvent>,
    public BSTEventSource<TESTriggerEnterEvent>,
    public BSTEventSource<TESTriggerLeaveEvent>,
    public BSTEventSource<TESUniqueIDChangeEvent>,
    public BSTEventSource<TESWaitStartEvent>,
    public BSTEventSource<TESWaitStopEvent>,
    public BSTEventSource<TESSwitchRaceCompleteEvent>,
    public BSTEventSource<TESFastTravelEndEvent>,
    public BSTEventSource<ScriptEvent1290>,
    public BSTEventSource<ScriptEvent12E8>
{
public:
    ScriptEventSourceHolder();   // callee at 0x1acfc0
    ~ScriptEventSourceHolder();  // run at exit through 0x173f650
};
static_assert(sizeof(ScriptEventSourceHolder) == 0x1340, "ScriptEventSourceHolder size");

// The only holder, made on first use.
inline ScriptEventSourceHolder* GetScriptEventSourceHolder()
{
    static ScriptEventSourceHolder holder;
    return &holder;
}

namespace TESObjectREFR_Events
{
    // Sends the event that a reference cast a spell.
    inline void SendSpellCast(const NiPointer<TESObjectREFR>& a_object, FormID a_formID)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESSpellCastEvent        event{ a_object, a_formID };
        holder->BSTEventSource<TESSpellCastEvent>::SendEvent(&event);
    }
}

// The caster of an actor's hand or voice. Partial view.
class ActorMagicCaster : public MagicCaster
{
public:
    void SpellCast(bool a_doCast, std::uint32_t a_targetCount, MagicItem* a_spell) override;  // 09

    std::uint8_t               unk48[0x70];    // 48
    Actor*                     actor;          // B8
    std::uint8_t               unkC0[0x34];    // C0
    MagicSystem::CastingSource castingSource;  // F4
};
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster::actor offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");
