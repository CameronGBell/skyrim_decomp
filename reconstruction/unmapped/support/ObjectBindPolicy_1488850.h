// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ObjectBindPolicy, ObjectBindPolicy::GetInitialPropertyValues: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectBindContext_tls_0x768, ObjectBindScope, ObjectBindValue, ObjectBindEntry, ObjectBindTable, ObjectBindHandleOps, ObjectBindHandles, ObjectBindService, ObjectBindServiceOps, ObjectBindOps, ObjectBindReference, ObjectBindPair, ObjectBindRelease, ObjectBindDropValue, ObjectBindKey, ObjectBindPayload, payload, ObjectBindErase, ObjectBindFree, ObjectBindFind, saved, data, key, value, link, occupied, capacity, used, freeCount, allocator, entries, clear, ops, handles, invalid, service, collect, first, second, unknown00, unknown18: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) unsigned ObjectBindContext_tls_0x768;

struct ObjectBindScope
{
    unsigned saved;

    ObjectBindScope() : saved(ObjectBindContext_tls_0x768)
    {
        ObjectBindContext_tls_0x768 = 0x18;
    }

    ~ObjectBindScope()
    {
        ObjectBindContext_tls_0x768 = saved;
    }
};

struct ObjectBindValue;
void ObjectBindDropValue(ObjectBindValue*);

struct ObjectBindKey
{
    void* data;
    ~ObjectBindKey();
};

struct ObjectBindValue
{
    void* data[2];
    ~ObjectBindValue() { ObjectBindDropValue(this); }
};

struct ObjectBindPayload
{
    ObjectBindKey key;
    ObjectBindValue value;
};

struct ObjectBindEntry
{
    ObjectBindPayload payload;
    ObjectBindEntry* link;

    bool occupied() const { return link != nullptr; }
};

// The erase callback has no caller cleanup state. C linkage is inferred.
extern "C" void ObjectBindErase(ObjectBindEntry*, ObjectBindValue*);
void ObjectBindFree(void*, ObjectBindEntry*);

struct ObjectBindTable
{
    unsigned char unknown00[0xC];
    unsigned capacity;
    unsigned used;
    unsigned freeCount;
    void* unknown18;
    void* allocator;
    ObjectBindEntry* entries;

    void clear()
    {
        if (entries) {
            auto* entry = entries;
            for (unsigned left = capacity; left; ++entry) {
                --left;
                if (entry->occupied()) {
                    ObjectBindErase(entry, &entry->payload.value);
                    entry->link = nullptr;
                    entry->payload.~ObjectBindPayload();
                }
            }
            ObjectBindFree(allocator, entries);
            capacity = 0;
            entries = nullptr;
        } else {
            capacity = 0;
        }
        used = 0;
        freeCount = 0;
    }
};

void ObjectBindRelease(void*);

struct ObjectBindReference
{
    void* data;

    ~ObjectBindReference()
    {
        ObjectBindRelease(data);
    }
};

struct ObjectBindPair
{
    ObjectBindReference first;
    ObjectBindReference second;
};

struct ObjectBindHandles;
struct ObjectBindService;
class ObjectBindPolicy;

struct ObjectBindHandleOps
{
    void* unknown00[3];
    std::uint64_t (*invalid)(ObjectBindHandles*);
};

struct ObjectBindHandles
{
    ObjectBindHandleOps* ops;
};

struct ObjectBindServiceOps
{
    void* unknown00[45];
    ObjectBindHandles* (*handles)(ObjectBindService*);
};

struct ObjectBindService
{
    ObjectBindServiceOps* ops;
};

struct ObjectBindOps
{
    void* unknown00[11];
    void (*collect)(ObjectBindPolicy*, std::uint64_t, ObjectBindPair*, ObjectBindTable*, unsigned*);
};

class ObjectBindPolicy
{
public:
    void GetInitialPropertyValues(std::uint64_t handle, void* type, ObjectBindTable* table, unsigned* count);

    ObjectBindPair ObjectBindFind(std::uint64_t handle, void* type);

    ObjectBindOps* ops;
    ObjectBindService* service;
};
