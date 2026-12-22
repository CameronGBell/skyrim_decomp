// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd7d5b0, Ownerd7d5b0::Ownerd7d5b0, Ownerd7d5b0::~Ownerd7d5b0, Ownerd7d5b0::member20, BaseOwnerd7d5b0, BaseOwnerd7d5b0::~BaseOwnerd7d5b0, BaseOwnerd7d5b0::unk08, Member20d7d5b0, Member20d7d5b0::~Member20d7d5b0, Member20d7d5b0::unk00: GUESS(low); the owner is a heap-allocated object with a member that has an out-of-line destructor; its real class is not identified
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from reconstruction/bscore/MemoryContextImpl_d7d810.h, labelled there
// a_block: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A member object with a destructor that is not reconstructed here.
class Member20d7d5b0
{
public:
    // Releases what the member holds; not reconstructed here.
    ~Member20d7d5b0();

    std::uint64_t unk00[26];  // 00
};
static_assert(sizeof(Member20d7d5b0) == 0xD0, "Member20d7d5b0 size");

// The base of the owner: polymorphic, with words the code does not use, and a class-level delete that gives the
// memory back to the global heap.
class BaseOwnerd7d5b0
{
public:
    // Nothing of its own to destroy.
    // Nothing of its own to destroy.
    virtual ~BaseOwnerd7d5b0() {}

    // Gives the memory back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(BaseOwnerd7d5b0) == 0x20, "BaseOwnerd7d5b0 size");

class Ownerd7d5b0 : public BaseOwnerd7d5b0
{
public:
    // Sets nothing of its own.
    Ownerd7d5b0();
    // Destroys the member; the base then has nothing more to do.
    ~Ownerd7d5b0() override = default;  // compared: 0xd7d5b0

    Member20d7d5b0 member20;  // 20
};
static_assert(sizeof(Ownerd7d5b0) == 0xF0, "Ownerd7d5b0 size");