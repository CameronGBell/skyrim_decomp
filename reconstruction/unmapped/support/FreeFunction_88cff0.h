// Source exposure: mixed (the pinned image listing; community and PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, CombatController, CombatActorLock, AIProcess, TESForm, BGSEquipSlot, CombatInventory, CombatBehaviorController: declared and labelled in skyrim/ai/combat/CombatController.h
// Function88cff0, EquipItem_88cff0, EquipContext_88cff0, Crc32_88cff0, TableEntry_88cff0, StateTable_88cff0, BehaviorStack_88cff0, StackObjPtr_88cff0, BehaviorThread_88cff0, EquipManager_88cff0, g_currentThread_tls_0x6a0_88cff0, g_unarmed_88cff0, g_equipMgr_88cff0, Fail_88cff0, FinishEquip_88cff0: GUESS(low) STANDIN
// item, obj, slot, value, key, state, next, capacity, sentinel, entries, table, combatController, buffer, stack, pos, currentContext, status, controller, Find, HasItem, GetItemState, GetContext, SetFailed, Ascend, EquipObject, UnequipSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatController.h"

struct EquipItem_88cff0
{
    std::uint8_t  unk00[0x10];  // 00
    TESForm*      obj;          // 10
    std::uint8_t  unk18[0x8];   // 18
    BGSEquipSlot* slot;         // 20
};
static_assert(offsetof(EquipItem_88cff0, obj) == 0x10, "EquipItem_88cff0::obj offset");
static_assert(offsetof(EquipItem_88cff0, slot) == 0x20, "EquipItem_88cff0::slot offset");

struct EquipContext_88cff0
{
    std::uint64_t     unk00;  // 00
    EquipItem_88cff0* item;   // 08
};

struct Crc32_88cff0
{
    explicit Crc32_88cff0(const void* a_key);  // external: 0xce25f0

    std::uint32_t value;  // 00
};

struct TableEntry_88cff0
{
    const void*        key;    // 00
    std::uint32_t      state;  // 08
    std::uint32_t      unk0C;  // 0C
    TableEntry_88cff0* next;   // 10
};
static_assert(sizeof(TableEntry_88cff0) == 0x18, "TableEntry_88cff0 size");

struct StateTable_88cff0
{
    // Looks up the cached state for a key in the open-addressed hash table.
    bool Find(const void* a_key, std::uint32_t& a_state) const
    {
        const Crc32_88cff0       hash(a_key);
        const TableEntry_88cff0* tableEntries = entries;
        bool                     found = false;
        if (tableEntries) {
            const TableEntry_88cff0* entry = &tableEntries[hash.value & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_state = entry->state;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    std::uint32_t      unk00;     // 00
    std::uint32_t      capacity;  // 04
    std::uint32_t      unk08;     // 08
    std::uint32_t      unk0C;     // 0C
    TableEntry_88cff0* sentinel;  // 10
    std::uint64_t      unk18;     // 18
    TableEntry_88cff0* entries;   // 20
};
static_assert(offsetof(StateTable_88cff0, capacity) == 0x04, "StateTable_88cff0::capacity offset");
static_assert(offsetof(StateTable_88cff0, sentinel) == 0x10, "StateTable_88cff0::sentinel offset");
static_assert(offsetof(StateTable_88cff0, entries) == 0x20, "StateTable_88cff0::entries offset");

class CombatInventory
{
public:
    bool HasItem(TESForm* a_obj);  // external: 0x8247e0

    // Returns the inventory state for a_obj, or 0xFFFFFFFF when absent.
    std::uint32_t GetItemState(const TESForm* a_obj) const
    {
        std::uint32_t state = 0;
        return table.Find(a_obj, state) ? state : 0xFFFFFFFFu;
    }

    std::uint8_t      unk00[0xF0];  // 00
    StateTable_88cff0 table;        // F0
};
static_assert(offsetof(CombatInventory, table) == 0xF0, "CombatInventory::table offset");

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

struct BehaviorStack_88cff0
{
    char* buffer;  // 00
};

struct StackObjPtr_88cff0
{
    const BehaviorStack_88cff0* stack;  // 00
    std::uint32_t               pos;    // 08
};

struct BehaviorThread_88cff0
{
    // Resolves the active behavior stack frame to a typed context pointer.
    template <class T>
    T* GetContext() const
    {
        const StackObjPtr_88cff0 context = currentContext;
        return context.stack ? reinterpret_cast<T*>(context.stack->buffer + context.pos) : nullptr;
    }

    void SetFailed(bool a_failed);  // external: 0x8732d0
    void Ascend();                  // external: 0x872fa0

    std::uint8_t              unk000[0x128];   // 000
    StackObjPtr_88cff0        currentContext;  // 128
    std::uint8_t              unk138[0x10];    // 138
    std::int32_t              status;          // 148
    std::uint8_t              unk14C[0xC];     // 14C
    CombatBehaviorController* controller;      // 158
};
static_assert(offsetof(BehaviorThread_88cff0, currentContext) == 0x128, "BehaviorThread_88cff0::currentContext offset");
static_assert(offsetof(BehaviorThread_88cff0, status) == 0x148, "BehaviorThread_88cff0::status offset");
static_assert(offsetof(BehaviorThread_88cff0, controller) == 0x158, "BehaviorThread_88cff0::controller offset");

struct EquipManager_88cff0
{
    void EquipObject(Actor* a_actor, TESForm* a_obj, void* a_extra, std::uint32_t a_count, BGSEquipSlot* a_slot,
        bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow);  // external: 0x6dc310
    void UnequipSlot(Actor* a_actor, BGSEquipSlot* a_slot, bool a_queue);           // external: 0x6dce50
};

extern __declspec(thread) BehaviorThread_88cff0* g_currentThread_tls_0x6a0_88cff0;  // tls: 0x6a0
extern TESForm*                                  g_unarmed_88cff0;           // external: 0x31df2c0
extern EquipManager_88cff0*                      g_equipMgr_88cff0;          // external: 0x31a42f8

void Fail_88cff0();                                   // external: 0x8728f0
void FinishEquip_88cff0(EquipContext_88cff0* a_ctx);  // external: 0x88ce20

void Function88cff0(void*);  // compared: 0x88cff0
