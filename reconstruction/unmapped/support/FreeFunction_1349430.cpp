// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1349430 Function1349430
// Adapted bodies: none.
#include "FreeFunction_1349430.h"

// Append a copy of the entry, growing the list when full.
void Function1349430(List1349430* list, const Entry1349430* source)
{
    auto* slot = list->end;
    if (list->limit != slot) {
        slot->kind = source->kind;
        slot->value = source->value;
        auto& text = slot->text;
        text.length = 0;
        text.data[0] = 0;
        CopyText1349430(&text, source->text.data, source->text.length);
        ++list->end;
    } else {
        Grow1349430(list, slot, source);
    }
}
