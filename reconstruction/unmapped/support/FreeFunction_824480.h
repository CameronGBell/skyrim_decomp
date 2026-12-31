// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function824480, Base00_824480, Actor_824480, HandleOrPtr_824480, ActorGuard_824480, Owner_824480, Item_824480, ItemEntry_824480, Controller_824480, g_time_824480, flagsCC, ptr, held, handle, handle28, stateC8, actorD0, mask28, item, time08, owner00, items178, count188, IsValid, GetDuration, CheckOwner, a_self, a_slot, a_exclude, a_owner, a_ref, a_handle, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Base00_824480
{
    virtual ~Base00_824480();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base00_824480) == 0x20, "Base00_824480 size");

struct Actor_824480 : public Base00_824480, public BSHandleRefObject
{
    bool IsValid();  // rva: 0x6cbd70

    std::uint8_t  unk30[0x9C];  // 30
    std::uint32_t flagsCC;      // CC
};
static_assert(offsetof(Actor_824480, flagsCC) == 0xCC, "flagsCC offset");

struct HandleOrPtr_824480
{
    HandleOrPtr_824480(std::uint32_t a_handle, Actor_824480* a_ptr) : handle{ a_handle }, ptr(a_ptr) {}

    BSPointerHandle<Actor_824480> handle;  // 00
    Actor_824480*                 ptr;     // 08
};
static_assert(offsetof(HandleOrPtr_824480, ptr) == 0x08, "ptr offset");

struct ActorGuard_824480
{
    explicit ActorGuard_824480(const HandleOrPtr_824480& a_ref) : held()
    {
        if (a_ref.handle.handle != 0) {
            BSPointerHandleManagerInterface<Actor_824480>::GetSmartPointer(a_ref.handle, held);
            ptr = held.get();
        } else {
            ptr = a_ref.ptr;
        }
    }

    NiPointer<Actor_824480> held;  // 00
    Actor_824480*           ptr;   // 08
};
static_assert(offsetof(ActorGuard_824480, ptr) == 0x08, "ptr offset");

struct Owner_824480
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t handle28;     // 28
    std::uint8_t  unk2C[0x9C];  // 2C
    std::uint32_t stateC8;      // C8
    Actor_824480* actorD0;      // D0
};
static_assert(offsetof(Owner_824480, handle28) == 0x28, "handle28 offset");
static_assert(offsetof(Owner_824480, stateC8) == 0xC8, "stateC8 offset");
static_assert(offsetof(Owner_824480, actorD0) == 0xD0, "actorD0 offset");

struct Item_824480
{
    virtual ~Item_824480();
    virtual void Unk01() = 0;                          // 01
    virtual void Unk02() = 0;                          // 02
    virtual void Unk03() = 0;                          // 03
    virtual void Unk04() = 0;                          // 04
    virtual void Unk05() = 0;                          // 05
    virtual void Unk06() = 0;                          // 06
    virtual void Unk07() = 0;                          // 07
    virtual void Unk08() = 0;                          // 08
    virtual void Unk09() = 0;                          // 09
    virtual void Unk0A() = 0;                          // 0A
    virtual void Unk0B() = 0;                          // 0B
    virtual void Unk0C() = 0;                          // 0C
    virtual void Unk0D() = 0;                          // 0D
    virtual bool CheckOwner(Owner_824480* a_owner) = 0;  // 0E

    float GetDuration();  // rva: 0x82ce60

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t mask28;       // 28
};
static_assert(offsetof(Item_824480, mask28) == 0x28, "mask28 offset");

struct ItemEntry_824480
{
    Item_824480* item;    // 00
    float        time08;  // 08
};
static_assert(offsetof(ItemEntry_824480, time08) == 0x08, "time08 offset");
static_assert(sizeof(ItemEntry_824480) == 0x10, "ItemEntry_824480 size");

struct Controller_824480
{
    Owner_824480*     owner00;       // 00
    std::uint8_t      unk08[0x170];  // 08
    ItemEntry_824480* items178;      // 178
    std::uint8_t      unk180[0x08];  // 180
    std::uint32_t     count188;      // 188
};
static_assert(offsetof(Controller_824480, items178) == 0x178, "items178 offset");
static_assert(offsetof(Controller_824480, count188) == 0x188, "count188 offset");

extern float g_time_824480;  // rva: 0x324430c

// Checks whether the resolved actor is valid and no conflicting inventory item is active for the slot or excluded item.
bool Function824480(Controller_824480* a_self, std::uint32_t a_slot, const Item_824480* a_exclude);  // compared: 0x824480
