// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UISaveLoadManager, UISaveLoadManager::dtor_deleting, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveEventSinkSource, SaveEventSourceHost, SaveManagerBase, SaveEventSink, SaveDataBlock, ManagedObjectInterface, ManagedGfxValue, g_uiSaveLoadSingleton, GetSaveEventSourceHost, HasManagedBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UISaveLoadManager;

struct SaveEventSinkSource
{
    void RemoveSink(UISaveLoadManager* a_sink);
};

struct SaveEventSourceHost
{
    std::uint8_t unk00[0x08];
    SaveEventSinkSource sinkSource;
};
static_assert(offsetof(SaveEventSourceHost, sinkSource) == 0x08, "SaveEventSourceHost::sinkSource offset");

SaveEventSourceHost* GetSaveEventSourceHost();

extern UISaveLoadManager* g_uiSaveLoadSingleton;

class SaveManagerBase
{
public:
    virtual ~SaveManagerBase()
    {
        g_uiSaveLoadSingleton = nullptr;
    }
};
static_assert(sizeof(SaveManagerBase) == 0x08, "SaveManagerBase size");

class SaveEventSink
{
public:
    virtual ~SaveEventSink() {}
};
static_assert(sizeof(SaveEventSink) == 0x08, "SaveEventSink size");

struct SaveDataBlock
{
    ~SaveDataBlock();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(SaveDataBlock) == 0x18, "SaveDataBlock size");

static inline bool HasManagedBit(std::uint32_t a_type, std::uint32_t a_bit)
{
    return ((a_type >> a_bit) & 1u) != 0u;
}

class ManagedObjectInterface
{
public:
    void ReleaseObject(void* a_owner, void* a_data);
};

struct ManagedGfxValue
{
    ~ManagedGfxValue()
    {
        if (HasManagedBit(type, 6u)) {
            objectInterface->ReleaseObject(this, data);
            objectInterface = nullptr;
        }
    }

    ManagedObjectInterface* objectInterface;
    std::uint32_t type;
    std::uint8_t unk0C[0x04];
    void* data;
};
static_assert(offsetof(ManagedGfxValue, objectInterface) == 0x00, "ManagedGfxValue::objectInterface offset");
static_assert(offsetof(ManagedGfxValue, type) == 0x08, "ManagedGfxValue::type offset");
static_assert(offsetof(ManagedGfxValue, data) == 0x10, "ManagedGfxValue::data offset");
static_assert(sizeof(ManagedGfxValue) == 0x18, "ManagedGfxValue size");

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class UISaveLoadManager : public SaveManagerBase, public SaveEventSink
{
public:
    ~UISaveLoadManager() override;  // compared: 0x9915a0

    std::uint8_t unk10[0x08];
    SaveDataBlock saveData;
    ManagedGfxValue gfxValue;
    BSFixedString fixedName;
    std::uint8_t unk50[0x18];
};
static_assert(offsetof(UISaveLoadManager, saveData) == 0x18, "UISaveLoadManager::saveData offset");
static_assert(offsetof(UISaveLoadManager, gfxValue) == 0x30, "UISaveLoadManager::gfxValue offset");
static_assert(offsetof(UISaveLoadManager, fixedName) == 0x48, "UISaveLoadManager::fixedName offset");
static_assert(sizeof(UISaveLoadManager) == 0x68, "UISaveLoadManager size");
