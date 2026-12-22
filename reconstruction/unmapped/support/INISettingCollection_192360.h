// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// INISettingCollection: CRASHLOGGER_PDB(59818@2026.10.24)
// INISettingNode, RemoveAll, RemoveSetting, item, next, unk08, list118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct INISettingNode
{
    void RemoveAll(void (*a_delete)(INISettingNode*, void*), void* a_data);  // external: 0x19e0f0

    ~INISettingNode()
    {
        RemoveAll(nullptr, nullptr);
    }

    void*           item;  // 00
    INISettingNode* next;  // 08
};
static_assert(sizeof(INISettingNode) == 0x10, "INISettingNode size");

// INI setting collection that removes a setting pointer from its intrusive singly linked list.
class INISettingCollection
{
public:
    virtual ~INISettingCollection();  // 00

    void RemoveSetting(void* a_setting);  // compared: 0x192360

    std::uint8_t   unk08[0x110];  // 08
    INISettingNode list118;       // 118
};
static_assert(offsetof(INISettingCollection, list118) == 0x118, "INISettingCollection::list118 offset");
