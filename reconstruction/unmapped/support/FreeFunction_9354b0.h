// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// HUDMessageType: GUESS(low); the PDB calls this enumeration HUD_MESSAGE_TYPE, which the included HUDData gives as HUDData::Kind
// kSetPct, kSetCrosshairEnabled, kSetDisplayInfo, kRefreshActivateButtonArt, UI_MESSAGE_TYPE, kUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue_9354b0, UIMessageQueue_9354b0::CreateUIMessageData, UIMessageQueue_9354b0::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// InterfaceStrings_9354b0, hudData, hudMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// QueueHUDSetPct, MessageQueue, MenuNames, InterfaceStrings_9354b0::unk00, InterfaceStrings_9354b0::unk18, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, a_name, a_menuName, a_type, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/interface/HUDChargeMeter_938520.h"

// What a HUD message asks for; the kinds that carry no other data here.
namespace HUDMessageType
{
constexpr HUDData::Kind kSetPct = static_cast<HUDData::Kind>(13);
constexpr HUDData::Kind kSetCrosshairEnabled = static_cast<HUDData::Kind>(31);
constexpr HUDData::Kind kSetDisplayInfo = static_cast<HUDData::Kind>(32);
constexpr HUDData::Kind kRefreshActivateButtonArt = static_cast<HUDData::Kind>(33);
}
static_assert(offsetof(HUDData, kind) == 0x10, "HUDData::kind offset");

enum class UI_MESSAGE_TYPE : std::int32_t
{
    kUpdate = 0,
};

// The names the interface looks up menus and message payloads by. The merged InterfaceStrings declarations, such as the one in
// skyrim/interface/HUDMenu_936410.h, name other menus and have neither hudData nor hudMenu.
class InterfaceStrings_9354b0
{
public:
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString hudData;      // 10
    std::uint8_t  unk18[0x88];  // 18
    BSFixedString hudMenu;      // A0
};
static_assert(offsetof(InterfaceStrings_9354b0, hudData) == 0x10, "InterfaceStrings_9354b0::hudData offset");
static_assert(offsetof(InterfaceStrings_9354b0, hudMenu) == 0xA0, "InterfaceStrings_9354b0::hudMenu offset");

// The queue of messages to menus. No merged UIMessageQueue has both functions, except the one in HUDMenu_935b70.h,
// which declares its own string and payload types instead of BSFixedString and HUDData.
class UIMessageQueue_9354b0
{
public:
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);                                  // callee at 0x116e1b0
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

class UIMessageQueue;
class InterfaceStrings;
extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;

// The two globals have the merged types; these view them through the fuller declarations above.
inline UIMessageQueue_9354b0* MessageQueue()
{
    return reinterpret_cast<UIMessageQueue_9354b0*>(g_uiMessageQueue21a05c0);
}
inline const InterfaceStrings_9354b0* MenuNames()
{
    return reinterpret_cast<const InterfaceStrings_9354b0*>(g_interfaceStrings21a05c8);
}

void QueueHUDSetPct();  // compared: 0x9354b0
