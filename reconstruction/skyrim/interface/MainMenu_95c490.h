// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there: community declarations and an FO4 PDB name).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu, NeedToUpdateCreationClubCallback: EXE_RTTI STANDIN; declared again because the merged MainMenu_957fd0.h and unmapped/support/FreeFunction_95da80.h, which has the string, give the global at 0x3258218 two types, and the merged NeedToUpdateCreationClubCallback.h has the callback without its reference count
// uiMovie, Run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged MainMenu_958de0.h and NeedToUpdateCreationClubCallback.h
// UISaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged unmapped/support/FreeFunction_9590f0.h and MainMenu_958de0.h, which each declare one of its two functions
// MessageBoxData_95c490, CallbackPtr_95c490: GUESS(low) STANDIN; the layout of MessageBoxData_5b5470, but the image assigns the callback out of line here
// unk6E, a_value, a_data, a_rhs, ptr, bodyText, buttons, callback, unk*, Function95c490, Function95ad80, ResetRequest, Function990c40, QueueMessageBox962a90: GUESS(low); the callees as their merged units name them
// g_uiSaveLoadManager31e0140, g_mainMenu3258220, g_contentChecker3223e00, g_button18eee18, g_string197ba90, kMessageBoxUnk38, kMessageBoxUnk48: GUESS(low)
// RecordChecker_611540, CheckAny: from unmapped/support/FreeFunction_611540.h; String_5b5470, ButtonList_5b5470, MessageCallback_5b5470: from unmapped/support/FreeFunction_5b5470.h; FxResponseArgs, FxDelegate, GFxMovieView: from unmapped/support/FxResponseArgs_97da30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_611540.h"
#include "unmapped/support/FreeFunction_95da80.h"
#include "unmapped/support/FxResponseArgs_97da30.h"

// The one object behind the save and load menus.
class UISaveLoadManager
{
public:
    void ResetRequest();    // callee at 0x98f410
    bool Function990c40();  // callee at 0x990c40
};

// Is told that the player has closed the message about the update.
class NeedToUpdateCreationClubCallback : public MessageCallback_5b5470
{
public:
    ~NeedToUpdateCreationClubCallback() override;  // 00, callee at 0x95e670
    virtual void Run(std::uint8_t a_value);        // 01, compared in NeedToUpdateCreationClubCallback.cpp
};

// The counted pointer to the callback of a message box.
class CallbackPtr_95c490
{
public:
    CallbackPtr_95c490& operator=(MessageCallback_5b5470* a_rhs);  // callee at 0x91c770

    MessageCallback_5b5470* ptr;  // 00
};

// A message box that is to be shown.
class MessageBoxData_95c490
{
public:
    MessageBoxData_95c490();  // callee at 0x5821b0

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t      unk00;     // 00
    std::uint64_t      unk08;     // 08
    String_5b5470      bodyText;  // 10
    ButtonList_5b5470  buttons;   // 20
    std::uint64_t      unk30;     // 30
    std::uint32_t      unk38;     // 38
    CallbackPtr_95c490 callback;  // 40
    std::uint32_t      unk48;     // 48
};
static_assert(offsetof(MessageBoxData_95c490, unk38) == 0x38, "MessageBoxData_95c490::unk38 offset");
static_assert(offsetof(MessageBoxData_95c490, callback) == 0x40, "MessageBoxData_95c490::callback offset");
static_assert(sizeof(MessageBoxData_95c490) == 0x50, "MessageBoxData_95c490 size");

// What the menu writes into the message box; what the two numbers stand for is unknown.
constexpr std::uint32_t kMessageBoxUnk38 = 0x19;
constexpr std::uint32_t kMessageBoxUnk48 = 10;

// The menu that the game starts with; only what is used here is typed.
class MainMenu
{
public:
    void Function95c490();  // compared: 0x95c490

    std::uint64_t unk00[2];    // 00
    GFxMovieView* uiMovie;     // 10
    std::uint64_t unk18[10];   // 18
    std::uint32_t unk68;       // 68
    std::uint8_t  unk6C;       // 6C
    std::uint8_t  unk6D;       // 6D
    bool          unk6E;       // 6E
};
static_assert(offsetof(MainMenu, uiMovie) == 0x10, "MainMenu::uiMovie offset");
static_assert(offsetof(MainMenu, unk6E) == 0x6E, "MainMenu::unk6E offset");

void Function95ad80();                                      // callee at 0x95ad80
void QueueMessageBox962a90(MessageBoxData_95c490* a_data);  // callee at 0x962a90

extern UISaveLoadManager*    g_uiSaveLoadManager31e0140;  // data at 0x31e0140
extern MainMenu*             g_mainMenu3258220;           // data at 0x3258220
extern RecordChecker_611540* g_contentChecker3223e00;     // data at 0x3223e00
extern const char            g_button18eee18[];           // data at 0x18eee18
extern const char            g_string197ba90[];           // data at 0x197ba90
