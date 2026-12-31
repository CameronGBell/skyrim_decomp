// Source exposure: mixed (the pinned image listing; the merged headers bscore/BSString_10d710.h and bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58a580 Function58a580
// Adapted bodies: none.
#include "FreeFunction_58a580.h"

// Takes the name, the unfinished tasks and the items of the received content.
void Function58a580(Owner_58a580* a_owner, const Content_58a580& a_content)
{
    a_owner->name = a_content.GetName();
    if (!a_owner->primaryTask || !a_owner->primaryTask->IsFinished()) {
        a_owner->primaryTask = a_content.GetPrimaryTask();
    }
    if (!a_owner->secondaryTask || !a_owner->secondaryTask->IsFinished()) {
        a_owner->secondaryTask = a_content.GetSecondaryTask();
    }
    if (a_owner->items.QSize() == 0) {
        const std::uint32_t count = a_content.GetItemCount();
        if (count != 0) {
            std::uint32_t i = 0;
            do {
                AppendMoved_58a580(a_owner->items, a_content.GetItem(i));
            } while (++i < count);
        }
    }
    a_owner->received = true;
    a_owner->Refresh();
}
