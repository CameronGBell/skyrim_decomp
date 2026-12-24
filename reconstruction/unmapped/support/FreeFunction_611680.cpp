// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x611680 Function611680
// Adapted bodies: none.
#include "FreeFunction_611680.h"

// Copy the selected field into the output or reset it when lookup fails.
void* Function611680(void*, void* out, Handle_611680 handle)
{
    Key_611680 key;
    auto* record = Find_611680(MakeKey_611680(&key, &handle));
    if (record)
        Copy_611680(out, &record->field);
    else
        Reset_611680(out, 0);
    return out;
}
