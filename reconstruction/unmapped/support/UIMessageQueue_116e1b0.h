// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::CreateUIMessageData, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageDataItem, UIMessagePoolIter, UIMessageDataPool, UIMessageMapEntry, UIMessagePoolMap, ComputeMessageNameHash: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

void ComputeMessageNameHash(std::uint32_t* outHash, const char* text);

struct UIMessageDataItem
{
    std::uint8_t unk00[0x08];
    bool inUse;
};
static_assert(offsetof(UIMessageDataItem, inUse) == 0x08, "inUse offset");

struct UIMessagePoolIter
{
    UIMessageDataItem** ptr;

    explicit UIMessagePoolIter(UIMessageDataItem** p) : ptr(p) {}
    ~UIMessagePoolIter() {}

    bool operator!=(UIMessagePoolIter other) const { return ptr != other.ptr; }
    UIMessagePoolIter& operator++()
    {
        ++ptr;
        return *this;
    }
    UIMessageDataItem* operator*() const { return *ptr; }
};

struct UIMessageDataPool
{
    UIMessageDataItem** data;
    std::uint8_t unk08[0x08];
    std::uint32_t count;

    UIMessagePoolIter Begin() const
    {
        return UIMessagePoolIter(count == 0 ? nullptr : data);
    }

    UIMessagePoolIter End() const
    {
        return UIMessagePoolIter(count == 0 ? nullptr : data + count);
    }
};
static_assert(offsetof(UIMessageDataPool, count) == 0x10, "count offset");

struct UIMessageMapEntry
{
    BSFixedString key;
    UIMessageDataPool* value;
    UIMessageMapEntry* next;
};
static_assert(sizeof(UIMessageMapEntry) == 0x18, "UIMessageMapEntry size");

struct UIMessagePoolMap
{
    bool GetAt(const BSFixedString& key, UIMessageDataPool*& outValue) const
    {
        std::uint32_t hash;
        ComputeMessageNameHash(&hash, key.data);
        if (!entries)
        {
            return false;
        }
        UIMessageMapEntry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next)
        {
            return false;
        }
        do
        {
            if (entry->key.data == key.data)
            {
                outValue = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint8_t unk08[0x08];
    UIMessageMapEntry* sentinel;
    std::uint8_t unk18[0x08];
    UIMessageMapEntry* entries;
};
static_assert(offsetof(UIMessagePoolMap, capacity) == 0x04, "capacity offset");
static_assert(offsetof(UIMessagePoolMap, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(UIMessagePoolMap, entries) == 0x20, "entries offset");

class UIMessageQueue
{
public:
    UIMessageDataItem* CreateUIMessageData(const BSFixedString& name);

    std::uint8_t unk00[0x350];
    UIMessagePoolMap dataPools;
};
static_assert(offsetof(UIMessageQueue, dataPools) == 0x350, "dataPools offset");
