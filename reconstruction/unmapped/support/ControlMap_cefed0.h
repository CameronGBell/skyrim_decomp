// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ControlMap, ControlMap::RefreshLinkedMappings: CRASHLOGGER_PDB(59818@2026.10.24)
// ControlMapIterator, ~ControlMapIterator, current, operator->, operator*, operator!=, operator++, ControlMapArray, data, capacity, unknown0C, count, unknown14, firstEntry, pastEnd, begin, end, ControlMapName, value, operator=, ~ControlMapName, ControlMapMapping, name, key, index, remappable, linked, groups, ControlMapLink, destination, context, device, sourceContext, source, ControlMapContext, mappings, ControlMapOrder, ControlMapCompareKeys, ControlMapSort, prefix, contexts, links, remaining, ControlMapFindMapping, ControlMapSortMappings, unbound: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
struct ControlMapIterator
{
    T* current;

    explicit ControlMapIterator(T* entry) : current(entry) {}
    ControlMapIterator(const ControlMapIterator& other) : current(other.current) {}
    ~ControlMapIterator();

    T* operator->() const { return current; }
    T& operator*() const { return *current; }
    bool operator!=(const ControlMapIterator& other) const { return current != other.current; }
    ControlMapIterator& operator++()
    {
        ++current;
        return *this;
    }
};

template <class T>
inline ControlMapIterator<T>::~ControlMapIterator() = default;

template <class T>
struct ControlMapArray
{
    T* data;
    unsigned capacity;
    unsigned unknown0C;
    unsigned count;
    unsigned unknown14;

    T* firstEntry() const
    {
        if (!count)
            return nullptr;
        return data;
    }

    T* pastEnd() const
    {
        if (!count)
            return nullptr;
        T* first = data;
        return first + count;
    }

    ControlMapIterator<T> begin() const { return ControlMapIterator<T>(firstEntry()); }
    ControlMapIterator<T> end() const { return ControlMapIterator<T>(pastEnd()); }
};

struct ControlMapName
{
    const char* value = nullptr;
    ControlMapName& operator=(const ControlMapName& other);
    ~ControlMapName();
};

struct ControlMapMapping
{
    ControlMapName name;
    int key = -1;
    unsigned char index = 0;
    bool remappable = false;
    bool linked = false;
    unsigned groups = 0xFFFFFFFF;
};

struct ControlMapLink
{
    ControlMapName destination;
    int context;
    int device;
    int sourceContext;
    ControlMapName source;
};

struct ControlMapContext
{
    ControlMapArray<ControlMapMapping> mappings[3];
};

using ControlMapOrder = bool (*)(const ControlMapMapping&, const ControlMapMapping&);
bool ControlMapCompareKeys(const ControlMapMapping& left, const ControlMapMapping& right);
void ControlMapSort(ControlMapArray<ControlMapMapping>& entries, ControlMapOrder& order,
    unsigned first, unsigned last);

class ControlMap
{
public:
    void RefreshLinkedMappings();

private:
    unsigned char prefix[0x60];
    ControlMapContext* contexts[18];
    ControlMapArray<ControlMapLink> links;
    unsigned char remaining[0x28];
};

static_assert(sizeof(ControlMapMapping) == 0x18, "Mapping size");
static_assert(sizeof(ControlMapLink) == 0x20, "Link size");
static_assert(sizeof(ControlMap) == 0x130, "Control map size");
