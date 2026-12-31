// Source exposure: mixed (the pinned image listing, metadata hints, project headers with community declarations, sibling code and a symbol-file name).
// Code origin: original reconstruction from the pinned image listing with the table removal adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Policy1489930, Table1489930, Entry1489930, Observer1489930, Remove, Erase, Lookup, Clear1489930, Hash1489930, Copy1489930, Slot00 through Slot07, Prepare, Notify, Skip, inner, observer, lock, table, key, scripts, next, capacity, freeCount, sentinel, entries, a_key, a_saved, saved, guard, context, hash, entry, previous: GUESS(low) STANDIN; inferred from the operations and layout
// AutoMemContext, SpinLock_1488420, SpinLockGuard_1488420, Host_1488420 and InnerObj_1488420: declared and labelled in the included headers.
// Adapted bodies: Table1489930::Erase follows SkyrimVM::CloseUserLog in bsscript/SkyrimVM_9d8b30.cpp (this project, MIT).
#pragma once

#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "FreeFunction_1488420.h"

void Hash1489930(std::uint32_t&, void*);  // callee at 0xce25f0
void Clear1489930(Host_1488420*);  // callee at 0x148d2d0

struct Entry1489930
{
    void* key;
    Host_1488420 scripts;
    Entry1489930* next;
};
static_assert(sizeof(Entry1489930) == 0x20, "entry size");

struct Table1489930
{
    bool Lookup(void** a_key, Host_1488420* a_saved);  // callee at 0x148d460

    // Move a following entry into the hole or detach the last entry in a chain.
    void Erase(void* a_key)
    {
        std::uint32_t hash;
        Hash1489930(hash, a_key);
        if (!entries) {
            return;
        }
        auto entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return;
        }

        Entry1489930* previous = nullptr;
        do {
            if (entry->key == a_key) {
                auto next = entry->next;
                if (next == sentinel) {
                    if (previous) {
                        previous->next = sentinel;
                    }
                    entry->next = nullptr;
                    entry->scripts.~Host_1488420();
                } else {
                    entry->next = nullptr;
                    entry->scripts.~Host_1488420();
                    memcpy_s(entry, sizeof(*entry), next, sizeof(*entry));
                    next->next = nullptr;
                }
                ++freeCount;
                return;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != sentinel);
    }

    std::uint8_t unk00[0xC];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    Entry1489930* sentinel;
    std::uint64_t unk20;
    Entry1489930* entries;
};

struct Observer1489930
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Notify(void* a_key);  // 06
};

struct Policy1489930
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Prepare(void* a_key);  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool Skip(void* a_key);  // 08

    void Remove(void* a_key);

    InnerObj_1488420* inner;
    Observer1489930* observer;
    SpinLock_1488420 lock;
    Table1489930 table;
};
static_assert(offsetof(Policy1489930, table) == 0x20, "table offset");
static_assert(offsetof(Table1489930, entries) == 0x28, "entries offset");
