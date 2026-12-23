// Source exposure: mixed (the pinned image listing; names from the included bsscript/TESQuest_3d8d30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1174c0 (unmapped/support/Owner1174c0_1174c0): source copied, names replaced by placeholders.
// 0x117520 Owner117520::PushBack
// Adapted bodies: none.
// CI hash: 0x117520 ?PushBack@Owner117520@@QEAAXAEBVBSString@@@Z
#include "Owner117520_117520.h"

// guess: appends a copy of the text of a_text when there is room (a missing text becomes the empty string); otherwise hands the append to the growing insert.
void Owner117520::PushBack(const BSString& a_text)
{
    BSString* slot = end;
    if (capacityEnd != slot) {
        slot->text = nullptr;
        slot->length = 0;
        slot->capacity = 0;
        const char* text = a_text.text ? a_text.text : g_emptyText1b58020;
        slot->Function10d710(text, 0);
        ++end;
    } else {
        InsertGrow(slot, a_text);
    }
}