// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd7d5b0 (unmapped/support/Ownerd7d5b0_d7d5b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownere082e0, Ownere082e0::Ownere082e0, Ownere082e0::~Ownere082e0, Ownere082e0::member48, BaseOwnere082e0, BaseOwnere082e0::~BaseOwnere082e0, BaseOwnere082e0::unk08, Membere082e0, Membere082e0::~Membere082e0, Membere082e0::unk00: GUESS(low); the owner is a heap-allocated object with a member that has an out-of-line destructor; its real class is not identified
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from reconstruction/bscore/MemoryContextImpl_d7d810.h, labelled there
// a_block: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A member object with a destructor that is not reconstructed here.
class Membere082e0
{
public:
    // Releases what the member holds; not reconstructed here.
    ~Membere082e0();

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Membere082e0) == 0x20, "Membere082e0 size");

// The base of the owner: polymorphic, with words the code does not use, and a class-level delete that gives the
// memory back to the global heap.
class BaseOwnere082e0
{
public:
    // Nothing of its own to destroy.
    // Nothing of its own to destroy.
    virtual ~BaseOwnere082e0() {}

    // Gives the memory back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    std::uint64_t unk08[8];  // 08
};
static_assert(sizeof(BaseOwnere082e0) == 0x48, "BaseOwnere082e0 size");

class Ownere082e0 : public BaseOwnere082e0
{
public:
    // Sets nothing of its own.
    Ownere082e0();
    // Destroys the member; the base then has nothing more to do.
    ~Ownere082e0() override = default;  // compared: 0xe082e0

    Membere082e0 member48;  // 48
};
static_assert(sizeof(Ownere082e0) == 0x68, "Ownere082e0 size");