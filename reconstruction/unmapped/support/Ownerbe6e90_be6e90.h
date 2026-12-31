// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Objce3f90, Objce3f90::Functionce3f90: from unmapped/support/Objce3f90.h, labelled there
// Ownerbe6e90, Ownerbe6e90::Function, Ownerbe6e90::unk08, Ownerbe6e90::unk10, Ownerbe6e90::unk18, Ownerbe6e90::unk20, Ownerbe6e90::unk28, Ownerbe6e90::unk30, Nodebe6e90, Nodebe6e90::next200, a_flag: GUESS(low) STANDIN; the classes are not identified, only what the function uses
// EntryPair_be4330, unk00, handle, entries, count, Clear, a_release, Release_ce3f90, a_node: GUESS(low) STANDIN
// EntryHandle51a180, Databasebe24f0: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "Objce3f90.h"
#include "FreeFunction_be24f0.h"

// A node holds up to 32 entries. Each live entry owns one database handle.
struct EntryPair_be4330
{
    std::uint64_t unk00;
    EntryHandle51a180<Databasebe24f0> handle;
};
static_assert(sizeof(EntryPair_be4330) == 0x10, "entry size");

// A partial view of a linked node; only what the code uses is declared.
struct Nodebe6e90
{
    EntryPair_be4330 entries[32];  // 00
    Nodebe6e90* next200;  // 200
};

// A partial view of a cursor over linked nodes; only what the code uses is declared.
class Ownerbe6e90 : public Objce3f90
{
public:
    // Steps the current node to the next one; with the flag set the old node is released, otherwise the old node is chained into member 20.
    void Function(bool a_flag);  // compared: 0xbe6e90

    Nodebe6e90* unk08;  // 08
    Nodebe6e90** unk10;  // 10
    Nodebe6e90* unk18;  // 18
    Nodebe6e90* unk20;  // 20
    Nodebe6e90* unk28;  // 28
    EntryPair_be4330* unk30;  // 30, cursor within the current node
    std::uint32_t count;  // 38

    void Clear(bool a_release);
    // The base stand-in omits the node passed by both list operations.
    void Release_ce3f90(Nodebe6e90* a_node);  // callee at 0xce3f90
};
