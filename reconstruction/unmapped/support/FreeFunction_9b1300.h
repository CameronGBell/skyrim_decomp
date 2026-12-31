// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, 2013 map names and sibling names through bscore/BSTScatterTable.h).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, MemoryManager, CRC32Calculator, BSTScatterTable, NoOpPreviousValueFunctor, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage: from bscore/BSTScatterTable.h, labelled there
// ContextScope_9b1300, EventName_9b1300, Entry_9b1300, SmartPtr_9b1300, Traits_9b1300, HandlerTable_9b1300, Owner_9b1300, CallbackList_9b1300, Function9b1300: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSTScatterTable.h"

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;  // TLS index at 0x369a278

class ContextScope_9b1300
{
public:
    explicit ContextScope_9b1300(std::uint32_t a_context) :
        previous(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~ContextScope_9b1300()
    {
        g_allocContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;  // 00
};

struct EventName_9b1300
{
    EventName_9b1300(const EventName_9b1300& a_other) :
        value(a_other.value)
    {}

    BSFixedString value;  // 00
};
static_assert(sizeof(EventName_9b1300) == 0x08, "EventName_9b1300 size");

struct Entry_9b1300
{
    Entry_9b1300(std::uint64_t a_handle, std::uint32_t a_unk10, const EventName_9b1300& a_name) :
        refCount(0),
        handle(a_handle),
        unk10(a_unk10),
        name(a_name)
    {}

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    long             refCount;  // 00
    std::uint32_t    unk04;     // 04
    std::uint64_t    handle;    // 08
    std::uint32_t    unk10;     // 10
    std::uint32_t    unk14;     // 14
    EventName_9b1300 name;      // 18
};
static_assert(offsetof(Entry_9b1300, handle) == 0x08, "handle offset");
static_assert(offsetof(Entry_9b1300, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Entry_9b1300, name) == 0x18, "name offset");
static_assert(sizeof(Entry_9b1300) == 0x20, "Entry_9b1300 size");

struct SmartPtr_9b1300
{
    SmartPtr_9b1300() :
        ptr(nullptr)
    {}

    explicit SmartPtr_9b1300(Entry_9b1300* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            // atomic intrusive reference count shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    SmartPtr_9b1300(const SmartPtr_9b1300& a_other) :
        ptr(a_other.ptr)
    {
        if (ptr) {
            // atomic intrusive reference count shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~SmartPtr_9b1300()
    {
        Entry_9b1300* const old = ptr;
        // atomic intrusive reference count shared across threads
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }

    SmartPtr_9b1300& operator=(const SmartPtr_9b1300& a_rhs)
    {
        Entry_9b1300* const next = a_rhs.ptr;
        Entry_9b1300* const old = ptr;
        if (next != old) {
            if (next) {
                // atomic intrusive reference count shared across threads
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // atomic intrusive reference count shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    Entry_9b1300* ptr;  // 00
};
static_assert(sizeof(SmartPtr_9b1300) == 0x08, "SmartPtr_9b1300 size");

struct Traits_9b1300
{
    using KeyType = std::uint64_t;
    using ValueType = SmartPtr_9b1300;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};

struct HandlerTable_9b1300 : public BSTScatterTable<Traits_9b1300>
{
    bool Find(std::uint64_t a_key, SmartPtr_9b1300& a_out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        bool found = false;
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_out = entry->Value;
                        found = true;
                    } else {
                        entry = entry->pNext;
                    }
                } while (!found && entry != pSentinel);
            }
        }
        return found;
    }
};
static_assert(sizeof(HandlerTable_9b1300) == 0x28, "HandlerTable_9b1300 size");

struct Owner_9b1300
{
    virtual ~Owner_9b1300();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void NotifyHandle(std::uint64_t a_handle);  // 09 (0x48)
};

struct CallbackList_9b1300
{
    std::uint64_t       unk00;     // 00
    std::uint64_t       unk08;     // 08
    Owner_9b1300*       owner;     // 10
    std::uint32_t       unk18;     // 18
    std::uint32_t       unk1C;     // 1C
    EventName_9b1300    name;      // 20
    std::uint64_t       unk28;     // 28
    std::uint64_t       unk30;     // 30
    std::uint64_t       unk38;     // 38
    std::uint64_t       unk40;     // 40
    HandlerTable_9b1300 handlers;  // 48
};
static_assert(offsetof(CallbackList_9b1300, owner) == 0x10, "owner offset");
static_assert(offsetof(CallbackList_9b1300, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(CallbackList_9b1300, name) == 0x20, "name offset");
static_assert(offsetof(CallbackList_9b1300, handlers) == 0x48, "handlers offset");

// Registers a handler entry for a_handle in a_self->handlers and notifies a_self->owner.
void Function9b1300(CallbackList_9b1300* a_self, std::uint64_t a_handle);  // compared: 0x9b1300
