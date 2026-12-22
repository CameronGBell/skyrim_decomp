// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiExtraDataController, NiExtraDataController::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraRefObj, NiExtraDataPtr, NiExtraCloneEntry, NiExtraCloningMap, NiSingleInterpControllerBase, HashExtraCloneKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void HashExtraCloneKey(std::uint32_t* hashOut, const void* key);

struct NiExtraCloneEntry
{
    const void* key00;
    void* value08;
    const NiExtraCloneEntry* next10;
};
static_assert(sizeof(NiExtraCloneEntry) == 0x18, "NiExtraCloneEntry size");

class NiExtraCloningMap
{
public:
    template <class T>
    bool GetAt(const void* key, T*& outValue) const
    {
        std::uint32_t hash;
        HashExtraCloneKey(&hash, key);
        if (entries28)
        {
            const NiExtraCloneEntry* entry = &entries28[hash & (capacity0C - 1)];
            if (entry->next10)
            {
                do
                {
                    if (entry->key00 == key)
                    {
                        outValue = static_cast<T*>(entry->value08);
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != sentinel18);
            }
        }
        return false;
    }

    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    const NiExtraCloneEntry* sentinel18;
    std::uint8_t unk20[0x08];
    const NiExtraCloneEntry* entries28;
};
static_assert(offsetof(NiExtraCloningMap, capacity0C) == 0x0C, "capacity0C offset");
static_assert(offsetof(NiExtraCloningMap, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(NiExtraCloningMap, entries28) == 0x28, "entries28 offset");

class NiExtraRefObj
{
public:
    virtual ~NiExtraRefObj();
    virtual void DeleteThis();

    long refCount08;
};
static_assert(offsetof(NiExtraRefObj, refCount08) == 0x08, "refCount08 offset");

struct NiExtraDataPtr
{
    void Assign(NiExtraRefObj* rhs)
    {
        NiExtraRefObj* old = ptr;
        if (old != rhs)
        {
            if (rhs)
            {
                // Atomically increment reference count on the assigned extra data object.
                _InterlockedIncrement(&rhs->refCount08);
            }
            ptr = rhs;
            if (old)
            {
                // Atomically decrement reference count and delete when last reference drops.
                if (_InterlockedExchangeAdd(&old->refCount08, -1) == 1)
                {
                    old->DeleteThis();
                }
            }
        }
    }

    NiExtraRefObj* ptr;
};
static_assert(sizeof(NiExtraDataPtr) == 0x08, "NiExtraDataPtr size");

class NiSingleInterpControllerBase
{
public:
    void ProcessClone(NiExtraCloningMap& cloning);

    std::uint8_t unk00[0x38];
    void* target38;
    std::uint8_t unk40[0x18];
};
static_assert(offsetof(NiSingleInterpControllerBase, target38) == 0x38, "target38 offset");
static_assert(sizeof(NiSingleInterpControllerBase) == 0x58, "NiSingleInterpControllerBase size");

class NiExtraDataController : public NiSingleInterpControllerBase
{
public:
    void ProcessClone(NiExtraCloningMap& cloning);

    NiExtraDataPtr extraData58;
};
static_assert(offsetof(NiExtraDataController, extraData58) == 0x58, "extraData58 offset");
