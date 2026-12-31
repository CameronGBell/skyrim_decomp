// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3f90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xbe6e90 Ownerbe6e90::Function
// CI hash: 0xbe6e90 ?Function@Ownerbe6e90@@QEAAX_N@Z
// Adapted bodies: none.
#include "Ownerbe6e90_be6e90.h"

// Moves on to the next node, remembers it in member 30 (or clears the list state when it was the last one), then either releases the old node or chains the old node into member 20.
void Ownerbe6e90::Function(bool a_flag)
{
    Nodebe6e90** current = &unk08;
    Nodebe6e90* next = (*current)->next200;
    EntryPair_be4330* remembered;
    if (*current == unk18) {
        unk10 = current;
        unk28 = nullptr;
        unk18 = nullptr;
        remembered = nullptr;
    } else {
        remembered = next->entries;
    }
    unk30 = remembered;
    Nodebe6e90* first = *current;
    if (a_flag) {
        Release_ce3f90(first);
        *current = next;
        return;
    }
    first->next200 = unk20;
    Nodebe6e90* old = *current;
    *current = next;
    unk20 = old;
}
