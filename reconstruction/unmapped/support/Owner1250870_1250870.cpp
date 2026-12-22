// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbe6e90 (unmapped/support/Ownerbe6e90_be6e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1250870 Owner1250870::Function
// CI hash: 0x1250870 ?Function@Owner1250870@@QEAAX_N@Z
// Adapted bodies: none.
#include "Owner1250870_1250870.h"

// Moves on to the next node, remembers it in member 30 (or clears the list state when it was the last one), then either runs the base function or chains the old node into member 20.
void Owner1250870::Function(bool a_flag)
{
    Node1250870** current = &unk08;
    Node1250870* next = (*current)->next5000;
    Node1250870* remembered;
    if (*current == unk18) {
        unk10 = current;
        unk28 = nullptr;
        unk18 = nullptr;
        remembered = nullptr;
    } else {
        remembered = next;
    }
    unk30 = remembered;
    Node1250870* first = *current;
    if (a_flag) {
        Functionce3f90();
        *current = next;
        return;
    }
    first->next5000 = unk20;
    Node1250870* old = *current;
    *current = next;
    unk20 = old;
}
