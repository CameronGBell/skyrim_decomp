// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPSysRecycleBoundModifier, BSPSysRecycleBoundModifier::ProcessClone, NiPSysModifier, NiPSysModifier::ProcessClone, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, RecycleBoundCloneEntry, RecycleBoundObject, RecycleBoundObjectPtr, DeleteThis, key, value, next, bucketCount0C, sentinel18, buckets28, refCount, boundObject48, ptr, unk00, unk10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t* a_outHash, const void* a_key);
};

struct RecycleBoundCloneEntry
{
    const void* key;
    void* value;
    RecycleBoundCloneEntry* next;
};
static_assert(sizeof(RecycleBoundCloneEntry) == 0x18, "RecycleBoundCloneEntry size");

class NiCloningProcess
{
public:
    std::uint8_t unk00[0x0C];
    std::uint32_t bucketCount0C;
    std::uint8_t unk10[0x08];
    RecycleBoundCloneEntry* sentinel18;
    std::uint8_t unk20[0x08];
    RecycleBoundCloneEntry* buckets28;
};
static_assert(offsetof(NiCloningProcess, bucketCount0C) == 0x0C, "NiCloningProcess::bucketCount0C offset");
static_assert(offsetof(NiCloningProcess, sentinel18) == 0x18, "NiCloningProcess::sentinel18 offset");
static_assert(offsetof(NiCloningProcess, buckets28) == 0x28, "NiCloningProcess::buckets28 offset");

class RecycleBoundObject
{
public:
    virtual ~RecycleBoundObject();
    virtual void DeleteThis();

    long refCount;
};
static_assert(offsetof(RecycleBoundObject, refCount) == 0x08, "RecycleBoundObject::refCount offset");

struct RecycleBoundObjectPtr
{
    void Reset(RecycleBoundObject* a_ptr)
    {
        RecycleBoundObject* const old = ptr;
        if (old != a_ptr) {
            if (a_ptr != nullptr) {
                // Atomically increment intrusive object reference count.
                _InterlockedIncrement(&a_ptr->refCount);
            }
            ptr = a_ptr;
            if (old != nullptr) {
                // Atomically decrement intrusive object reference count.
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
    }

    RecycleBoundObject* ptr;
};

class NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);

    std::uint8_t unk00[0x48];
};
static_assert(sizeof(NiPSysModifier) == 0x48, "NiPSysModifier size");

class BSPSysRecycleBoundModifier : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess& a_cloning);  // compared: 0xfbf830

    RecycleBoundObjectPtr boundObject48;
};
static_assert(offsetof(BSPSysRecycleBoundModifier, boundObject48) == 0x48, "BSPSysRecycleBoundModifier::boundObject48 offset");
