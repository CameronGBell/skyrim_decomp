// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FxDelegate, FxDelegate::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateValue, FxDelegateArgs, FxDelegateInterface, FxDelegateAcquire, FxDelegateRelease, interface, type, data, first, handler, movie, values, count, FxDelegateString, header, text, FxDelegateCallback, invoke, FxDelegateRecord, key, callback, FxDelegateEntry, next, bucket, record, FxDelegateHash, FxDelegateTable, size, mask, entries, FxDelegateFind, opaquePrefix, table, FxDelegateLookup, FxDelegateManaged, FxDelegateType, FxDelegateManagedFlag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct FxDelegateValue;
struct FxDelegateArgs;
struct FxDelegateInterface
{
    void FxDelegateAcquire(FxDelegateValue*, void*);
    void FxDelegateRelease(FxDelegateValue*, void*);
};

struct FxDelegateValue
{
    FxDelegateInterface* interface;
    enum FxDelegateType : int { FxDelegateManagedFlag = 0x40 };
    FxDelegateType type;
    void* data;

    bool FxDelegateManaged() const
    {
        return (type & FxDelegateManagedFlag) != 0;
    }

    FxDelegateValue(const FxDelegateValue& other)
        : interface(nullptr), type(other.type), data(other.data)
    {
        if (other.FxDelegateManaged()) {
            interface = other.interface;
            interface->FxDelegateAcquire(this, data);
        }
    }

    ~FxDelegateValue()
    {
        if (FxDelegateManaged()) {
            interface->FxDelegateRelease(this, data);
            interface = nullptr;
        }
    }
};

struct FxDelegateArgs
{
    FxDelegateValue first;
    void* handler;
    void* movie;
    const FxDelegateValue* values;
    unsigned count;

    FxDelegateArgs(FxDelegateValue value, void* receiver, void* view,
                   const FxDelegateValue* args, unsigned size)
        : first(value), handler(receiver), movie(view), values(args), count(size) {}
};

struct FxDelegateString
{
    unsigned header[3];
// NOTE: The allocation includes the full null-terminated string.
    char text[1];
};

struct FxDelegateCallback
{
    void* handler;
    void (*invoke)(const FxDelegateArgs&);
};

struct FxDelegateRecord
{
    std::uintptr_t key;
    FxDelegateCallback callback;
};

struct FxDelegateEntry
{
    std::intptr_t next;
    std::uintptr_t bucket;
    FxDelegateRecord record;
};

std::uintptr_t FxDelegateHash(const char*, std::size_t, unsigned);

struct FxDelegateTable
{
    std::uintptr_t size;
    std::uintptr_t mask;
// NOTE: The allocation contains mask + 1 trailing entries.
    FxDelegateEntry entries[1];

    std::intptr_t FxDelegateFind(const char* name, std::uintptr_t hash) const
    {
        auto bucket = hash & mask;
        std::intptr_t index = bucket;
        auto* entry = &entries[index];
        if (entry->next == -2 || entry->bucket != bucket) {
            return -1;
        }
        for (;;) {
            if (entry->bucket == bucket) {
                auto address = entry->record.key & ~std::uintptr_t(3);
                auto* string = reinterpret_cast<const FxDelegateString*>(address);
                if (!std::strcmp(string->text, name)) {
                    return index;
                }
            }
            index = entry->next;
            if (index == -1) {
                return -1;
            }
            entry = &entries[index];
        }
    }
};

class FxDelegate
{
public:
    unsigned char opaquePrefix[0x18];
    FxDelegateTable* table;

    FxDelegateRecord* FxDelegateLookup(const char* name)
    {
        if (table) {
            auto hash = FxDelegateHash(name, std::strlen(name), 5381);
            auto index = table->FxDelegateFind(name, hash);
            if (index >= 0) {
                return &table->entries[index].record;
            }
        }
        return nullptr;
    }

    void vfunc_1(void*, const char*, const FxDelegateValue*, unsigned);
};
