// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// EntryOwner522690, EntryBlock522690, block, Entry522710, target, unk08, entries: GUESS(low) STANDIN; the owner is not identified, only the element destructor, size and count
#pragma once

#include <cstdint>

class Target522710;

// An element with its own out-of-line destructor, which hands its first field on.
class Entry522710
{
public:
    ~Entry522710();  // callee at 0x522710, declared only

    Target522710* target;      // 00
    std::uint64_t unk08[0x3];  // 08
};
static_assert(sizeof(Entry522710) == 0x20, "Entry522710 size");

// The fixed block of entries; destroying it destroys each entry.
class EntryBlock522690
{
public:
    ~EntryBlock522690() {}

    Entry522710 entries[0x80];  // 00
};

class EntryOwner522690
{
public:
    ~EntryOwner522690();  // compared: 0x522690

    EntryBlock522690 block;  // 00
};
