// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; New Vegas and Fallout 4 sibling names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the handles, smart pointers and arrays come from BSPointerHandleManagerInterface.h, labelled there. The origin check reports BGSStoryEventManager::AddEvent (include/RE/B/BGSStoryEventManager.h:26) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::TrespassAlarm, a_ref, a_ownership, a_crime, a_amount, a_actor, a_type, a_faction, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that this function is the one of that name is inferred from its callers and its crime type
// TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::GetCurrentLocation, Actor, Actor::boolBits, Actor::currentProcess, Actor::IsPlayerTeammate, PlayerCharacter, TESFaction, TESNPC, TESNPC::crimeFaction, TESDataHandler, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// CRIME_TYPE, CRIME_TYPE::kTrespass, ProcessLists, ExtraDataList, Crime::crimeFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent, BGSStoryEventManager::AddEvent_Impl, a_index, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: EXE_RTTI STANDIN; only what the compared code uses is declared
// Crime, Crime::Crime, Crime::operator new, ExtraDataList::data, ExtraDataList::presence, TrespassPackage, TESObjectREFR::GetHandle, Actor::GetHandle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the two handle makers are members of BSPointerHandleManagerInterface there
// Actor::CalculateCrimeGold, ProcessLists::GetActorRefInHigh, ProcessLists::ForHighProcessArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units of the callees name them
// ActorProcess::CallforHelpQueued, ActorProcess::SetCrimeToReactTo, FindActorsToRespondToCrimeinHighListVisitor, responders, criminal, victim: from the merged units skyrim/ai/ActorProcess_6f5820.h, skyrim/ai/ActorProcess_700020.h and skyrim/ai/ProcessLists_6b8570.h, labelled there
// ExtraDataList::GetTrespassPackage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ProcessLists::GetCrimeByID, Actor::ReportCrime69d730, Crime::refCount, Crime::type, Crime::crimeID, Crime::amount, Crime::reported, TestBit: GUESS(low); the first two and the members as merged units name them
// ExtraDataList::lockOwner, ExtraDataList::lockCount, TESFaction::ModCrimeGoldValue, TrespassPackage::crimeID, Actor::FindOwner683c70, Actor::kPlayerTeammateBit, PlayerCharacter::trespassCount, Crime::GetValue7b7de0, Crime::AddActorToKnowList, Crime::GetVictim, Crime::GetCriminal, Crime::GetType, Crime::GetCrimeID, Crime::IsReported, ProcessLists::AddCrime781c50: GUESS(low)
// ScrapStorage683c70, ScrapStorage683c70::Deallocate, ScrapStorage683c70::QBuffer, pHeap, pBuffer, iAllocSize, ResponderArray683c70: STANDIN GUESS(low); the scrap heap array of BSTArray_ce0a20.h with its release visible
// FactionMemberSearch683c70, npc, actor, faction, TESDataHandler::SearchForms6b83b0, TrespassStoryEvent683c70, TrespassStoryEvent683c70::GetIndex, ref, location, reported, IsAliveOrNone6be290: STANDIN GUESS(low); roles inferred from use
// PlayerCharacter::unkBEC_2: GUESS(low); purpose unknown, a trespass is only acted on when it is set
// g_player3230778: GUESS(low); a counted pointer, as in the merged unit skyrim_shared/saveload/BGSSaveLoadManager_623310.h
// g_actor31df300, g_processLists219e570, g_dataHandler219ded8, g_trespassEventIndex20b3ac8: GUESS(low)
// a_flags, a_bit, a_npc, a_victim, a_criminal, a_object, a_count, a_unk40, a_size, a_mustDetect, a_nearest, a_visitor, a_search, a_location, a_reported, a_responders, crime, reporter, owner, search, visitor, responder, event, i, unk<offset>: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, FormType, FormType::Faction, FormType::NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

class BGSLocation;
class Crime;
class TESDataHandler;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

enum class CRIME_TYPE : std::int32_t
{
    kTrespass = 2,
};

class TESNPC;

class TESFaction : public TESForm
{
public:
    void ModCrimeGoldValue(TESNPC* a_npc, std::int32_t a_amount);  // callee at 0x3b5360
};

class TESNPC : public TESForm
{
public:
    std::uint8_t unk20[0x210];   // 20
    TESFaction*  crimeFaction;   // 230
};
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "TESNPC::crimeFaction offset");

// Makes an actor warn somebody who is where they may not be.
class TrespassPackage
{
public:
    std::uint8_t unk00[0xF0];  // 00
    std::int32_t crimeID;      // F0
};
static_assert(offsetof(TrespassPackage, crimeID) == 0xF0, "TrespassPackage::crimeID offset");

class ExtraDataList
{
public:
    TrespassPackage* GetTrespassPackage();  // callee at 0x164d50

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

    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70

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
};

class Actor : public TESObjectREFR
{
public:
    // Bit of boolBits, by number.
    static constexpr std::uint32_t kPlayerTeammateBit = 26;

    static ActorHandle GetHandle(Actor* a_actor);  // callee at 0x36d8a0

    // Makes a trespass of this actor known: to the owner, to those near who can answer it, and to the story manager.
    void TrespassAlarm(TESObjectREFR* a_ref, TESForm* a_ownership, std::int32_t a_crime);  // compared: 0x683c70

    std::uint16_t CalculateCrimeGold(CRIME_TYPE a_type, TESFaction* a_faction, std::uint32_t a_value);  // callee at 0x69dab0
    void          ReportCrime69d730(Crime* a_crime);                                                   // callee at 0x69d730

    // The owner a trespass is reported by, or one of the owning faction; the bounty for an owner who is away is set at once.
    Actor* FindOwner683c70(TESForm* a_ownership, Crime* a_crime);

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }

    std::uint8_t  unkA0[0x48];     // A0
    std::uint32_t boolBits;        // E8
    std::uint8_t  unkEC[0xC];      // EC
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    std::uint8_t  unk100[0x860];       // 100
    std::uint32_t trespassCount;       // 960
    std::uint8_t  unk964[0x288];       // 964
    std::uint8_t           : 2;        // BEC
    std::uint8_t  unkBEC_2 : 1;        // BEC, without it no trespass of the player raises an alarm
};
static_assert(offsetof(PlayerCharacter, trespassCount) == 0x960, "PlayerCharacter::trespassCount offset");
static_assert(offsetof(PlayerCharacter, unk964) + 0x288 == 0xBEC, "PlayerCharacter flags offset");

// Something an actor did that others may report.
class Crime
{
public:
    Crime(CRIME_TYPE a_type, const ObjectRefHandle& a_victim, const ActorHandle& a_criminal, TESForm* a_object, std::uint32_t a_count, void* a_unk40);  // callee at 0x7b6d60

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    std::uint32_t GetValue7b7de0();                      // callee at 0x7b7de0
    void          AddActorToKnowList(ActorHandle a_actor);  // callee at 0x7b7210

    ObjectRefHandle GetVictim() const { return victim; }
    ActorHandle     GetCriminal() const { return criminal; }
    CRIME_TYPE      GetType() const { return type; }
    std::int32_t    GetCrimeID() const { return crimeID; }
    bool            IsReported() const { return reported; }

    std::uint32_t   refCount;      // 00
    CRIME_TYPE      type;          // 04
    ObjectRefHandle victim;        // 08
    ActorHandle     criminal;      // 0C
    std::uint8_t    unk10[0x38];   // 10
    std::int32_t    crimeID;       // 48
    bool            reported;      // 4C
    std::uint8_t    unk4D[0xB];    // 4D
    std::uint32_t   amount;        // 58
    TESFaction*     crimeFaction;  // 60
    std::uint8_t    unk68[0x10];   // 68
};
static_assert(offsetof(Crime, crimeID) == 0x48, "Crime::crimeID offset");
static_assert(offsetof(Crime, amount) == 0x58, "Crime::amount offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");

// A block of the thread's scrap heap that its array gives back itself.
class ScrapStorage683c70
{
public:
    ScrapStorage683c70() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void* QBuffer() const { return pBuffer; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// The actors that can answer a crime.
class ResponderArray683c70 : public BSTArray<ActorHandle, ScrapStorage683c70>
{
public:
    ~ResponderArray683c70()
    {
        if (QItems()) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(ResponderArray683c70) == 0x20, "ResponderArray683c70 size");

// Collects the nearby actors that are able to answer a crime.
struct FindActorsToRespondToCrimeinHighListVisitor
{
    FindActorsToRespondToCrimeinHighListVisitor(ResponderArray683c70* a_responders, const Crime* a_crime) :
        responders(a_responders), criminal(a_crime->GetCriminal()), victim(a_crime->GetVictim())
    {}
    ~FindActorsToRespondToCrimeinHighListVisitor();  // callee at 0x6bace0

    ResponderArray683c70* responders;  // 00
    ActorRefPtr           criminal;    // 08
    ObjectRefPtr          victim;      // 10
};

class ProcessLists
{
public:
    void   AddCrime781c50(Crime* a_crime);                             // callee at 0x781c50
    Crime* GetCrimeByID(CRIME_TYPE a_type, std::int32_t a_crimeID) const;  // callee at 0x782700

    ActorHandle GetActorRefInHigh(TESNPC* a_npc, bool a_mustDetect);                              // callee at 0x77fb90
    ActorHandle GetActorRefInHigh(TESFaction* a_faction, bool a_mustDetect, bool a_nearest);  // callee at 0x77fc80

    // Shows every actor of the first list to a_visitor.
    void ForHighProcessArray(FindActorsToRespondToCrimeinHighListVisitor& a_visitor) const;  // callee at 0x6b8570
};

// Looks for a unique member of a faction among the base objects.
struct FactionMemberSearch683c70
{
    TESNPC*     npc;      // 00
    Actor*      actor;    // 08
    TESFaction* faction;  // 10
};

class TESDataHandler
{
public:
    // Shows the forms of a type to the search until it has found an actor.
    void SearchForms6b83b0(FormType a_type, FactionMemberSearch683c70& a_search);  // callee at 0x6b83b0
};

// What the story manager is told about a trespass.
class TrespassStoryEvent683c70
{
public:
    TrespassStoryEvent683c70(TESObjectREFR* a_ref, Actor* a_actor, BGSLocation* a_location, bool a_reported);  // callee at 0x530cd0

    static std::uint32_t GetIndex();

    ObjectRefHandle ref;       // 00
    ObjectRefHandle actor;     // 04
    BGSLocation*    location;  // 08
    bool            reported;  // 10
};
static_assert(sizeof(TrespassStoryEvent683c70) == 0x18, "TrespassStoryEvent683c70 size");
extern std::uint32_t g_trespassEventIndex20b3ac8;
inline std::uint32_t TrespassStoryEvent683c70::GetIndex() { return g_trespassEventIndex20b3ac8; }

// Starts quests when something happens.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    // Queues an event and returns its number.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};

// False for an actor that is dead, deleted or disabled; true for none.
bool IsAliveOrNone6be290(const ActorRefPtr& a_actor);  // callee at 0x6be290

extern NiPointer<PlayerCharacter> g_player3230778;        // data at 0x3230778
extern Actor*                     g_actor31df300;         // data at 0x31df300, the player's actor
extern ProcessLists*              g_processLists219e570;  // data at 0x219e570
extern TESDataHandler*            g_dataHandler219ded8;   // data at 0x219ded8

inline Actor* Actor::FindOwner683c70(TESForm* a_ownership, Crime* a_crime)
{
    Actor* owner;
    if (a_ownership->formType == FormType::Faction) {
        TESFaction* const faction = static_cast<TESFaction*>(a_ownership);
        owner = ActorRefPtr(g_processLists219e570->GetActorRefInHigh(faction, false, true)).get();
        if (!owner) {
            FactionMemberSearch683c70 search = { nullptr, nullptr, faction };
            g_dataHandler219ded8->SearchForms6b83b0(FormType::NPC, search);
            owner = search.actor;
        }
    } else {
        TESNPC* const npc = static_cast<TESNPC*>(a_ownership);
        owner = ActorRefPtr(g_processLists219e570->GetActorRefInHigh(npc, false)).get();
        if (!owner) {
            // The owner is away: the bounty is due without a report.
            TESFaction* const crimeFaction = npc->crimeFaction;
            if (crimeFaction) {
                a_crime->amount = CalculateCrimeGold(a_crime->GetType(), crimeFaction, a_crime->GetValue7b7de0());
                a_crime->crimeFaction = crimeFaction;
                crimeFaction->ModCrimeGoldValue(npc, a_crime->amount);
            }
        }
    }
    return owner;
}
