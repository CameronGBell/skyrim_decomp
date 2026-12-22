// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbe6e90 (unmapped/support/Ownerbe6e90_be6e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xce7590 Ownerce7590::Function
// CI hash: 0xce7590 ?Function@Ownerce7590@@QEAAX_N@Z
// Adapted bodies: none.
#include "Ownerce7590_ce7590.h"

// Moves on to the next node, remembers it in member 30 (or clears the list state when it was the last one), then either runs the base function or chains the old node into member 20.
void Ownerce7590::Function(bool a_flag)
{
    Nodece7590** current = &unk08;
    Nodece7590* next = (*current)->next100;
    Nodece7590* remembered;
    if (*current == unk18) {
        unk10 = current;
        unk28 = nullptr;
        unk18 = nullptr;
        remembered = nullptr;
    } else {
        remembered = next;
    }
    unk30 = remembered;
    Nodece7590* first = *current;
    if (a_flag) {
        Functionce3f90();
        *current = next;
        return;
    }
    first->next100 = unk20;
    Nodece7590* old = *current;
    *current = next;
    unk20 = old;
}
