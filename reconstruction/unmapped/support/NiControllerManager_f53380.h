// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiControllerManager, NiControllerManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerManagerBase, NiControllerManagerList, NiControllerManagerEntry, NiControllerManagerOwner, NiControllerManagerMap, NiControllerManagerCache, NiControllerManagerLinks, NiControllerManagerRef, NiControllerManagerHandle, NiControllerManagerRelease, NiControllerManager::~NiControllerManager, ~NiControllerManagerBase, ~NiControllerManagerRef, ~NiControllerManagerEntry, ~NiControllerManagerList, ~NiControllerManagerOwner, ~NiControllerManagerMap, ~NiControllerManagerCache, ~NiControllerManagerLinks, clear, dispose, refs, entries, storage, count, value, list, owner, map, cache, links, handle, baseStorage, ownerStorage, beforeCount, listStorage, beforeLinks: GUESS(low)
#pragma once

#include <intrin.h>

struct NiControllerManagerBase
{
    virtual ~NiControllerManagerBase();
    unsigned char baseStorage[0x40];
};

struct NiControllerManagerRef
{
    virtual ~NiControllerManagerRef();
    virtual void dispose();
    long refs;
};

struct NiControllerManagerEntry
{
    ~NiControllerManagerEntry()
    {
        if (auto* object = value) {
            // Release the shared object on its final reference.
            const long remaining = _InterlockedDecrement(&object->refs);
            if (remaining == 0) {
                object->dispose();
            }
        }
    }

    NiControllerManagerRef* value;
};

struct NiControllerManagerList
{
    virtual ~NiControllerManagerList() { delete[] entries; }
    void clear();

    NiControllerManagerEntry* entries;
    unsigned char listStorage[8];
};

void NiControllerManagerRelease(void*);

struct NiControllerManagerOwner
{
    ~NiControllerManagerOwner() { NiControllerManagerRelease(storage); }
    void* storage;
    unsigned char ownerStorage[0x10];
};

struct NiControllerManagerMap
{
    ~NiControllerManagerMap();
    unsigned char storage[0x28];
};

struct NiControllerManagerCache
{
    ~NiControllerManagerCache();
    unsigned char storage[0x18];
};

struct NiControllerManagerLinks
{
    ~NiControllerManagerLinks() { delete[] entries; }
    NiControllerManagerEntry* entries;
    unsigned char beforeCount[4];
    unsigned count;
};

using NiControllerManagerHandle = NiControllerManagerEntry;

class NiControllerManager : public NiControllerManagerBase
{
public:
    ~NiControllerManager() override;

    NiControllerManagerList list;
    NiControllerManagerOwner owner;
    NiControllerManagerMap map;
    NiControllerManagerCache* cache;
    unsigned char beforeLinks[8];
    NiControllerManagerLinks links;
    NiControllerManagerHandle handle;
};
static_assert(sizeof(NiControllerManager) == 0xC8, "Manager allocation size");
