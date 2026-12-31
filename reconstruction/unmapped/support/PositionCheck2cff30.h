// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4, Fallout 3 sibling sources identified by the origin check; the 2013 sibling symbol map through the merged declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, worldBound, NiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PositionCheck2cff30, PositionFilter2cff30 and their members, place, Slot*, unk*: GUESS(low) STANDIN
// TESObjectCELL_2cff30, ReferenceSet2cff30: GUESS(low) STANDIN; cell and table of ForEachReferenceFunc_1abd40.h with a different iterator advance
// ForEachReference, ForEach, GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); as named in ForEachReferenceFunc_1abd40.h
// Adapted bodies: table walk from skyrim_shared/world/ForEachReferenceFunc_1abd40.h, with an occupied flag in operator++
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (origin check, CC0-1.0). The compiled body comes from gamebryo/nimain/NiPoint3_f23b90.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles the former NiPoint3::operator= (origin check, CC0-1.0). The compiled body comes from gamebryo/nimain/NiPoint3_f23b90.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (origin check, CC0-1.0)
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSContainer, BSSpinLockGuard1abd40: from skyrim_shared/world/ForEachReferenceFunc_1abd40.h, labelled there
// TESObjectREFR::data, OBJ_REFR::location: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

// Tells whether a place is one that a caller accepts.
class PositionFilter2cff30
{
public:
    bool Accepts(const NiPoint3& a_position, void* a_argument) const;  // callee at 0x2c63f0
};

// Checks that the filter accepts the place of every reference.
class PositionCheck2cff30
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* const& a_ref)
    {
        if (a_ref) {
            NiPoint3 place = a_ref->data.location;
            if (a_ref->Get3D2()) {
                place = a_ref->Get3D2()->worldBound.center;
            }
            if (!filter->Accepts(place, argument)) {
                allAccepted = false;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const PositionFilter2cff30* filter;       // 00
    void*                       argument;     // 08
    bool                        allAccepted;  // 10
};
static_assert(offsetof(PositionCheck2cff30, allAccepted) == 0x10, "PositionCheck2cff30::allAccepted offset");

// The references of a cell, a scatter table without values. An entry is in use when it has a next one. The community
// set holds counted pointers; this function only reads them.
class ReferenceSet2cff30
{
    struct Entry
    {
        TESObjectREFR* key;   // 00
        Entry*         next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "ReferenceSet2cff30::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            bool occupied = false;
            while (!occupied && ++current < end) {
                if (current->next) {
                    occupied = true;
                }
            }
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
static_assert(sizeof(ReferenceSet2cff30) == 0x30, "ReferenceSet2cff30 size");

class TESObjectCELL_2cff30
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
    ReferenceSet2cff30 references;   // 88
    std::uint64_t      unkB8[0xD];   // B8
    BSSpinLock         spinLock;     // 120
};
static_assert(offsetof(TESObjectCELL_2cff30, references) == 0x88, "TESObjectCELL_2cff30::references offset");
static_assert(offsetof(TESObjectCELL_2cff30, spinLock) == 0x120, "TESObjectCELL_2cff30::spinLock offset");
