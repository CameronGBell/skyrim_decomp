// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESNPC, TESAIForm, TESPackage, ActorPackage, AIProcess, ActorValueOwner, FIGHT_REACTION: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsInCombatWithActor, GetShouldAttackActor, GetFactionFightReaction, HasAnAggroRadius, GetAggroRadius, GetActorValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetActorPackageThatIsRunning, GetCurrentActorPackage, AllowsAggro, HasPlayerHostilityOverride, HasAggroRadiusOverride: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// modifiedInterruptFlag, package, currentPackage, currentProcess, actorFlags, kCommanded, kLastHostileReaction, aiForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, ActorValue, kAggression: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseObject: GUESS(low); name chosen here
// IsHostileToActor: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit bsscript/GameFunctions.h calls it so
// g_actor31df300: GUESS(low); spelled as merged units declare the player
// auiIndex, aeValue, aiAggression, acUnknown, apOther, unk00, unk08, unk10, unk48, unkC0, unk100: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESPackage;

// The AI settings of an actor base.
class TESAIForm
{
public:
    bool          HasAnAggroRadius();                     // external: 0x1dede0
    std::uint32_t GetAggroRadius(std::uint32_t auiIndex);  // external: 0x1dee20
};

// The base of an actor.
class TESNPC
{
public:
    std::uint8_t unk00[0xB0];  // 00
    TESAIForm    aiForm;       // B0
};

// A package an actor runs, with its flags.
class ActorPackage
{
public:
    bool AllowsAggro() const { return (modifiedInterruptFlag >> 6) & 1; }

    std::uint8_t unk00[0x8];   // 00
    TESPackage*  package;      // 08
    std::uint8_t unk10[0x18];  // 10
    std::uint16_t modifiedInterruptFlag;  // 28
};

// The process of an actor.
class AIProcess
{
public:
    bool          HasPlayerHostilityOverride();    // external: 0x725b60
    bool          HasAggroRadiusOverride();        // external: 0x6f5120
    ActorPackage* GetActorPackageThatIsRunning();  // external: 0x7220d0

    ActorPackage* GetCurrentActorPackage() { return currentPackage.package ? &currentPackage : nullptr; }

    std::uint8_t unk00[0x18];     // 00
    ActorPackage currentPackage;  // 18
};

// The actor values read here.
enum class ActorValue : std::uint32_t
{
    kAggression = 0
};

// The part of an actor that answers for its values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue aeValue) const;
};

// How an actor reacts to another by faction.
enum class FIGHT_REACTION : std::uint32_t
{
    kLastHostileReaction = 1
};

// A reference; only what the compared function reads is declared.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk08[0x38];   // 08
    TESNPC*      baseObject;    // 40
    std::uint8_t unk48[0x70];   // 48
};

// An actor.
class Actor : public TESObjectREFR, public ActorValueOwner
{
public:
    bool           IsHostileToActor(Actor* apOther);
    bool           IsInCombatWithActor(Actor* apOther);                                                      // external: 0x6c9f60
    bool           GetShouldAttackActor(Actor* apOther, std::int32_t aiAggression, std::int8_t acUnknown);  // external: 0x68c170
    FIGHT_REACTION GetFactionFightReaction(Actor* apOther);                                                  // external: 0x69ca50

private:
    static constexpr std::uint8_t kCommanded = 1;

    std::uint8_t unkC0[0x38];  // C0
    AIProcess*   currentProcess;  // F8
    std::uint8_t unk100[0x106];   // 100
    std::uint8_t actorFlags;      // 206
};

extern Actor* g_actor31df300;  // external: 0x31df300
