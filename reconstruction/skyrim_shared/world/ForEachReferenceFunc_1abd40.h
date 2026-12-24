// Source exposure: mixed (community headers; 2013 symbol map names; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk and the lock guard follow the merged unit bsscript/SkyrimVM_9e5540, with other key and value types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, the iterator and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h; BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), inlined from skyrim_shared/world/TESObjectCELL_2c1720.h
// ForEachReferenceFunc, FilterRefsByRadius, ForEachReference, ForEach, GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); the map has this function in TES.obj, once for each of four filters: 0x1abc10, 0x1abd40, 0x1abe70 and 0x1abfa0
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, TESObjectREFR: from skyrim_shared/world/TESObjectCELL_2c1720.h, labelled there; its Lock is noexcept, and the exception data here has no state for that call either
// BSSpinLockGuard1abd40, BSSpinLockGuard1abd40::lock: GUESS(low) STANDIN; the BSSpinLockGuard of bsscript/SkyrimVM_9e5540.h, which has its name from CharmedBaryon/CommonLibSSE-NG
// TESObjectCELL_1abd40, TESObjectCELL_1abd40::references, TESObjectCELL_1abd40::spinLock, TESObjectCELL_1abd40::unk00, TESObjectCELL_1abd40::unkB8: GUESS(low) STANDIN; partial view of TESObjectCELL, with the member names and offsets CharmedBaryon/CommonLibSSE-NG gives them. The merged header above declares the class without the entries of its reference set; TESObjectCELL_2c4f50.h has them, but its Lock is not noexcept, which changes the exception data
// ReferenceSet1abd40, ReferenceSet1abd40::capacity, ReferenceSet1abd40::entries, ReferenceSet1abd40::unk00, ReferenceSet1abd40::unk08, ReferenceSet1abd40::unk10, FilterRefsByRadius_1b38a0, functor: GUESS(low) STANDIN; the table and entry members sit where the BSTScatterTable of CommonLibSSE-NG has them
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESObjectCELL_2c1720.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSSpinLockGuard1abd40
{
public:
    explicit BSSpinLockGuard1abd40(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard1abd40()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

// The references of a cell, a scatter table without values. An entry is in use when it has a next one. The community
// set holds counted pointers; this function only reads them.
class ReferenceSet1abd40
{
    struct Entry
    {
        TESObjectREFR* key;   // 00
        Entry*         next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "ReferenceSet1abd40::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10[3];  // 10
    Entry*        entries;   // 28
};
static_assert(sizeof(ReferenceSet1abd40) == 0x30, "ReferenceSet1abd40 size");

class TESObjectCELL_1abd40
{
public:
    // Visits the references of the cell while its lock is held.
    template <class Func>
    BSContainer::ForEachResult ForEachReference(Func& a_func)
    {
        const BSSpinLockGuard1abd40 guard(spinLock);
        return references.ForEach(a_func);
    }

    std::uint64_t      unk00[0x11];  // 00
    ReferenceSet1abd40 references;   // 88
    std::uint64_t      unkB8[0xD];   // B8
    BSSpinLock         spinLock;     // 120
};
static_assert(offsetof(TESObjectCELL_1abd40, references) == 0x88, "TESObjectCELL_1abd40::references offset");
static_assert(offsetof(TESObjectCELL_1abd40, spinLock) == 0x120, "TESObjectCELL_1abd40::spinLock offset");

// Applies a reference functor to every reference of a cell.
template <class Func>
class ForEachReferenceFunc
{
public:
    BSContainer::ForEachResult operator()(TESObjectCELL_1abd40& a_cell) { return a_cell.ForEachReference(functor); }

    Func& functor;  // 00
};

// Passes on the references within a radius that have one of the wanted base objects; keeps going past the others.
class FilterRefsByRadius_1b38a0
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* a_ref);  // callee at 0x1b38a0
};
