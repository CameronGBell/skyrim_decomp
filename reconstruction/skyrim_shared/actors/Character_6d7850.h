// Source exposure: mixed (the pinned image listing; the pinned image's run-time type information and setting names; community declarations; names in merged units of this repository; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, MagicTarget, MagicCaster, ActorMagicCaster, MagicItem, AIProcess, InventoryChanges, TESContainer, ProcessLists, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::IsDead, TESObjectREFR::MakeInventoryChanges, TESObjectREFR::GetContainer, MagicCaster::GetCastingSource, MagicCaster::currentSpell, ActorMagicCaster::Update, MagicCaster::sounds, MagicCaster::desiredTarget, MagicSystem::CastingSource, AIProcess::GetVoiceRecoveryTime, Actor::currentProcess, Actor::magicCasters, Actor::lastUpdate, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::GetSystemTimeClock, TESContainer::GetItemWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetProcessLevel: GUESS(low); as the merged unit skyrim_shared/conditions/ConditionFunctions_33d1c0.h names it
// Actor::RestoreHealth, Actor::RestoreStamina, Actor::RestoreMagicka, AIProcess::GetAbsorbTimer, AIProcess::SetAbsorbTimer, VATS, VATS::PlayerTimeScale8082d0, Actor::Function6cf240, InventoryChanges::Function23e450, g_vats31a5720, g_processLists219e570, g_actor31df300: GUESS(low); spelled as merged units name them
// Character::Function6d7850, Actor::Function6d8eb0, Actor::Function6c47a0, Actor::GetCastingSources, Actor::timedEntries, TimedEntry, TimedEntry::unk00, TimedEntry::timer, TimedEntry::unk0C, TimedEntry::next, MagicTarget::Function5d2080, AIProcess::Function700020, TESForm::kRecordFlag21, TESForm::IsRecordFlag21Set, g_regenNPCMagickaDuringCastSetting20a9708, kProcessLevelHigh, kProcessLevelMiddleHigh, kMemoryContextActorUpdate, kStartupCatchUpSeconds: GUESS(low); the setting named after its setting name in the image
// TESForm::unk18, TESObjectREFR::unk30, MagicTarget::unk08, Actor::unkB8, Actor::unk100, Actor::unk190, Actor::unk1C8, MagicCaster::unk24, SoundArray, SoundArray::data, SoundArray::capacity, SoundArray::size, SoundArray::unk0C, SoundArray::unk14, Slot<number>, a_*: GUESS(low); unknown ranges, undeclared slots and parameter names
// AutoMemContext: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsmain/Setting_24ebc0.h"

class MagicItem;

// The engine's base of every form; only the members this function needs are named.
class TESForm
{
public:
    enum : std::uint32_t
    {
        kRecordFlag21 = 1u << 21
    };

    virtual ~TESForm();  // 00

    bool IsRecordFlag21Set() const { return (formFlags >> 21) & 1; }

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
};

class InventoryChanges
{
public:
    void Function23e450();  // callee at 0x23e450
};

class TESContainer
{
public:
    float GetItemWeight() const;  // callee at 0x1e0a80
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99

    InventoryChanges* MakeInventoryChanges();  // callee at 0x22b2e0
    TESContainer*     GetContainer() const;    // callee at 0x2e8660

    // 30; the other bases and members of a reference
    std::uint8_t unk30[0x70];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is 0xA0 bytes");

// The magic effects on an actor.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void Function5d2080(float a_delta);  // callee at 0x5d2080, updates the effects

    // 08
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(MagicTarget) == 0x18, "a magic target is 0x18 bytes");

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
    };
}

// The sounds a caster plays, as an array.
struct SoundArray
{
    // 00
    void* data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};
static_assert(sizeof(SoundArray) == 0x18, "a sound array is 0x18 bytes");

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A();
    virtual void Slot1B(); virtual void Slot1C();

    // 08
    SoundArray sounds;
    // 20
    std::uint32_t desiredTarget;
    // 24
    std::uint32_t unk24;
    // 28
    MagicItem* currentSpell;
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "the caster's spell");

class ActorMagicCaster : public MagicCaster
{
public:
    virtual void Update(float a_delta);  // 1D
};

class AIProcess
{
public:
    std::int32_t Function700020() const;         // callee at 0x700020
    float        GetVoiceRecoveryTime() const;   // callee at 0x700100
    float        GetAbsorbTimer() const;         // callee at 0x701420
    void         SetAbsorbTimer(float a_value);  // callee at 0x701440
};

// An entry that lives for a set time on an actor.
struct TimedEntry
{
    // 00
    std::uint64_t unk00;
    // 08
    float timer;
    // 0C
    std::uint32_t unk0C;
    // 10
    TimedEntry* next;
};
static_assert(sizeof(TimedEntry) == 0x18, "a timed entry is 0x18 bytes");

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    std::int32_t GetProcessLevel();                // callee at 0x6af250
    void         RestoreHealth(float a_delta);     // callee at 0x6c45b0
    void         RestoreStamina(float a_delta);    // callee at 0x6c4620
    void         RestoreMagicka(float a_delta);    // callee at 0x6c4730
    void         Function6c47a0(float a_delta);    // callee at 0x6c47a0, recovers the voice
    void         Function6cf240(float a_delta);    // callee at 0x6cf240
    void         Function6d8eb0(float a_delta);    // callee at 0x6d8eb0

    // The casting sources whose casters hold a spell; the search stops at the first.
    std::uint8_t GetCastingSources() const
    {
        std::uint8_t sources = 0;
        bool         searching = true;
        std::uint32_t i = 0;
        while (i < 4 && searching) {
            ActorMagicCaster* const caster = magicCasters[i];
            if (caster) {
                const MagicSystem::CastingSource source = caster->GetCastingSource();
                if (caster->currentSpell) {
                    sources |= 1 << static_cast<std::uint32_t>(source);
                }
            }
            ++i;
            searching = sources == 0;
        }
        return sources;
    }

    // B8; the other bases of an actor and the members before the process
    std::uint8_t unkB8[0x40];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x88];
    // 188
    TimedEntry* timedEntries;
    // 190
    std::uint8_t unk190[0x18];
    // 1A8
    ActorMagicCaster* magicCasters[4];
    // 1C8
    std::uint8_t unk1C8[0x98];
    // 260
    float lastUpdate;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the actor's process");
static_assert(offsetof(Actor, timedEntries) == 0x188, "the timed entries");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "the casters");
static_assert(offsetof(Actor, lastUpdate) == 0x260, "the last update");

class Character : public Actor
{
public:
    // Brings the character up to date by the given seconds, or by the time since its last update when zero.
    void Function6d7850(float a_delta);  // compared: 0x6d7850
};

class ProcessLists
{
public:
    float GetSystemTimeClock() const;  // callee at 0x780eb0
};

class VATS
{
public:
    float PlayerTimeScale8082d0();  // callee at 0x8082d0
};

extern ProcessLists* g_processLists219e570;                // data at 0x219e570
extern VATS*         g_vats31a5720;                        // data at 0x31a5720
extern Actor*        g_actor31df300;                       // data at 0x31df300
extern Setting       g_regenNPCMagickaDuringCastSetting20a9708;  // data at 0x20a9708

constexpr std::int32_t  kProcessLevelHigh = 0;
constexpr std::int32_t  kProcessLevelMiddleHigh = 1;
constexpr std::uint32_t kMemoryContextActorUpdate = 0x5F;
// Below this many seconds of clock the whole clock counts as the step.
constexpr float kStartupCatchUpSeconds = 0.3f;
