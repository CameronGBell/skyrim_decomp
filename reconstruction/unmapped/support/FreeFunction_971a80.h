// Source exposure: mixed (community headers and sibling bodies via bscore/BSTArray_ce0a20.h; this project's Queue24dc20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryHandle_971a80, HandleArray_971a80, FixedString_971a80, ItemInfo_971a80, EntryItem_971a80, ItemList_971a80, Player_971a80, g_player_971a80, g_handles_971a80, g_prefix_971a80, GetEntries_971a80, RequestTexture_971a80, Function971a80: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0a20.h"
#include "Queue24dc20.h"

struct EntryHandle_971a80
{
    EntryHandle_971a80() : ptr(nullptr) {}
    EntryHandle_971a80(EntryHandle_971a80&& a_other) : ptr(a_other.ptr) { a_other.ptr = nullptr; }

    ~EntryHandle_971a80()
    {
        Entry20c650* const entry = ptr;
        if (!entry) {
            return;
        }
        Manager24dc20* const manager = g_manager31a4fb0;
        long current = entry->state;
        bool dropped;
        do {
            const long expected = current;
            if (expected == kLastReference) {
                current = entry->CompareExchangeState(kQueued, expected);
                if (current == expected) {
                    manager->queue.Enqueue(entry);
                    return;
                }
                dropped = false;
            } else {
                current = entry->CompareExchangeState(expected - 1, expected);
                dropped = current == expected;
            }
        } while (!dropped);
    }

    Entry20c650* ptr;  // 00
};
static_assert(sizeof(EntryHandle_971a80) == 0x8, "EntryHandle_971a80 size");

class HandleArray_971a80 : public BSTArray<EntryHandle_971a80, BSTArrayHeapAllocator>
{
public:
    std::uint32_t AddMove(EntryHandle_971a80&& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(EntryHandle_971a80));
        if (index != BSTArrayBase::kNoIndex) {
            ::new (&QItems()[index]) EntryHandle_971a80(static_cast<EntryHandle_971a80&&>(a_item));
        }
        return index;
    }
};
static_assert(sizeof(HandleArray_971a80) == 0x18, "HandleArray_971a80 size");

struct FixedString_971a80
{
    const char* c_str() const { return data; }

    const char* data;  // 00
};

struct ItemInfo_971a80
{
    std::uint64_t      unk00;   // 00
    FixedString_971a80 name08;  // 08
};
static_assert(offsetof(ItemInfo_971a80, name08) == 0x08, "ItemInfo_971a80::name08 offset");

struct EntryItem_971a80
{
    ItemInfo_971a80* info00;  // 00
};

using ItemList_971a80 = BSTArray<EntryItem_971a80*, BSTArrayHeapAllocator>;

struct Player_971a80
{
    std::uint8_t  unk000[0xB20];  // 000
    std::uint64_t subB20;         // B20
};
static_assert(offsetof(Player_971a80, subB20) == 0xB20, "Player_971a80::subB20 offset");

extern Player_971a80*   g_player_971a80;    // global at 0x3230778
extern HandleArray_971a80 g_handles_971a80; // global at 0x32584b8
extern const char       g_prefix_971a80[10]; // global at 0x17fbf70

ItemList_971a80* GetEntries_971a80(void* a_sub);  // callee at 0x73f650
std::uint32_t    RequestTexture_971a80(const char* a_name, EntryHandle_971a80& a_out, bool a_flag1, std::uint32_t a_arg4, std::uint32_t a_mode, std::uint32_t a_arg6, bool a_flag7);  // callee at 0xfd3840

void Function971a80();  // compared: 0x971a80
