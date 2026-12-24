// Source exposure: mixed (community declarations, through the included merged header; the pinned image listing).
// Code origin: adapted from the merged unit DialogueMenu_92ac00, with this function's own constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj90a610, Obj90a610::Function90a610: GUESS(low)
// UIMessageQueue, BSFixedString, InterfaceStrings, g_uiMessageQueue, g_interfaceStrings: declared and labelled in the included merged header
// faderData, hudData, hudCamData, floatingQuestMarkers, consoleData, quantityData, messageBoxData, bsUIScaleformData, bsUIMessageData, bsUIAnalogData, inventoryUpdateData, refHandleUIData, tesFormUIData, loadingMenuData, kinectStateData, kinectUserEventData, inventoryMenu, console: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings90a610, unk00: GUESS(low) STANDIN
#pragma once

#include "../../skyrim/interface/MainMenu_9592e0.h"

// The first part of the table of interface name strings. The merged InterfaceStrings declarations leave this part unnamed.
struct InterfaceStrings90a610
{
    std::uint64_t unk00;                 // 00
    BSFixedString faderData;             // 08
    BSFixedString hudData;               // 10
    BSFixedString hudCamData;            // 18
    BSFixedString floatingQuestMarkers;  // 20
    BSFixedString consoleData;           // 28
    BSFixedString quantityData;          // 30
    BSFixedString messageBoxData;        // 38
    BSFixedString bsUIScaleformData;     // 40
    BSFixedString bsUIMessageData;       // 48
    BSFixedString bsUIAnalogData;        // 50
    BSFixedString inventoryUpdateData;   // 58
    BSFixedString refHandleUIData;       // 60
    BSFixedString tesFormUIData;         // 68
    BSFixedString loadingMenuData;       // 70
    BSFixedString kinectStateData;       // 78
    BSFixedString kinectUserEventData;   // 80
    BSFixedString inventoryMenu;         // 88
    BSFixedString console;               // 90
};
static_assert(offsetof(InterfaceStrings90a610, console) == 0x90, "InterfaceStrings90a610::console offset");

class Obj90a610
{
public:
    // Hides the console while the thread's allocation context is switched.
    void Function90a610();  // compared: 0x90a610
};
