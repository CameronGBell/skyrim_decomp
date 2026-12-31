// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, ObjectRefHandle, UI, InterfaceStrings, UIMessageType, IUIMessageData: STANDIN GUESS(low)
// UI::IsMenuSystemBusy, InterfaceStrings::barterMenu, g_ui: GUESS(low)
// g_interfaceStrings, g_uiMessageQueue, g_barterTargetRefHandle, gap00, kShow, nativeHandle: GUESS(low)
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::ShowBarterMenu: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR::CreateRefHandle: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// BSPointerHandle::handle: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

struct ObjectRefHandle
{
    ObjectRefHandle() : nativeHandle(0) {}
    std::uint32_t nativeHandle;  // 00
};

class IUIMessageData;

enum class UIMessageType : std::uint32_t
{
    kShow = 1
};

class UI
{
public:
    bool IsMenuSystemBusy() const;  // external
};

struct InterfaceStrings
{
    std::uint8_t  gap00[0xF8];  // 00
    BSFixedString barterMenu;   // F8
};
static_assert(offsetof(InterfaceStrings, barterMenu) == 0xF8, "InterfaceStrings::barterMenu offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UIMessageType a_type, IUIMessageData* a_data);  // external
};

extern UI*               g_ui;
extern InterfaceStrings* g_interfaceStrings;
extern UIMessageQueue*   g_uiMessageQueue;
extern std::uint32_t     g_barterTargetRefHandle;
