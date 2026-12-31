// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the message handling as in the merged SendHUDMessage_936340.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUD_MESSAGE_TYPE, kSetLoadDoorInfo, kLocationDiscovery: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the two values used here
// HUDData, HUDData::type, HUDData::text, HUDData::discovery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDData::show, crosshairRef, quest, wordOfPower: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged SendHUDMessage_936340.h
// IUIMessageData, UI_MESSAGE_TYPE, kUpdate, UIMessageQueue, AddMessage, CreateUIMessageData, a_menuName, a_type, a_data, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, hudData, hudMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10 and 0xA0
// sTo, sDiscoveredText: OBSERVED; the settings' own names in the image
// SetLoadDoorInfo9350b0, ShowLocationDiscovery936680: GUESS(low); after the kind of message each one sends
// GetLanguageState_159dfc0, Function118990, SetText10d710, kFormat1817260, g_emptyText1b58020, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low); the first two and the globals named as in other merged units
// kJapanese, kUiContext, kMessageSize, unk08, unk14, unk2C, unk41, unk00, unk18, a_show, a_text, a_discovery, a_string, a_maxLength, a_buffer, a_size, a_format: GUESS(low)
// BSString: from bscore/BSString_5bdd80.h, labelled there; LanguageState_159e110: from unmapped/support/LanguageState_159e110.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSString_5bdd80.h"
#include "../../unmapped/support/LanguageState_159e110.h"

enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSetLoadDoorInfo = 4,
    kLocationDiscovery = 26
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class HUDData : public IUIMessageData
{
public:
    HUD_MESSAGE_TYPE type;          // 10
    std::uint32_t    unk14;         // 14
    BSString         text;          // 18
    std::uint32_t    crosshairRef;  // 28
    std::uint32_t    unk2C;         // 2C
    void*            quest;         // 30
    void*            wordOfPower;   // 38
    bool             show;          // 40
    std::uint8_t     unk41[0x3];    // 41
    std::uint32_t    discovery;     // 44
};
static_assert(offsetof(HUDData, text) == 0x18, "HUDData::text offset");
static_assert(offsetof(HUDData, show) == 0x40, "HUDData::show offset");
static_assert(offsetof(HUDData, discovery) == 0x44, "HUDData::discovery offset");

enum class UI_MESSAGE_TYPE
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    void            AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);                                             // callee at 0x116e1b0
};

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString hudData;      // 10
    std::uint8_t  unk18[0x88];  // 18
    BSFixedString hudMenu;      // A0
};
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern const char*       sTo;                        // data at 0x20abd38, the value of the setting
extern const char*       sDiscoveredText;            // data at 0x20acc80, the value of the setting
extern const char        kFormat1817260[];           // data at 0x1817260, takes two texts and puts a space between them
extern const char        g_emptyText1b58020[];       // data at 0x1b58020

LanguageState_159e110* GetLanguageState_159dfc0();                                         // callee at 0x159dfc0
int                    Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The string's Set as the image has it on its own; the included BSString_5bdd80.h only has it inline.
bool SetText10d710(BSString* a_string, const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

// Shows where a door leads, or takes that text away.
void SetLoadDoorInfo9350b0(bool a_show, const char* a_text);  // compared: 0x9350b0

// Announces a discovered place.
void ShowLocationDiscovery936680(const char* a_text, std::uint32_t a_discovery);  // compared: 0x936680
