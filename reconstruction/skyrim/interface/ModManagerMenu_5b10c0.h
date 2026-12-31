// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// ModManagerMenu: GUESS(low); the owner class is inferred from the neighbouring functions
// ModManagerMenu::Function5b10c0, ContentState5b10c0, ContentState5b10c0::Function5709b0, ContentState5b10c0::HasFlag, ContentState5b10c0::ClearFlag, ContentState5b10c0::Function570200, InterfaceStrings5b10c0, unk00, menuName, UIMessageType, kHide, g_contentState3211220, g_delay3211190, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, kPendingFlag, a_flag, a_menuName, a_type, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The state object the function works on; its members are not read here.
class ContentState5b10c0
{
public:
    void Function5709b0();                // callee at 0x5709b0, declared only
    bool HasFlag(std::uint32_t a_flag);   // callee at 0x570280, declared only
    void ClearFlag(std::uint32_t a_flag); // callee at 0x570270, declared only
    void Function570200();                // callee at 0x570200, declared only
};

// The table of interface name strings; only the slot used here is named.
struct InterfaceStrings5b10c0
{
    std::uint8_t unk00[0x190];  // 000
    const char*  menuName;      // 190
};
static_assert(offsetof(InterfaceStrings5b10c0, menuName) == 0x190, "menu name slot offset");

enum class UIMessageType : std::uint32_t
{
    kHide = 3
};

class UIMessageQueue
{
public:
    void AddMessage(const char* const* a_menuName, UIMessageType a_type, void* a_data);  // callee at 0x1b47f0, declared only
};

extern ContentState5b10c0      g_contentState3211220;    // external: 0x3211220
extern std::uint32_t           g_delay3211190;           // external: 0x3211190
extern UIMessageQueue*         g_uiMessageQueue21a05c0;  // external: 0x21a05c0
extern InterfaceStrings5b10c0* g_interfaceStrings21a05c8;  // external: 0x21a05c8

class ModManagerMenu
{
public:
    static void Function5b10c0();  // compared: 0x5b10c0
};
