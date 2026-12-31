// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function757470, unk20, unk98, unk2B0, unk4B0, unk4C0, TargetName757470, TargetItem757470, ListNode757470, TempString757470, MemFreeHelper757470, Contains, PushFront, Slot1, Slot2, Slot3, Slot4, g_memMgrState757470, g_memMgr757470, g_labelFmt757470, MemEnsure757470, MemAlloc757470, MemFree757470, FormatString757470, a_item, a_self, a_state, a_size, a_align, a_aligned, a_ptr, a_out, a_fmt, a_name, cur, node, data, size, capacity, unk0C, item, next, sub58, GetLabel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

extern std::uint32_t g_memMgrState757470;
extern std::uint8_t g_memMgr757470[1];
extern const char* g_labelFmt757470;

void MemEnsure757470(void* a_self, std::uint32_t* a_state);
void* MemAlloc757470(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_aligned);
void MemFree757470(void* a_self, void* a_ptr, bool a_aligned);

struct TargetName757470
{
    virtual ~TargetName757470();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual const char* GetLabel();
};

struct TargetItem757470
{
    std::uint8_t unk00[0x58];
    TargetName757470 sub58;
};

struct ListNode757470
{
    // Allocates a list node from the global heap manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState757470 != 2u) {
            MemEnsure757470(g_memMgr757470, &g_memMgrState757470);
        }
        return MemAlloc757470(g_memMgr757470, a_size, 0u, false);
    }

    // Initializes a node holding one item with no successor.
    ListNode757470(TargetItem757470* a_item) : item(a_item), next(nullptr) {}

    // Returns whether any node in the list stores the item.
    bool Contains(TargetItem757470* a_item) const
    {
        for (const ListNode757470* cur = this; cur; cur = cur->next) {
            if (cur->item == a_item) {
                return true;
            }
        }
        return false;
    }

    // Inserts a non-null item at the front of the list.
    void PushFront(TargetItem757470* a_item)
    {
        if (item) {
            ListNode757470* node = new ListNode757470(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }

    TargetItem757470* item;  // 00
    ListNode757470* next;    // 08
};
static_assert(sizeof(ListNode757470) == 0x10, "ListNode757470 size");

// Helper to release a buffer through the global heap manager.
// noexcept: the target's exception data has a terminate state covering this call
static inline void MemFreeHelper757470(void* a_ptr) noexcept
{
    if (g_memMgrState757470 != 2u) {
        MemEnsure757470(g_memMgr757470, &g_memMgrState757470);
    }
    MemFree757470(g_memMgr757470, a_ptr, false);
}

struct TempString757470
{
    // Constructs an empty owning string.
    TempString757470() : data(nullptr), size(0), capacity(0) {}

    // Frees the string buffer through the global heap manager.
    ~TempString757470()
    {
        if (data) {
            MemFreeHelper757470(data);
        }
    }

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(TempString757470) == 0x10, "TempString757470 size");

TempString757470* FormatString757470(TempString757470* a_out, const char* a_fmt, const char* a_name);

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x218];  // 98
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
};
static_assert(sizeof(Character) == 0x2B0, "Character size");

class PlayerCharacter : public Character
{
public:
    void Function757470(TargetItem757470* a_item);  // compared: 0x757470

    std::uint8_t unk2B0[0x200];  // 2B0
    ListNode757470 unk4B0;       // 4B0
    std::uint8_t unk4C0[0x720];  // 4C0
};
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
