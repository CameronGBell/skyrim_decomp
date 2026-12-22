// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager, UISaveLoadManager::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadEventData, SaveLoadEvent, SaveLoadFixedString, SaveLoadMsgData, SaveLoadMsgFactory, SaveLoadMenuStrings, SaveLoadMsgQueue, g_saveLoadMsgFactory, g_saveLoadStrB40, g_saveLoadStrB50, g_saveLoadStrB58, g_saveLoadStrB60, g_saveLoadStrB68, g_saveLoadMenuStrings, g_saveLoadMsgQueue, name18, type20, menuName48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoadEventData
{
    std::uint16_t GetStatus() const;   // 0x159b3f0
    std::uint16_t GetSubKind() const;  // 0x159b3e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SaveLoadEventData) == 0x18, "SaveLoadEventData size");

struct SaveLoadEvent
{
    const SaveLoadEventData* GetData() const;  // 0x159b4e0
    std::uint16_t            GetKind() const;  // 0x159b4f0
};

struct SaveLoadFixedString
{
    void CopyFrom(const SaveLoadFixedString* a_src);  // 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(SaveLoadFixedString) == 0x08, "SaveLoadFixedString size");

struct SaveLoadMsgData
{
    std::uint8_t        unk00[0x18];  // 00
    SaveLoadFixedString name18;       // 18
    std::uint32_t       type20;       // 20
};
static_assert(offsetof(SaveLoadMsgData, name18) == 0x18, "name18 offset");
static_assert(offsetof(SaveLoadMsgData, type20) == 0x20, "type20 offset");

struct SaveLoadMsgFactory
{
    SaveLoadMsgData* CreateMessage();  // 0x62e6a0
};

struct SaveLoadMenuStrings
{
    std::uint8_t        unk00[0x48];  // 00
    SaveLoadFixedString menuName48;   // 48
};
static_assert(offsetof(SaveLoadMenuStrings, menuName48) == 0x48, "menuName48 offset");

struct SaveLoadMsgQueue
{
    void AddMessage(const SaveLoadFixedString* a_menu, std::uint32_t a_type, SaveLoadMsgData* a_data);  // 0x1b47f0
};

extern SaveLoadMsgFactory   g_saveLoadMsgFactory;   // 0x3258b70
extern SaveLoadFixedString  g_saveLoadStrB40;       // 0x3258b40
extern SaveLoadFixedString  g_saveLoadStrB50;       // 0x3258b50
extern SaveLoadFixedString  g_saveLoadStrB58;       // 0x3258b58
extern SaveLoadFixedString  g_saveLoadStrB60;       // 0x3258b60
extern SaveLoadFixedString  g_saveLoadStrB68;       // 0x3258b68
extern SaveLoadMenuStrings* g_saveLoadMenuStrings;  // 0x31e0140
extern SaveLoadMsgQueue*    g_saveLoadMsgQueue;     // 0x21a05c0

class UISaveLoadManager
{
public:
    std::uint32_t Handle(const SaveLoadEvent* a_event);  // compared: 0x98efd0
};
