// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x90ce50 Function90ce50
// Adapted bodies: none.
#include "FreeFunction_90ce50.h"

// Copy both strings with a fallback for missing text, then copy the record fields.
Record90ce50* Function90ce50(Record90ce50* dest, const Record90ce50* source)
{
    Assign90ce50(&dest->first90ce50, source->first90ce50.data90ce50 ? source->first90ce50.data90ce50 : fallback90ce50, 0);
    Assign90ce50(&dest->second90ce50, source->second90ce50.data90ce50 ? source->second90ce50.data90ce50 : fallback90ce50, 0);
    dest->kind90ce50 = source->kind90ce50;
    dest->index90ce50 = source->index90ce50;
    dest->mode90ce50 = source->mode90ce50;
    dest->flags90ce50 = source->flags90ce50;
    return dest;
}
