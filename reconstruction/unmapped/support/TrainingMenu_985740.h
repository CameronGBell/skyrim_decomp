// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu, IMenu and its virtual functions, trainer, UIMessage, UI_MESSAGE_RESULTS, UIMessageQueue, UserEvents, InterfaceStrings, accept, cancel, trainingMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there; NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TrainerActor985740, TrainerData985740, UserEventData985740, MessageType985740, Function9858e0, Function985a90, kMenuContext, IsSame985740, g_userEvents32048d0, g_interfaceStrings21a05c8, g_messageQueue21a05c0, all unk members and a_ parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class CallbackProcessor;
class IUIMessageData;

// The actor who trains; only the count is used, by the pointer that holds it.
class TrainerActor985740
{
public:
    void IncRefCount() { counted.IncRefCount(); }
    void DecRefCount() { counted.DecRefCount(); }

    std::uint64_t     unk00[4];  // 00
    BSHandleRefObject counted;   // 20
};
static_assert(offsetof(TrainerActor985740, counted) == 0x20, "TrainerActor985740::counted offset");

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kIgnore = 1
};

enum class MessageType985740 : std::uint32_t
{
    kShow = 1,
    kHide = 3,
    kUserEvent = 7
};

// What a message carries; the virtual destructor is the first member of every kind.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

class TrainerData985740 : public IUIMessageData
{
public:
    NiPointer<TrainerActor985740> trainer;  // 10
};
static_assert(offsetof(TrainerData985740, trainer) == 0x10, "TrainerData985740::trainer offset");

class UserEventData985740 : public IUIMessageData
{
public:
    std::uint64_t unk10;      // 10
    BSFixedString userEvent;  // 18
};
static_assert(offsetof(UserEventData985740, userEvent) == 0x18, "UserEventData985740::userEvent offset");

struct UIMessage
{
    BSFixedString     menu;   // 00
    MessageType985740 type;   // 08
    IUIMessageData*   data;   // 10
};
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage::data offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, MessageType985740 a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};
extern UIMessageQueue* g_messageQueue21a05c0;  // data at 0x21a05c0

struct UserEvents
{
    std::uint8_t  unk000[0x128];  // 000
    BSFixedString accept;         // 128
    BSFixedString cancel;         // 130
};
static_assert(offsetof(UserEvents, accept) == 0x128, "UserEvents::accept offset");
extern UserEvents* g_userEvents32048d0;  // data at 0x32048d0

struct InterfaceStrings
{
    std::uint8_t  unk000[0x170];  // 000
    BSFixedString trainingMenu;   // 170
};
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings::trainingMenu offset");
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

// Pooled strings are the same when they share their text.
inline bool IsSame985740(const BSFixedString& a_left, const BSFixedString& a_right)
{
    return a_left.value == a_right.value;
}

class IMenu
{
public:
    virtual ~IMenu();                                                // 00
    virtual void Accept(CallbackProcessor* a_processor);             // 01
    virtual void PostCreate();                                       // 02
    virtual void Unk_03();                                           // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);  // 04; callee at 0x116ede0

    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class TrainingMenu : public IMenu
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // 04; compared: 0x985740

    void Function9858e0(const NiPointer<TrainerActor985740>& a_trainer);  // callee at 0x9858e0
    void Function985a90();                                                // callee at 0x985a90; guess: trains the skill

    std::uint64_t                 unk30;    // 30
    NiPointer<TrainerActor985740> trainer;  // 38
};
static_assert(offsetof(TrainingMenu, trainer) == 0x38, "TrainingMenu::trainer offset");
