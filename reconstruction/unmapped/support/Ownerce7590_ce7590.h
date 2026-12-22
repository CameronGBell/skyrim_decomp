// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbe6e90 (unmapped/support/Ownerbe6e90_be6e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Objce3f90, Objce3f90::Functionce3f90: from unmapped/support/Objce3f90.h, labelled there
// Ownerce7590, Ownerce7590::Function, Ownerce7590::unk08, Ownerce7590::unk10, Ownerce7590::unk18, Ownerce7590::unk20, Ownerce7590::unk28, Ownerce7590::unk30, Nodece7590, Nodece7590::unk00, Nodece7590::next100, a_flag: GUESS(low) STANDIN; the classes are not identified, only what the function uses
#pragma once

#include <cstdint>

#include "Objce3f90.h"

// A partial view of a linked node; only what the code uses is declared.
struct Nodece7590
{
    std::uint64_t unk00[32];  // 00
    Nodece7590* next100;  // 100
};

// A partial view of a cursor over linked nodes; only what the code uses is declared.
class Ownerce7590 : public Objce3f90
{
public:
    // Steps the current node to the next one; with the flag set the base function runs, otherwise the old node is chained into member 20.
    void Function(bool a_flag);  // compared: 0xce7590

    Nodece7590* unk08;  // 08
    Nodece7590** unk10;  // 10
    Nodece7590* unk18;  // 18
    Nodece7590* unk20;  // 20
    Nodece7590* unk28;  // 28
    Nodece7590* unk30;  // 30
};