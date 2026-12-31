// Source exposure: mixed (community declarations; run-time type information and the Fallout 4 program database through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; String_5b5470::Set is in the included FreeFunction_95da80.h, declared there
// InterfaceStrings, InterfaceStrings::marketplaceMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// OnLogin580090, a_result, kLoggedIn580090, kVpcError71, kVpcError72, unk000, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// UIMessageQueue, UI_MESSAGE_TYPE, BSFixedString: from UIMessageQueue_1b47f0.h, labelled there
// MessageBoxData_5b5470: from FreeFunction_5b5470.h, labelled there
// QueueMessageBox_962a90, g_button_95b410: from FreeFunction_95b410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_95b410.h"
#include "UIMessageQueue_1b47f0.h"

// The names of the menus. Declared again: the merged views bring other declarations of the string or the queue.
struct InterfaceStrings
{
    const char*   unk000[0x35];    // 000
    BSFixedString marketplaceMenu;  // 1A8
};
static_assert(offsetof(InterfaceStrings, marketplaceMenu) == 0x1A8, "marketplaceMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

// The results of a login this function knows.
constexpr std::int32_t kLoggedIn580090 = 0;
constexpr std::int32_t kVpcError71 = 0x71;
constexpr std::int32_t kVpcError72 = 0x72;

// Hears how a login ended.
void OnLogin580090(std::int32_t a_result);  // compared: 0x580090
