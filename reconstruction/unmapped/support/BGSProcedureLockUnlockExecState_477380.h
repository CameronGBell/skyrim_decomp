// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureLockUnlockExecState, BGSLoadGameBuffer, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGame, LockUnlockSubState, LockUnlockFactory, LockUnlockMapEntry, LockUnlockFactoryMap, GetLockUnlockFactoryMap, HashLockUnlockKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* outData, std::uint32_t size, std::uint32_t count);
    void LoadFixedString(BSFixedString* outStr);
};

class LockUnlockSubState
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void VFunc08(); virtual void VFunc09(); virtual void VFunc10(); virtual void VFunc11();
    virtual void VFunc12(); virtual void VFunc13(); virtual void VFunc14(); virtual void VFunc15();
    virtual void VFunc16(); virtual void VFunc17(); virtual void VFunc18(); virtual void VFunc19();
    virtual void VFunc20();
    virtual void LoadGame(BGSLoadGameBuffer* buffer);
};

class LockUnlockFactory
{
public:
    virtual ~LockUnlockFactory();
    virtual LockUnlockSubState* Create();
};

struct LockUnlockMapEntry
{
    const char* key;
    LockUnlockFactory* value;
    LockUnlockMapEntry* next;
};
static_assert(sizeof(LockUnlockMapEntry) == 0x18, "LockUnlockMapEntry size");

struct LockUnlockFactoryMap;
LockUnlockFactoryMap* GetLockUnlockFactoryMap();
void HashLockUnlockKey(std::uint32_t* outHash, const char* key);

struct LockUnlockFactoryMap
{
    LockUnlockFactory* FindFactory(const BSFixedString& key) const
    {
        LockUnlockFactory* result = nullptr;
        std::uint32_t hash;
        HashLockUnlockKey(&hash, key.data);
        if (entries1A0)
        {
            std::size_t index = static_cast<std::size_t>(capacity0C - 1) & hash;
            const LockUnlockMapEntry* entry = &entries1A0[index];
            if (entry->next)
            {
                bool found = false;
                do
                {
                    if (entry->key == key.data)
                    {
                        result = entry->value;
                        found = true;
                    }
                    else
                    {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel18);
            }
        }
        return result;
    }

    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    LockUnlockMapEntry* sentinel18;
    std::uint8_t unk20[0x180];
    LockUnlockMapEntry* entries1A0;
};
static_assert(offsetof(LockUnlockFactoryMap, capacity0C) == 0x0C, "capacity0C offset");
static_assert(offsetof(LockUnlockFactoryMap, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(LockUnlockFactoryMap, entries1A0) == 0x1A0, "entries1A0 offset");

class BGSProcedureLockUnlockExecState
{
public:
    virtual ~BGSProcedureLockUnlockExecState();

    void LoadGame(BGSLoadGameBuffer* buffer, const void* context);

    LockUnlockSubState* subState08;
    bool flag10;
    bool flag11;
};
static_assert(offsetof(BGSProcedureLockUnlockExecState, subState08) == 0x08, "subState08 offset");
static_assert(offsetof(BGSProcedureLockUnlockExecState, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(BGSProcedureLockUnlockExecState, flag11) == 0x11, "flag11 offset");
