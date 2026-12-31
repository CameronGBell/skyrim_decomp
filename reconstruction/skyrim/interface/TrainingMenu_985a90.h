// Source exposure: mixed (community declarations; CrashLogger PDB names; Address Library names; the pinned image listing; the sources named in the included headers).
// Code origin: original; the listing and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu, trainer, skill, trainingMenuObj, skillName, skillMeter, trainerSkill, timesTrained, trainCost, currentGold, Actor, PlayerCharacter, skillTrainingsThisLevel, PlayerCharacter::GetGoldAmount, ActorValue, ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue, BSTEventSource, SendEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because the merged TrainingMenu_9858e0.h brings a player and a trainer class without the members used here
// Actor::GetClass: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// IncrementSkill, CalculateTrainingCost, PlayMenuSound, UpdateText_1408CEA30, BGSSoundDescriptorForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Function985a90, Function68a930, Function5e9ae0, ShowNotification991a30, g_player3230778, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low); as in merged units
// avOwner, GetSkillTrainingsThisLevel, SetSkillTrainingsThisLevel, a_receiver, a_gold, a_level: GUESS(low)
// a_skill, a_count, a_value, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting985a90, value, g_trainingLimit20a8730, g_limitReachedText20ae760, g_trainerTooLowText20ae778, g_notEnoughGoldText20ae790, g_setTargetPercentMethod1976d08, TrainingEvent985a90, GetTrainingEventSource, unk00, unk30, unk000, unk0C0, unk44: GUESS(low)
// Adapted bodies: none
// IMenu, GFxValue, TESClass: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/actors/TESClass.h"

// The number of a skill or another value of an actor.
enum class ActorValue : std::uint32_t;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                   // 00
    virtual float GetActorValue(ActorValue a_value);              // 01
    virtual float GetPermanentActorValue(ActorValue a_value);     // 02
    virtual float GetBaseActorValue(ActorValue a_value);          // 03
};

// The trainer; only the class is asked for.
class Actor
{
public:
    TESClass* GetClass();  // callee at 0x686640
};

// Partial view of the player.
class PlayerCharacter
{
public:
    void         Function68a930(Actor* a_receiver, std::int32_t a_gold);        // callee at 0x68a930; guess: pays the actor
    std::int32_t GetGoldAmount();                                               // callee at 0x68be50
    void         IncrementSkill(ActorValue a_skill, std::uint32_t a_count);     // callee at 0x749a20

    std::uint32_t GetSkillTrainingsThisLevel() const { return skillTrainingsThisLevel; }
    void          SetSkillTrainingsThisLevel(std::uint32_t a_count) { skillTrainingsThisLevel = a_count; }

    std::uint8_t    unk000[0xB8];             // 000
    ActorValueOwner avOwner;                  // 0B8
    std::uint8_t    unk0C0[0x880];            // 0C0
    std::uint32_t   skillTrainingsThisLevel;  // 940
};
static_assert(offsetof(PlayerCharacter, avOwner) == 0xB8, "PlayerCharacter::avOwner offset");
static_assert(offsetof(PlayerCharacter, skillTrainingsThisLevel) == 0x940, "PlayerCharacter::skillTrainingsThisLevel offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class BGSSoundDescriptorForm
{
public:
    void PlayMenuSound();  // callee at 0x992170
};

// The sound the menus play for something that is not possible.
BGSSoundDescriptorForm* Function5e9ae0();  // callee at 0x5e9ae0

float CalculateTrainingCost(std::uint32_t a_level);  // callee at 0x421c40

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

// Partial view of a setting: its value stands behind the virtual table.
template <class T>
struct Setting985a90
{
    std::uint64_t unk00;  // 00
    T             value;  // 08
};

extern Setting985a90<std::uint32_t> g_trainingLimit20a8730;       // data at 0x20a8730
extern Setting985a90<const char*>   g_limitReachedText20ae760;    // data at 0x20ae760
extern Setting985a90<const char*>   g_trainerTooLowText20ae778;   // data at 0x20ae778
extern Setting985a90<const char*>   g_notEnoughGoldText20ae790;   // data at 0x20ae790

// The name of the function of the skill meter that moves it to a percentage.
extern const char g_setTargetPercentMethod1976d08[];  // rva: 0x1976d08

// Tells that the player trained a skill; it carries nothing.
struct TrainingEvent985a90
{
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x986520 for TrainingEvent985a90
};

BSTEventSource<TrainingEvent985a90>* GetTrainingEventSource();  // callee at 0x986760

// The menu in which a trainer raises a skill of the player for gold.
class TrainingMenu : public IMenu
{
public:
    void Function985a90();         // compared: 0x985a90
    void UpdateText_1408CEA30();  // callee at 0x985c70

    std::uint64_t unk30;            // 30; the event sink base, which this code does not use
    Actor*        trainer;          // 38
    ActorValue    skill;            // 40
    std::uint32_t unk44;            // 44
    GFxValue      trainingMenuObj;  // 48
    GFxValue      skillName;        // 60
    GFxValue      skillMeter;       // 78
    GFxValue      trainerSkill;     // 90
    GFxValue      timesTrained;     // A8
    GFxValue      trainCost;        // C0
    GFxValue      currentGold;      // D8
};
static_assert(offsetof(TrainingMenu, skillMeter) == 0x78, "TrainingMenu::skillMeter offset");
static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu size");
