// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner10ad2b0, Owner10ad2b0::ReleaseHeldObject, Owner10ad2b0::unk00, Owner10ad2b0::holder, HolderNode10ad2b0, HolderNode10ad2b0::unk00, HolderNode10ad2b0::link30, LinkNode10ad2b0, LinkNode10ad2b0::unk00, LinkNode10ad2b0::counted10, Counted10ad2b0, Counted10ad2b0::Unk_00, Counted10ad2b0::Slot01, Counted10ad2b0::refCount, kMemoryContext10ad2b0: GUESS(low) STANDIN; the classes are not identified, only what the function uses
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// The allocation context that is active while the reference is dropped.
constexpr std::uint32_t kMemoryContext10ad2b0 = 0x35;

// A partial view of a counted object: a table, then a reference count; only what the code uses is declared.
class Counted10ad2b0
{
public:
    // Slot 00: not reconstructed here.
    virtual void Unk_00();
    // Slot 01: called once the last reference is gone (guess: it destroys the object); not reconstructed here.
    virtual void Slot01();

    long refCount;  // 08
};

// A partial view of a link record; only what the code uses is declared.
struct LinkNode10ad2b0
{
    std::uint64_t unk00[2];     // 00
    Counted10ad2b0* counted10;  // 10
};

// A partial view of a holder record; only what the code uses is declared.
struct HolderNode10ad2b0
{
    std::uint64_t unk00[6];   // 00
    LinkNode10ad2b0* link30;  // 30
};

// A partial view of an owner that holds a counted object two links away; only what the code uses is declared.
class Owner10ad2b0
{
public:
    // Drops one reference on the counted object, under its own allocation context, and calls its slot 01 after the last one.
    void ReleaseHeldObject();  // compared: 0x10ad2b0

    std::uint64_t unk00[2];     // 00
    HolderNode10ad2b0* holder;  // 10
};
