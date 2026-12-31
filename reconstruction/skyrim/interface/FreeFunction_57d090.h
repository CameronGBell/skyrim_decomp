// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, QSize: from bscore/BSTArray_3c39c0.h, labelled there
// InterfaceStrings, unk1A0: from skyrim/interface/InterfaceStrings_660a60.h, labelled there
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kHide, IUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// BSStringT, DynamicMemoryManagementPol, QString: from bscore/BSStringT_10d660.h, labelled there
// String57c860: GUESS(low); as in skyrim/interface/LoginMenu_57c860.h
// BSWin32SystemUtility: EXE_RTTI STANDIN; declared again because the merged header of its singleton getter lacks the slot used here, and LoginMenu_57d2a0.h, which has it, brings the whole menu
// BSWin32SystemUtility::GetProcessUtility, BSWin32SystemUtility::~BSWin32SystemUtility, BSWin32SystemUtility::Slot01, BSWin32SystemUtility::Slot02, BSWin32SystemUtility::Slot03, a_ticket, a_byteCount: GUESS(low); as in skyrim/interface/LoginMenu_57d2a0.h
// Request57d090, Request57d090::id, Request57d090::unk04, LoginMenu::Function57bcb0, Function57c510, Function57c360, Function60f560, Function57c1b0, Function57d090: GUESS(low)
// Owner992430, Function992430: from unmapped/support/Owner992430_992430.h, labelled there
// LoginMenu: EXE_RTTI
// g_array3204da0, g_array3204db8, g_flag3204d0c, g_string3204d60, g_string3204d70, g_callback3204dd0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low); addresses and names as in the merged units that use them
// a_context, a_code, a_name, a_password, a_callback, a_owner, a_menuName, a_type, a_data, a_resultCode, a_result, a_requestId, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "unmapped/support/Owner992430_992430.h"

// One entry of the list that a sign-in answer is checked against; only its number is read here.
struct Request57d090
{
    std::uint32_t id;           // 00
    std::uint8_t  unk04[0x3C];  // 04
};
static_assert(sizeof(Request57d090) == 0x40, "Request57d090 size");

using String57c860 = BSStringT<char, -1, DynamicMemoryManagementPol>;

// The platform layer; the virtual slots are listed by number only.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0

    virtual ~BSWin32SystemUtility();                                         // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02();                                                   // 02
    virtual void Slot03(const char** a_ticket, std::uint64_t* a_byteCount);  // 03; guess: hands out the ticket of the account and its size
};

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

// The sign-in menu; only the function used here is declared.
class LoginMenu
{
public:
    static void Function57bcb0(std::uint32_t a_resultCode);  // callee at 0x57bcb0
};

// RULE-EXCEPTION: R2, main has the first array as Array1790e30 (unmapped/support/Array1790e30.h) and the second as BSTArray<char> (LoginMenu_57c860.h);
// this function reads the number of an entry and tests the marks as flags, and with char marks the code differs.
extern BSTArray<Request57d090> g_array3204da0;           // data at 0x3204da0
extern BSTArray<bool>          g_array3204db8;           // data at 0x3204db8; one mark for each entry of the list
extern bool                    g_flag3204d0c;            // data at 0x3204d0c
extern String57c860            g_string3204d60;          // data at 0x3204d60
extern String57c860            g_string3204d70;          // data at 0x3204d70
extern void (*g_callback3204dd0)(std::uint32_t a_code);  // data at 0x3204dd0
extern UIMessageQueue*         g_uiMessageQueue21a05c0;  // data at 0x21a05c0
extern InterfaceStrings*       g_interfaceStrings21a05c8;  // data at 0x21a05c8

void Function57c510(void* a_context, std::uint32_t a_code);                                // body at 0x57c510
bool Function57c360(const char* a_name, const char* a_password);                           // callee at 0x57c360
void Function60f560(std::function<void(void*, std::uint32_t)> a_callback, void* a_owner);  // callee at 0x60f560
void Function57c1b0(std::uint32_t a_code);                                                 // callee at 0x57c1b0

void Function57d090(std::uint32_t a_result, std::uint64_t a_requestId, std::uint32_t a_id);  // compared: 0x57d090
