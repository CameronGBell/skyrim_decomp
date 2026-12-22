// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// SleepWaitMenu, SleepWaitMenu::ToggleOpenMenu, BSFixedString, PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, SleepWaitTagScope, savedTag, InterfaceStringTable, UIManager, UIMessageRouter, g_uiStrings, g_uiManager, g_uiMessageRouter, g_playerCharacter, IsMenuOpen, CanOpenSleepWait, AddCloseMessage, OpenSleepWaitMenu, unk00, sleepWaitMenuName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;

struct SleepWaitTagScope
{
    explicit SleepWaitTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~SleepWaitTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(SleepWaitTagScope) == 0x04, "SleepWaitTagScope size");

class BSFixedString
{
public:
    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct InterfaceStringTable
{
    std::uint8_t unk00[0x138];        // 0x000
    BSFixedString sleepWaitMenuName;  // 0x138
};
static_assert(offsetof(InterfaceStringTable, sleepWaitMenuName) == 0x138, "sleepWaitMenuName offset");

class UIManager
{
public:
    bool IsMenuOpen(const BSFixedString* a_menuName);
};

class UIMessageRouter
{
public:
    void AddCloseMessage(const BSFixedString* a_menuName, std::uint32_t a_type, void* a_data);
};

class PlayerCharacter
{
public:
    bool CanOpenSleepWait(bool a_flag);
};

extern InterfaceStringTable* g_uiStrings;
extern UIManager* g_uiManager;
extern UIMessageRouter* g_uiMessageRouter;
extern PlayerCharacter* g_playerCharacter;

void OpenSleepWaitMenu(const BSFixedString* a_menuName, std::uint32_t a_mode, bool a_isSleep);

class SleepWaitMenu
{
public:
    static void ToggleOpenMenu(bool a_isSleep);  // compared: 0x9753a0
};
