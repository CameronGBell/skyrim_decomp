// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units named below; the public Fallout 3 and Fallout 4 siblings, named by the origin check only and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::StealAlarm, a_ref, a_object, a_num, a_total, a_owner, a_allowWarning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bsscript/GameFunctions_369ec0.h
// TESFaction, TESNPC, TESObjectREFR, ExtraDataList, PlayerCharacter, ProcessLists, TESDataHandler, Calendar, Setting, BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::extraList, TESObjectREFR::GetCurrentScene, TESObjectREFR::IsDead, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::boolBits, Actor::currentProcess, Actor::IsPlayerTeammate, Actor::IsGuard, PROCESS_TYPE, kHigh, DETECTION_PRIORITY, DETECTION_PRIORITY::kNormal, PLAYER_ACTION, PLAYER_ACTION::kZKeyObject, CRIME_TYPE, CRIME_TYPE::kSteal, TESNPC::IsUnique: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::processLevel: GUESS(low)
// kAttackOnNextTheftBit, kPlayerTeammateBit, kGuardBit: CRASHLOGGER_PDB(59818@2026.10.24); from Actor::BOOL_BITS, written as bit numbers
// FACTION_CRIME_DATA_VALUES, stealCrimeGoldMult, Crime, Crime::crimeFaction, Crime::operator new, ExtraDataList::data, ExtraDataList::presence: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetOwner, TESNPC::GetUniqueActor, Calendar::GetYear, Calendar::GetMonth, Calendar::GetDay, Calendar::GetHour: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetCrimeFaction, Actor::IsInSharedCrimeFaction, Actor::GetDetectionCalculatedValue, PlayerCharacter::IsActionInList, Crime::Crime, TESObjectREFR::GetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::AddToPlayerCrimeList, ActorProcess, ActorProcess::CallforHelpQueued, ActorProcess::SetCrimeToReactTo, ProcessLists::ForHighProcessArray, FindActorsToRespondToCrimeinHighListVisitor: from the merged units skyrim_shared/extradata/ExtraDataList_161c50.h, skyrim/ai/ActorProcess_6f5820.h, skyrim/ai/ActorProcess_700020.h and skyrim/ai/ProcessLists_6b8570.h, labelled there
// PlayerCharacter::GetUnreportedCrimeFaction29b350: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); the CrashLogger name places it in BGSLocation, the class here is a guess
// Actor::theftWarningDate, kMonthBits, kDayBits, kDayMask, AttacksOnNextTheft, WasWarnedToday, SetWarnedToday: GUESS(low); named after their use
// Actor::GetActorHandle687400, Actor::Function676930, Actor::Function67e0c0, Actor::Function68fb70, Actor::Function690780, Actor::Function69c810, Actor::ReportCrime69d730, Actor::Function6a2580, Actor::Function6ab8e0: GUESS(low); the number is an address
// PlayerCharacter::stealWarnings, PlayerCharacter::GetStealWarnings, PlayerCharacter::itemsStolen, PlayerCharacter::unkBEC_2, AddUnreportedValue7597d0, AddValue759990: GUESS(low); named after their use
// Crime::type, Crime::victim, Crime::criminal, Crime::refCount, GetVictim, GetCriminal, AddActorToKnowList: GUESS(low); the size and the known members agree with the CrashLogger layout
// ExtraDataList::lockOwner, ExtraDataList::lockCount: GUESS(low)
// ScrapStorage681de0, ResponderArray681de0, FactionMemberSearch681de0, CountedActorHandle, CreateRefHandle17e4b0: GUESS(low) STANDIN; the array's storage is the scrap heap of the merged bscore/BSScrapArray.h
// ProcessLists::AddCrime781c50, ProcessLists::FindWitness77fe30, TESDataHandler::SearchForms6b83b0, IsAliveOrNone6be290, GetEventSource6c0f90: GUESS(low); the number is an address
// Event_6bf930: GUESS(low) STANDIN; as in the merged unit leaves/EventSourceSend_01.h
// BSTEventSource, BSTEventSource::SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged unit leaves/EventSourceSend_01.h
// Setting::data, Setting::name, Setting::GetSInt, Setting::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, TESNPC::kUniqueBit, TESNPC::actorBaseFlags, ActorProcess::IsHigh, TESFaction::crimeValues: GUESS(low)
// NiPointer<PlayerCharacter> as the type of g_player3230778: from the merged unit skyrim_shared/saveload/BGSSaveLoadManager_623310.h
// g_player3230778, g_actor31df300, g_processLists219e570, g_dataHandler219ded8, g_calendar21a05d0, g_theftWarningLimitSetting209eaf0: GUESS(low); the number is an address
// Slot3B to Slot98, the unk members and the parameters not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports TestBit as similar to the two sibling files below; the resemblance was found after drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::GetGoldValue: CRASHLOGGER_PDB(59818@2026.10.24); the PDB uses the same name
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, FormType, FormType::Faction, FormType::NPC, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

class BGSScene;
class Crime;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

enum class CRIME_TYPE : std::uint32_t
{
    kSteal = 0,
};

enum class PLAYER_ACTION : std::uint32_t
{
    kZKeyObject = 4,
};

enum class DETECTION_PRIORITY : std::uint32_t
{
    kNormal = 3,
};

// How closely an actor is simulated.
enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0,
};

// What a crime of each kind costs with a faction.
struct FACTION_CRIME_DATA_VALUES
{
    std::uint8_t unk00[0xC];          // 00
    float        stealCrimeGoldMult;  // 0C
};
static_assert(offsetof(FACTION_CRIME_DATA_VALUES, stealCrimeGoldMult) == 0xC, "FACTION_CRIME_DATA_VALUES::stealCrimeGoldMult offset");

class TESFaction : public TESForm
{
public:
    std::uint8_t              unk20[0x70];  // 20
    FACTION_CRIME_DATA_VALUES crimeValues;  // 90
};
static_assert(offsetof(TESFaction, crimeValues) == 0x90, "TESFaction::crimeValues offset");

class TESNPC : public TESForm
{
public:
    // Bit of actorBaseFlags, by number.
    static constexpr std::uint32_t kUniqueBit = 5;

    static Actor* GetUniqueActor(const TESNPC* a_npc);  // callee at 0x3bf0f0

    bool IsUnique() const { return TestBit(actorBaseFlags, kUniqueBit); }

    std::uint8_t  unk20[0x18];     // 20
    std::uint32_t actorBaseFlags;  // 38
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");

class ExtraDataList
{
public:
    void AddToPlayerCrimeList(Crime* a_crime, float a_time);  // callee at 0x161c50

    void*         data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static ObjectRefHandle GetHandle(TESObjectREFR* a_ref);  // callee at 0x240f50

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
    virtual BGSScene* GetCurrentScene() const;  // 4A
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
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    TESForm* GetOwner() const;  // callee at 0x300440

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
    std::uint8_t  unk88[0x18];  // 88
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ActorProcess
{
public:
    void CallforHelpQueued(Actor* a_actor, Crime* a_crime);  // callee at 0x6f5820
    void SetCrimeToReactTo(Crime* a_crime);                  // callee at 0x701320

    bool IsHigh() const { return processLevel == PROCESS_TYPE::kHigh; }

    std::uint8_t unk000[0x137];  // 000
    PROCESS_TYPE processLevel;   // 137
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// A named value of the game settings.
class Setting
{
public:
    virtual ~Setting();  // 00

    std::int32_t GetSInt() const { return data.i; }

    union Data
    {
        std::int32_t i;
        float        f;
        char*        s;
    };

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The date and the hour of the game world.
class Calendar
{
public:
    std::uint32_t GetYear() const;   // callee at 0x645ef0
    std::uint32_t GetMonth() const;  // callee at 0x645fa0
    std::int8_t   GetDay() const;    // callee at 0x645fc0
    float         GetHour() const;   // callee at 0x645fe0
};
extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

class Actor : public TESObjectREFR
{
public:
    // Bits of boolBits, by number.
    static constexpr std::uint32_t kAttackOnNextTheftBit = 15;
    static constexpr std::uint32_t kPlayerTeammateBit = 26;
    static constexpr std::uint32_t kGuardBit = 30;

    // A packed date is the year, four bits of month and nine bits of day.
    static constexpr std::uint32_t kMonthBits = 4;
    static constexpr std::uint32_t kDayBits = 9;
    static constexpr std::uint32_t kDayMask = (1 << kDayBits) - 1;

    ActorHandle GetActorHandle687400();  // callee at 0x687400

    // Makes a theft by this actor known: to the owner, and to those near who can answer it.
    void StealAlarm(TESObjectREFR* a_ref, TESForm* a_object, std::int32_t a_num, std::int32_t a_total, TESForm* a_owner, bool a_allowWarning);  // compared: 0x681de0

    bool         Function676930(CRIME_TYPE a_type, Actor* a_criminal, TESObjectREFR* a_ref, std::uint32_t a_value);        // callee at 0x676930
    void         Function67e0c0(CRIME_TYPE a_type, Actor* a_other, TESObjectREFR* a_ref, std::uint32_t a_topic);           // callee at 0x67e0c0
    TESFaction*  GetCrimeFaction();                                                                                       // callee at 0x67ea40
    void         Function68fb70(Crime* a_crime, std::uint32_t a_arg2, bool a_arg3, Actor* a_arg4);                         // callee at 0x68fb70
    void         Function690780(TESForm* a_owner);                                                                       // callee at 0x690780
    void         Function69c810(std::int32_t a_arg);                                                                     // callee at 0x69c810
    void         ReportCrime69d730(Crime* a_crime);                                                                      // callee at 0x69d730
    bool         IsInSharedCrimeFaction(TESFaction* a_faction);                                                          // callee at 0x69dc40
    std::int32_t GetDetectionCalculatedValue(Actor* a_target, DETECTION_PRIORITY a_priority);                             // callee at 0x6a2520
    void         Function6a2580(Actor* a_target);                                                                        // callee at 0x6a2580
    bool         Function6ab8e0() const;                                                                                 // callee at 0x6ab8e0

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }
    bool IsGuard() const { return TestBit(boolBits, kGuardBit); }
    bool AttacksOnNextTheft() const { return TestBit(boolBits, kAttackOnNextTheftBit); }

    // Tells whether the last warning about a theft was given today; an older one is forgotten.
    bool WasWarnedToday()
    {
        bool warned = true;
        if (theftWarningDate > 0) {
            const std::int32_t warningDay = theftWarningDate & kDayMask;
            if (warningDay != g_calendar21a05d0->GetDay()) {
                warned = false;
                boolBits &= ~(1 << kAttackOnNextTheftBit);
            }
        }
        return warned;
    }

    // Remembers that a warning was given today.
    void SetWarnedToday()
    {
        boolBits |= 1 << kAttackOnNextTheftBit;
        const Calendar* const calendar = g_calendar21a05d0;
        theftWarningDate = (((calendar->GetYear() << kMonthBits) | calendar->GetMonth()) << kDayBits) | calendar->GetDay();
    }

    std::uint8_t  unkA0[0x48];       // A0
    std::uint32_t boolBits;          // E8
    std::uint8_t  unkEC[0xC];        // EC
    ActorProcess* currentProcess;    // F8
    std::uint8_t  unk100[0x18];      // 100
    std::int32_t  theftWarningDate;  // 118
    std::uint8_t  unk11C[4];         // 11C
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, theftWarningDate) == 0x118, "Actor::theftWarningDate offset");

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, Actor* a_actor);  // callee at 0x17e4b0

// The number that names an actor; an actor that nobody counts cannot be named.
struct CountedActorHandle
{
    explicit CountedActorHandle(Actor* a_actor)
    {
        if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            number = g_nullHandle219e55c;
        } else {
            CreateRefHandle17e4b0(&number, a_actor);
        }
    }

    std::uint32_t number;  // 00
};

class PlayerCharacter : public Actor
{
public:
    static TESFaction* GetUnreportedCrimeFaction29b350(PlayerCharacter* a_player);  // callee at 0x29b350

    bool IsActionInList(PLAYER_ACTION a_action) const;                       // callee at 0x756c60
    void AddUnreportedValue7597d0(TESFaction* a_faction, std::uint32_t a_value);  // callee at 0x7597d0
    void AddValue759990(TESFaction* a_faction, std::uint32_t a_value);            // callee at 0x759990

    std::int32_t GetStealWarnings() const { return stealWarnings; }

    std::uint8_t unk120[0x5B8];     // 120
    std::int32_t stealWarnings;     // 6D8
    std::uint8_t unk6DC[0x27C];     // 6DC
    std::int32_t itemsStolen;       // 958
    std::uint8_t unk95C[0x290];     // 95C
    std::uint8_t           : 2;     // BEC
    std::uint8_t unkBEC_2  : 1;     // BEC, without it no theft by the player raises an alarm
};
static_assert(offsetof(PlayerCharacter, stealWarnings) == 0x6D8, "PlayerCharacter::stealWarnings offset");
static_assert(offsetof(PlayerCharacter, itemsStolen) == 0x958, "PlayerCharacter::itemsStolen offset");
static_assert(offsetof(PlayerCharacter, unk95C) + 0x290 == 0xBEC, "PlayerCharacter flags offset");

// Something an actor did that others may report.
class Crime
{
public:
    Crime(CRIME_TYPE a_type, const ObjectRefHandle& a_victim, const ActorHandle& a_criminal, TESForm* a_object, std::uint32_t a_count, TESForm* a_ownership);  // callee at 0x7b6d60

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    void AddActorToKnowList(ActorHandle a_actor);  // callee at 0x7b7210

    ObjectRefHandle GetVictim() const { return victim; }
    ActorHandle     GetCriminal() const { return criminal; }

    std::uint32_t   refCount;      // 00
    CRIME_TYPE      type;          // 04
    ObjectRefHandle victim;        // 08
    ActorHandle     criminal;      // 0C
    std::uint8_t    unk10[0x50];   // 10
    TESFaction*     crimeFaction;  // 60
    std::uint8_t    unk68[0x10];   // 68
};
static_assert(offsetof(Crime, criminal) == 0xC, "Crime::criminal offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");

// A block of the thread's scrap heap that its array gives back itself.
class ScrapStorage681de0
{
public:
    ScrapStorage681de0() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void* QBuffer() const { return pBuffer; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// The actors that can answer a crime.
class ResponderArray681de0 : public BSTArray<ActorHandle, ScrapStorage681de0>
{
public:
    ~ResponderArray681de0()
    {
        if (QItems()) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(ResponderArray681de0) == 0x20, "ResponderArray681de0 size");

// Collects the nearby actors that are able to answer a crime.
struct FindActorsToRespondToCrimeinHighListVisitor
{
    FindActorsToRespondToCrimeinHighListVisitor(ResponderArray681de0* a_responders, const Crime* a_crime) :
        responders(a_responders), criminal(a_crime->GetCriminal()), victim(a_crime->GetVictim())
    {
    }
    ~FindActorsToRespondToCrimeinHighListVisitor();  // callee at 0x6bace0

    ResponderArray681de0* responders;  // 00
    ActorRefPtr           criminal;    // 08
    ObjectRefPtr          victim;      // 10
};

class ProcessLists
{
public:
    void AddCrime781c50(Crime* a_crime);  // callee at 0x781c50

    // Finds an actor in high process that belongs to the owner and can notice the crime.
    ActorHandle FindWitness77fe30(TESFaction* a_faction, TESNPC* a_npc, Crime* a_crime, bool a_byPlayer);  // callee at 0x77fe30

    // Shows every actor of the first list to a_visitor.
    void ForHighProcessArray(FindActorsToRespondToCrimeinHighListVisitor& a_visitor) const;  // callee at 0x6b8570
};

// Looks for a unique member of a faction among the base objects.
struct FactionMemberSearch681de0
{
    TESNPC*     npc;      // 00
    Actor*      actor;    // 08
    TESFaction* faction;  // 10
};

class TESDataHandler
{
public:
    // Shows the forms of a type to the search until it has found an actor.
    void SearchForms6b83b0(FormType a_type, FactionMemberSearch681de0& a_search);  // callee at 0x6b83b0
};

// Tells that the player robbed a victim; it carries nothing.
struct Event_6bf930
{
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6bf930 for Event_6bf930
};

BSTEventSource<Event_6bf930>* GetEventSource6c0f90();  // callee at 0x6c0f90

// False for an actor that is dead, deleted or disabled; true for none.
bool IsAliveOrNone6be290(const ActorRefPtr& a_actor);  // callee at 0x6be290

extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778
extern Actor*           g_actor31df300;           // data at 0x31df300, the player's actor
extern ProcessLists*    g_processLists219e570;    // data at 0x219e570
extern TESDataHandler*  g_dataHandler219ded8;     // data at 0x219ded8
extern Setting          g_theftWarningLimitSetting209eaf0;  // data at 0x209eaf0, how many thefts are let off with a warning
