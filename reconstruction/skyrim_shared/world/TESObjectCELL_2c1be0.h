// Source exposure: mixed (pinned local image, shared headers, TESObjectCELL_2c22e0.h and a Fallout 4 sibling resemblance reported after drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the traversal adaptation named in the header.
// TESObjectCELL_2c1be0, Table2c1be0, Ptr2c1be0, Collect2c1be0, World2c1be0, Terrain2c1be0, Service2c1be0, State2c1be0: STANDIN GUESS(low)
// UpdateReferences, Update2c1be0, Visit2c1be0, Update, Collect, Terrain, index, End, Active, base, refs, entries, changed, world, flags, lock, cell, ptr, value, i, state2c1be0, service2c1be0: GUESS(low)
// first2c1be0, second2c1be0, third2c1be0, visitor, collect, start, it, result, last, Entry, ConstIterator, ForEach, GetOccupied, BeginImpl, EndImpl, key, capacity, current, end, occupied, a_visit, a_current, a_other, a_start, a_end: GUESS(low)
// Adapted bodies: Table2c1be0, including iterator traversal and ForEach, follows skyrim_shared/world/TESObjectCELL_2c22e0.h. NiPointer and TESObjectREFR are included from TESObjectCELL_2c0c70.h.
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (reported by the origin check after drafting, not opened or used here, CC0-1.0)
#pragma once
#include "bscore/BSScrapArray.h"
#include "TESObjectCELL_2c0c70.h"

using Ptr2c1be0 = NiPointer<TESObjectREFR>;
void Update2c1be0(TESObjectREFR*);
struct Collect2c1be0
{
    BSScrapArray<Ptr2c1be0>& entries;
    bool& changed;
};

class Table2c1be0
{
    struct Entry
    {
        Ptr2c1be0 key;
        Entry* next;
    };
    static_assert(0x10 == sizeof(Entry), "an entry is a pointer and a link");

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

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        // Compare the positions of two iterators.
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        // Return the occupied entry at this position.
        const Entry& operator*() const { return *current; }
        // Advance to the next occupied entry or the end.
        const ConstIterator& operator++()
        {
            bool occupied = false;
            do {
                ++current;
                if (current >= end) {
                    break;
                }
                if (current->next) {
                    occupied = true;
                }
            } while (!occupied);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

    // Find the first occupied slot in the allocated table.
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

    // Return the boundary just beyond the table storage.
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
    int ForEach(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = 1;
        while (it != last && result == 1) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

    // The second traversal takes the visitor through a reference to its pointer.
    void Collect(Collect2c1be0*&);
private:
    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    // 10
    std::uint64_t unk10;
    std::uint64_t unk18;
    // 20
    Entry* entries;
};
static_assert(0x28 == sizeof(Table2c1be0), "the table takes 0x28 bytes");

struct TESObjectCELL_2c1be0;
struct Terrain2c1be0 { void Update(TESObjectCELL_2c1be0*); };
struct World2c1be0
{
    unsigned char unk00[0xA0];
    unsigned char flags;
    Terrain2c1be0* Terrain();
};
struct State2c1be0 { bool Active(); };
struct Service2c1be0 { void Update(TESObjectCELL_2c1be0*, unsigned, unsigned); };
extern State2c1be0* state2c1be0;
extern Service2c1be0* service2c1be0;
extern void* first2c1be0;
extern void* second2c1be0;
extern void* third2c1be0;
struct Visit2c1be0
{
    // Visit all references, updating the three selected base forms.
    int operator()(Ptr2c1be0 value) const
    {
        if (value && (value->data.objectReference == first2c1be0 || value->data.objectReference == second2c1be0 || value->data.objectReference == third2c1be0)) {
            Update2c1be0(value.get());
        }
        return 1;
    }
};
struct TESObjectCELL_2c1be0
{
    unsigned char unk00[0x40];
    unsigned char flags;
    unsigned char unk41[0x4F];
    Table2c1be0 refs;
    unsigned char unkB8[0x68];
    BSSpinLock lock;
    World2c1be0* world;
    void End();
    void UpdateReferences();
};
