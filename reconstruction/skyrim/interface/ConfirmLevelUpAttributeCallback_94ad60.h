// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, PlayerCharacter, LevelUpMenu, IMessageBoxCallback, ConfirmLevelUpAttributeCallback: EXE_RTTI STANDIN; only what these functions need is declared
// InterfaceStrings, UI_MESSAGE_TYPE, UIMessageQueue, ActorValue, ACTOR_VALUE_MODIFIER, PlayerSkills, Message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// MenuManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what these functions need is declared
// PlayerFormPart: GUESS(low) STANDIN; only what these functions need is declared
// UI_MESSAGE_TYPE::kHide, UIMessageQueue::AddMessage, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, PlayerCharacter::skills, IMessageBoxCallback::Run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuManager::IsMenuOpen, ActorValueOwner::ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// unk000, unk130, g_interfaceStrings21a05c8, g_menuManager219e5c0, g_uiMessageQueue21a05c0, unk008, GetSkills, g_player, g_levelUpAmount, g_carryWeightAmount, unk00, waitingForConfirm, unk08, attribute: GUESS(low); offsets and sizes are from the listing
// levelUpMenu, statsMenu, kStamina, kCarryWeight, kPermanent, AdvanceLevel, unk0C0, kUnk0, Run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Adapted bodies: none
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"

struct InterfaceStrings
{
    std::uint8_t  unk000[0x128];  // 000
    BSFixedString levelUpMenu;    // 128
    BSFixedString unk130[2];      // 130
    BSFixedString statsMenu;      // 140
};

extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

extern MenuManager* g_menuManager219e5c0;  // data at 0x219e5c0

class IUIMessageData;

enum class UI_MESSAGE_TYPE
{
    kHide = 3
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;  // data at 0x21a05c0

enum class ActorValue
{
    kStamina = 0x1A,
    kCarryWeight = 0x20
};

enum class ACTOR_VALUE_MODIFIER
{
    kPermanent = 0
};

// Reads and changes the values of an actor. Partial view: the slots after 06 are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                    // 00
    virtual float GetActorValue(ActorValue a_value);               // 01
    virtual float GetPermanentActorValue(ActorValue a_value);      // 02
    virtual float GetBaseActorValue(ActorValue a_value);           // 03
    virtual void  SetBaseActorValue(ActorValue a_value, float a_amount);  // 04
    virtual void ModBaseActorValue(ActorValue a_value, float a_amount);  // 05
    virtual void ModActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value, float a_amount);  // 06
};

class PlayerSkills
{
public:
    void AdvanceLevel(bool a_addPerkPoint);  // callee at 0x78e320
};

// Stands for the base classes before ActorValueOwner, which is at 0B8.
class PlayerFormPart
{
public:
    virtual ~PlayerFormPart();  // 00

    std::uint8_t unk008[0xB0];  // 008
};

class PlayerCharacter : public PlayerFormPart, public ActorValueOwner
{
public:
    PlayerSkills*    GetSkills() const { return skills; }

    std::uint8_t  unk0C0[0x900];  // 0C0
    PlayerSkills* skills;         // 9C0
};

extern PlayerCharacter* g_player;             // data at 0x3230778
extern std::int32_t     g_levelUpAmount;      // data at 0x209caa0
extern float            g_carryWeightAmount;  // data at 0x20a8d08

class LevelUpMenu
{
public:
    std::uint8_t unk00[0x30];         // 00
    bool         waitingForConfirm;   // 30
};

// Runs when the player answers a message box.
class IMessageBoxCallback
{
public:
    enum class Message : std::uint8_t
    {
        kUnk0 = 0  // guess: the first button, which confirms
    };
    virtual ~IMessageBoxCallback();       // 00
    virtual void Run(Message a_msg) = 0;  // 01

    std::uint64_t unk08;  // 08
};

class ConfirmLevelUpAttributeCallback : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01

    LevelUpMenu* levelUpMenu;  // 10
    ActorValue   attribute;  // 18
};
