// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbe6e90 (unmapped/support/Ownerbe6e90_be6e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Objce3f90, Objce3f90::Functionce3f90: from unmapped/support/Objce3f90.h, labelled there
// Owner1250870, Owner1250870::Function, Owner1250870::unk08, Owner1250870::unk10, Owner1250870::unk18, Owner1250870::unk20, Owner1250870::unk28, Owner1250870::unk30, Node1250870, Node1250870::unk00, Node1250870::next5000, a_flag: GUESS(low) STANDIN; the classes are not identified, only what the function uses
#pragma once

#include <cstdint>

#include "Objce3f90.h"

// A partial view of a linked node; only what the code uses is declared.
struct Node1250870
{
    std::uint64_t unk00[2560];  // 00
    Node1250870* next5000;  // 5000
};

// A partial view of a cursor over linked nodes; only what the code uses is declared.
class Owner1250870 : public Objce3f90
{
public:
    // Steps the current node to the next one; with the flag set the base function runs, otherwise the old node is chained into member 20.
    void Function(bool a_flag);  // compared: 0x1250870

    Node1250870* unk08;  // 08
    Node1250870** unk10;  // 10
    Node1250870* unk18;  // 18
    Node1250870* unk20;  // 20
    Node1250870* unk28;  // 28
    Node1250870* unk30;  // 30
};