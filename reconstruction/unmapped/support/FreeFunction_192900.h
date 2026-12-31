// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h and bscore/BSFixedString.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; release loop from unmapped/support/Handle19adc0.cpp and unmapped/support/QueuedEntryHandle_beaf00.h).
// Code origin: original reconstruction written from the pinned image listing; EntryHolder_192900::~EntryHolder_192900 follows Handle19adc0.cpp / QueuedEntryHandle_beaf00.h (this project, CC0-1.0); array and fixed string come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadConfig_192900, Entry_192900, EntryQueue_192900, EntryManager_192900, EntryHolder_192900, EntryPair_192900, ModelSwap_192900, SlotEntry_192900, SlotTable_192900, Owner_192900, Function192900, g_tls5d4_192900, g_entryManager_219dee8, Insert_19d710, Enqueue, Prepare_1eb580, Load_1d15a0, HasSlot_21cb30, field00, field04, flag08, flag09, flag0A, flag0B, unk00, unk08, state, count, unk000, queue, entry, name, model, slots, unk54, pendingCount, entries, slotTable, a_entry, a_order, a_other, a_name, a_owner, a_tlsVal, a_out, a_cfg, a_index, a_self, held, manager, current, done, expected, cfg, holder, i, slotModel, slotName, st, isPending: GUESS(low) STANDIN
// BSFixedString, BSTArray, BSTSmallArrayHeapAllocator, AddUnchecked: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0a20.h"

struct Owner_192900;

extern thread_local std::uint32_t g_tls5d4_192900;  // external: tls:0x5d4

struct LoadConfig_192900
{
    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    bool          flag08;   // 08
    bool          flag09;   // 09
    bool          flag0A;   // 0A
    bool          flag0B;   // 0B
};
static_assert(sizeof(LoadConfig_192900) == 0x0C, "LoadConfig_192900 size");

struct Entry_192900
{
    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the state word is updated with interlocked compare-exchange
    volatile long state;  // 0C
};
static_assert(offsetof(Entry_192900, state) == 0x0C, "Entry_192900::state offset");

struct EntryQueue_192900
{
    // noexcept: cleanups for holder and slotName are live at this call and later loop calls require EH states 0..5, yet the target's exception data has no terminate state here; callee 0x19d710 (unmapped/support/Obj19d710.cpp) only takes a spin lock with Sleep(0) and appends a node pointer, so nothing in it can throw.
    void Insert_19d710(Entry_192900* a_entry, std::int32_t a_order) noexcept;  // callee at 0x19d710

    void Enqueue(Entry_192900* a_entry) { Insert_19d710(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};
static_assert(offsetof(EntryQueue_192900, count) == 0x30, "EntryQueue_192900::count offset");

struct EntryManager_192900
{
    std::uint8_t      unk000[0x1F8];  // 000
    EntryQueue_192900 queue;          // 1F8
};
static_assert(offsetof(EntryManager_192900, queue) == 0x1F8, "EntryManager_192900::queue offset");

extern EntryManager_192900* g_entryManager_219dee8;  // data at 0x219dee8

class EntryHolder_192900
{
public:
    EntryHolder_192900() : entry(nullptr) {}

    EntryHolder_192900(const EntryHolder_192900& a_other) : entry(a_other.entry) { a_other.entry = nullptr; }

    ~EntryHolder_192900()  // unwind callee at 0x19adc0
    {
        Entry_192900* const held = entry;
        if (!held) {
            return;
        }
        EntryManager_192900* const manager = g_entryManager_219dee8;
        long                       current = held->state;
        bool                       done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // the holder count transitions atomically across threads
                current = _InterlockedCompareExchange(&held->state, 0x40000000, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                // the holder count decrements atomically across threads
                current = _InterlockedCompareExchange(&held->state, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    mutable Entry_192900* entry;  // 00
};
static_assert(sizeof(EntryHolder_192900) == 0x8, "EntryHolder_192900 size");

struct EntryPair_192900
{
    EntryPair_192900(const EntryHolder_192900& a_entry, const BSFixedString& a_name) :
        entry(a_entry),
        name(a_name)
    {
    }

    EntryPair_192900(const EntryPair_192900& a_other) :
        entry(a_other.entry),
        name(a_other.name)
    {
    }

    ~EntryPair_192900() = default;  // unwind callee at 0x19b540

    EntryHolder_192900 entry;  // 00
    BSFixedString      name;   // 08
};
static_assert(sizeof(EntryPair_192900) == 0x10, "EntryPair_192900 size");

struct ModelSwap_192900
{
    void Prepare_1eb580(Owner_192900* a_owner, std::uint32_t a_tlsVal);                                   // callee at 0x1eb580
    void Load_1d15a0(EntryHolder_192900* a_out, Owner_192900* a_owner, const LoadConfig_192900* a_cfg);  // callee at 0x1d15a0
};

struct SlotEntry_192900
{
    ModelSwap_192900* model;        // 00
    std::uint8_t      unk08[0x70];  // 08
};
static_assert(sizeof(SlotEntry_192900) == 0x78, "SlotEntry_192900 size");

struct SlotTable_192900
{
    bool HasSlot_21cb30(std::int32_t a_index);  // callee at 0x21cb30

    std::uint8_t     unk00[0x20];  // 00
    SlotEntry_192900 slots[42];    // 20
};
static_assert(offsetof(SlotTable_192900, slots) == 0x20, "SlotTable_192900::slots offset");

struct Owner_192900
{
    std::uint8_t                                                unk00[0x50];   // 000
    std::uint32_t                                               pendingCount;  // 050
    std::uint32_t                                               unk54;         // 054
    BSTArray<EntryPair_192900, BSTSmallArrayHeapAllocator<672>> entries;       // 058
    SlotTable_192900*                                           slotTable;     // 308
};
static_assert(offsetof(Owner_192900, pendingCount) == 0x50, "Owner_192900::pendingCount offset");
static_assert(offsetof(Owner_192900, entries) == 0x58, "Owner_192900::entries offset");
static_assert(offsetof(Owner_192900, slotTable) == 0x308, "Owner_192900::slotTable offset");

void Function192900(Owner_192900* a_self);  // compared: 0x192900
