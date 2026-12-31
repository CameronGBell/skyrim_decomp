// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function7c1890, Base00_7c1890, Actor_7c1890, ActorPtr_7c1890, Entry_7c1890, ArrayBase_7c1890, Array_7c1890, Owner_7c1890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Base00_7c1890
{
public:
    virtual ~Base00_7c1890();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Base00_7c1890) == 0x20, "Base00_7c1890 size");

class Actor_7c1890 : public Base00_7c1890, public BSHandleRefObject
{
};
static_assert(offsetof(Actor_7c1890, refCount) == 0x28, "Actor_7c1890::refCount offset");

using ActorPtr_7c1890 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_7c1890>>;

struct Entry_7c1890
{
    BSPointerHandle<Actor_7c1890> GetHandle00() const { return handle00; }
    BSPointerHandle<Actor_7c1890> GetHandle04() const { return handle04; }

    BSPointerHandle<Actor_7c1890> handle00;     // 00
    BSPointerHandle<Actor_7c1890> handle04;     // 04
    std::uint8_t                  unk08[0x38];  // 08
};
static_assert(offsetof(Entry_7c1890, handle04) == 0x04, "Entry_7c1890::handle04 offset");
static_assert(sizeof(Entry_7c1890) == 0x40, "Entry_7c1890 size");

struct ArrayBase_7c1890
{
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

    std::uint32_t size00;  // 00
};

struct Array_7c1890
{
    void DestroyRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x7c2c20

    const Entry_7c1890& operator[](std::uint32_t a_index) const { return data00[a_index]; }

    void RemoveAt(std::uint32_t a_index)
    {
        const std::uint32_t tail = base10.size00 - a_index - 1;
        const std::uint32_t moved = tail < 1 ? tail : 1;
        DestroyRange(a_index, 1);
        base10.MoveItems(data00, a_index, base10.size00 - moved, moved, sizeof(Entry_7c1890));
        --base10.size00;
    }

    Entry_7c1890*    data00;     // 00
    std::uint32_t    capacity08; // 08
    std::uint32_t    unk0C;      // 0C
    ArrayBase_7c1890 base10;     // 10
};
static_assert(offsetof(Array_7c1890, base10) == 0x10, "Array_7c1890::base10 offset");

struct Owner_7c1890
{
    std::uint8_t unk000[0x100];  // 000
    Array_7c1890 entries100;     // 100
};
static_assert(offsetof(Owner_7c1890, entries100) == 0x100, "Owner_7c1890::entries100 offset");

void Function7c1890(Owner_7c1890* a_self, Actor_7c1890* a_actor);
