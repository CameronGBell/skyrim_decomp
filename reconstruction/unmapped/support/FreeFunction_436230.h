// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/BSReadWriteLock.h; scatter-table walk and intrusive ref-pointer shapes follow merged bscore/BSTHashMap_3d5c70.h, bscore/BSTScatterTable436e90.h, and gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction of a locked scatter-table pruning routine that walks entries under a write lock and erases entries whose target state count equals one; iterator walk and ref-pointer methods follow the cited merged headers.
// Function436230, State_436230, RefObj_436230, RefPtr_436230, Entry_436230, Iter_436230, Table_436230, Map_436230, Owner_436230, FirstUsed, RemoveAtImpl, Begin, End, Erase, GetValue, IncRefCount, DecRefCount, DeleteThis: GUESS(low) STANDIN; original names unknown.
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there.
// Adapted bodies: Iter_436230::GetValue, Iter_436230::operator++, Table_436230::FirstUsed, Table_436230::Begin, Table_436230::End, RefObj_436230::IncRefCount, RefObj_436230::DecRefCount, RefPtr_436230::operator= follow the shapes in merged bscore/BSTHashMap_3d5c70.h, bscore/BSTScatterTable436e90.h, and gamebryo/nimain/NiPointer.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

struct State_436230 {
    std::uint64_t unk00;
    std::uint32_t count08;
};

static_assert(offsetof(State_436230, count08) == 0x08, "State_436230::count08 offset");

struct RefObj_436230 {
    virtual ~RefObj_436230();
    virtual void DeleteThis();

    void IncRefCount() {
        // Increment the atomic reference count on this object.
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount() {
        // Decrement the atomic reference count on this object.
        long count = _InterlockedDecrement(&refCount08);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount08;
    State_436230* state10;
};

static_assert(offsetof(RefObj_436230, refCount08) == 0x08, "RefObj_436230::refCount08 offset");
static_assert(offsetof(RefObj_436230, state10) == 0x10, "RefObj_436230::state10 offset");

struct RefPtr_436230 {
    RefPtr_436230()
        : ptr00(nullptr) {}

    ~RefPtr_436230() {
        if (ptr00) {
            ptr00->DecRefCount();
        }
    }

    RefPtr_436230& operator=(const RefPtr_436230& a_rhs) {
        if (ptr00 != a_rhs.ptr00) {
            RefObj_436230* const old = ptr00;
            RefObj_436230* const next = a_rhs.ptr00;
            if (next) {
                next->IncRefCount();
            }
            ptr00 = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_436230* operator->() const { return ptr00; }

    RefObj_436230* ptr00;
};

static_assert(sizeof(RefPtr_436230) == 0x08, "RefPtr_436230 size");

struct Entry_436230 {
    std::uint64_t key00;
    RefPtr_436230 value08;
    Entry_436230* next10;
};

static_assert(offsetof(Entry_436230, value08) == 0x08, "Entry_436230::value08 offset");
static_assert(offsetof(Entry_436230, next10) == 0x10, "Entry_436230::next10 offset");
static_assert(sizeof(Entry_436230) == 0x18, "Entry_436230 size");

struct Iter_436230 {
    Iter_436230(Entry_436230* a_cur, Entry_436230* a_end)
        : cur00(a_cur), end08(a_end) {}

    void GetValue(RefPtr_436230& a_out) const {
        if (cur00) {
            a_out = cur00->value08;
        }
    }

    Iter_436230& operator++() {
        do {
            ++cur00;
        } while (cur00 < end08 && !cur00->next10);
        return *this;
    }

    bool operator!=(const Iter_436230& a_rhs) const {
        return cur00 != a_rhs.cur00;
    }

    Entry_436230* cur00;
    Entry_436230* end08;
};

static_assert(offsetof(Iter_436230, end08) == 0x08, "Iter_436230::end08 offset");
static_assert(sizeof(Iter_436230) == 0x10, "Iter_436230 size");

struct Table_436230 {
    Iter_436230 RemoveAtImpl(const Iter_436230& a_it);

    static Entry_436230* FirstUsed(Entry_436230* a_start, Entry_436230* a_end) {
        bool found = false;
        Entry_436230* cur = a_start;
        while (!found && cur < a_end) {
            if (cur->next10) {
                found = true;
            } else {
                ++cur;
            }
        }
        return cur;
    }

    Iter_436230 Begin() const {
        Entry_436230* cur = nullptr;
        Entry_436230* end = nullptr;
        if (entries20) {
            end = entries20 + capacity04;
            cur = FirstUsed(entries20, end);
        }
        return Iter_436230(cur, end);
    }

    Iter_436230 End() const {
        Entry_436230* const end = entries20 ? (entries20 + capacity04) : nullptr;
        return Iter_436230(end, end);
    }

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint8_t unk08[0x18];
    Entry_436230* entries20;
};

static_assert(offsetof(Table_436230, capacity04) == 0x04, "Table_436230::capacity04 offset");
static_assert(offsetof(Table_436230, entries20) == 0x20, "Table_436230::entries20 offset");
static_assert(sizeof(Table_436230) == 0x28, "Table_436230 size");

struct Map_436230 {
    Iter_436230 Begin() const { return table08.Begin(); }
    Iter_436230 End() const { return table08.End(); }
    Iter_436230 Erase(const Iter_436230& a_it) { return table08.RemoveAtImpl(a_it); }

    std::uint64_t unk00;
    Table_436230 table08;
};

static_assert(offsetof(Map_436230, table08) == 0x08, "Map_436230::table08 offset");
static_assert(sizeof(Map_436230) == 0x30, "Map_436230 size");

struct Owner_436230 {
    Map_436230 map00;
    BSReadWriteLock lock30;
};

static_assert(offsetof(Owner_436230, lock30) == 0x30, "Owner_436230::lock30 offset");

void Function436230(Owner_436230* a_self);
