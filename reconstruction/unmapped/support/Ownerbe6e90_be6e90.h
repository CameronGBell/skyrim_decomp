// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Objce3f90, Objce3f90::Functionce3f90: from unmapped/support/Objce3f90.h, labelled there
// Ownerbe6e90, Ownerbe6e90::Function, Ownerbe6e90::unk08, Ownerbe6e90::unk10, Ownerbe6e90::unk18, Ownerbe6e90::unk20, Ownerbe6e90::unk28, Ownerbe6e90::unk30, Nodebe6e90, Nodebe6e90::unk00, Nodebe6e90::next200, a_flag: GUESS(low) STANDIN; the classes are not identified, only what the function uses
#pragma once

#include <cstdint>

#include "Objce3f90.h"

// A partial view of a linked node; only what the code uses is declared.
struct Nodebe6e90
{
    std::uint64_t unk00[64];  // 00
    Nodebe6e90* next200;  // 200
};

// A partial view of a cursor over linked nodes; only what the code uses is declared.
class Ownerbe6e90 : public Objce3f90
{
public:
    // Steps the current node to the next one; with the flag set the base function runs, otherwise the old node is chained into member 20.
    void Function(bool a_flag);  // compared: 0xbe6e90

    Nodebe6e90* unk08;  // 08
    Nodebe6e90** unk10;  // 10
    Nodebe6e90* unk18;  // 18
    Nodebe6e90* unk20;  // 20
    Nodebe6e90* unk28;  // 28
    Nodebe6e90* unk30;  // 30
};