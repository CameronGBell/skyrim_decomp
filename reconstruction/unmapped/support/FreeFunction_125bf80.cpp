// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125bf80 Function125bf80
// Adapted bodies: none.
#include "FreeFunction_125bf80.h"

inline void List125bf80::Clear125bf80()
{
    if (entries125bf80) {
        FreeList125bf80(this);
        count125bf80 = 0;
    }
}

// Clear both text fields and release any allocated list storage.
void Function125bf80(Record125bf80* record)
{
    SetText125bf80(&record->first125bf80, g_empty125bf80, 0);
    SetText125bf80(&record->second125bf80, g_empty125bf80, 0);
    record->active125bf80 = false;
    record->list125bf80.Clear125bf80();
}
