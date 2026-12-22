// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFindExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// FindFixedString, FindLoadBuffer, FindFactoryObject, FindFactoryCreator, FindFactoryEntry, FindFactoryMap, GetFindFactoryMap, ComputeFindHash, FindCreator, LoadGame, LoadDataEndian, LoadFixedString, CreateObject, data, capacity0C, sentinel18, entries1A0, key, creator, next, foundObj08, field10, unk00, unk08, unk10, unk20, Slot00..Slot20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FindFixedString
{
public:
    FindFixedString() : data(nullptr) {}
    ~FindFixedString();  // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FindFixedString) == 0x08, "FindFixedString size");

struct FindLoadBuffer
{
    void LoadDataEndian(void* a_out, std::uint32_t a_size, std::uint32_t a_unit);  // external: 0x637e70
    void LoadFixedString(FindFixedString* a_out);                                  // external: 0x637c30
};

class FindFactoryObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void LoadGame(FindLoadBuffer* a_buf);  // A8
};

class FindFactoryCreator
{
public:
    virtual ~FindFactoryCreator();
    virtual FindFactoryObject* CreateObject();  // 08
};

struct FindFactoryEntry
{
    const char*         key;      // 00
    FindFactoryCreator* creator;  // 08
    FindFactoryEntry*   next;     // 10
};
static_assert(sizeof(FindFactoryEntry) == 0x18, "FindFactoryEntry size");

void ComputeFindHash(std::uint32_t* a_out, const char* a_key);  // external: 0xce25f0

struct FindFactoryMap
{
    bool FindCreator(const FindFixedString& a_key, FindFactoryCreator*& a_out) const
    {
        std::uint32_t hash;
        ComputeFindHash(&hash, a_key.data);
        FindFactoryEntry* entries = entries1A0;
        if (entries == nullptr)
        {
            return false;
        }
        FindFactoryEntry* entry = &entries[hash & (capacity0C - 1u)];
        if (entry->next == nullptr)
        {
            return false;
        }
        bool found = false;
        do
        {
            if (entry->key == a_key.data)
            {
                a_out = entry->creator;
                found = true;
            }
            else
            {
                entry = entry->next;
            }
        } while (!found && entry != sentinel18);
        return found;
    }

    std::uint8_t      unk00[0x0C];   // 000
    std::uint32_t     capacity0C;    // 00C
    std::uint8_t      unk10[0x08];   // 010
    FindFactoryEntry* sentinel18;    // 018
    std::uint8_t      unk20[0x180];  // 020
    FindFactoryEntry* entries1A0;    // 1A0
};
static_assert(offsetof(FindFactoryMap, capacity0C) == 0x0C, "FindFactoryMap::capacity0C offset");
static_assert(offsetof(FindFactoryMap, sentinel18) == 0x18, "FindFactoryMap::sentinel18 offset");
static_assert(offsetof(FindFactoryMap, entries1A0) == 0x1A0, "FindFactoryMap::entries1A0 offset");

FindFactoryMap* GetFindFactoryMap();  // external: 0x449860

// Execution state for the Find AI procedure that deserializes its optional target object and trailing value.
class BGSProcedureFindExecState
{
public:
    void LoadGame(FindLoadBuffer* a_buf, void* a_unused);  // compared: 0x4692a0

    std::uint8_t       unk00[0x08];  // 00
    FindFactoryObject* foundObj08;   // 08
    std::uint32_t      field10;      // 10
};
static_assert(offsetof(BGSProcedureFindExecState, foundObj08) == 0x08, "BGSProcedureFindExecState::foundObj08 offset");
static_assert(offsetof(BGSProcedureFindExecState, field10) == 0x10, "BGSProcedureFindExecState::field10 offset");
