// Source exposure: mixed (pinned image listing; declarations of unmapped/support/Function_10d6a0.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1294680, OwnedObject1294680: GUESS(low) STANDIN
// owned, table08, unk10, vertexData, unk20, table28, unk30: GUESS(low)
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
// Function_10d6a0: from unmapped/support/Function_10d6a0.h, labelled there
#pragma once
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/Function_10d6a0.h"

#include <cstddef>
#include <cstdint>

// A polymorphic object that the holder owns and deletes.
class OwnedObject1294680
{
public:
    virtual ~OwnedObject1294680();  // 00
};

// Owns a heap object, a vertex block of the process allocator and two tables that free themselves.
class Owner1294680
{
public:
    ~Owner1294680();  // compared: 0x1294680

    OwnedObject1294680* owned;       // 00
    Function_10d6a0     table08;     // 08
    std::uint64_t       unk10;       // 10
    void*               vertexData;  // 18
    std::uint64_t       unk20;       // 20
    Function_10d6a0     table28;     // 28
    std::uint64_t       unk30[2];    // 30
};
static_assert(offsetof(Owner1294680, vertexData) == 0x18, "Owner1294680::vertexData offset");
static_assert(sizeof(Owner1294680) == 0x40, "Owner1294680 size");
