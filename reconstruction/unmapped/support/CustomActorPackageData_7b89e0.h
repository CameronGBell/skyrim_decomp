// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageFixedString, PackageLoadBuffer, PackageSubData, PackageSubDataFactory, PackageFactoryEntry, PackageFactoryMap, PackageBaseData, HashPackageKey, GetPackageFactoryMap, ReadTypeName, Create, LoadGame, data, key, value, next, unk00, capacity, unk10, sentinel, unk20, entries, baseData, subData, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CustomActorPackageData;

class PackageFixedString
{
public:
    PackageFixedString()
        : data(nullptr)
    {
    }

    ~PackageFixedString();

    const char* data;  // 0x00
};
static_assert(sizeof(PackageFixedString) == 0x08, "PackageFixedString size");

class PackageLoadBuffer
{
public:
    void ReadTypeName(PackageFixedString* a_out);
};

class PackageSubData
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void LoadGame(PackageLoadBuffer* a_buf, CustomActorPackageData* a_owner);
};

class PackageSubDataFactory
{
public:
    virtual void Slot00();
    virtual PackageSubData* Create();
};

struct PackageFactoryEntry
{
    const char* key;               // 0x00
    PackageSubDataFactory* value;  // 0x08
    PackageFactoryEntry* next;     // 0x10
};
static_assert(sizeof(PackageFactoryEntry) == 0x18, "PackageFactoryEntry size");

void HashPackageKey(std::uint32_t* a_hashOut, const char* a_key);

struct PackageFactoryMap
{
    std::uint8_t unk00[0x0C];       // 0x0000
    std::uint32_t capacity;         // 0x000C
    std::uint8_t unk10[0x08];       // 0x0010
    PackageFactoryEntry* sentinel;  // 0x0018
    std::uint8_t unk20[0x1800];     // 0x0020
    PackageFactoryEntry* entries;   // 0x1820
};
static_assert(offsetof(PackageFactoryMap, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(PackageFactoryMap, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(PackageFactoryMap, entries) == 0x1820, "entries offset");

PackageFactoryMap* GetPackageFactoryMap();

struct PackageBaseData
{
    void LoadGame(PackageLoadBuffer* a_buf);

    std::uint8_t unk00[0x18];  // 0x00
};
static_assert(sizeof(PackageBaseData) == 0x18, "PackageBaseData size");

class CustomActorPackageData
{
public:
    void LoadGame(PackageLoadBuffer* a_buf);  // compared: 0x7b89e0

    std::uint8_t unk00[0x08];  // 0x00
    PackageBaseData baseData;  // 0x08
    PackageSubData* subData;   // 0x20
};
static_assert(offsetof(CustomActorPackageData, baseData) == 0x08, "baseData offset");
static_assert(offsetof(CustomActorPackageData, subData) == 0x20, "subData offset");
