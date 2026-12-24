// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x369670 Function369670
// Adapted bodies: none.
#include "FreeFunction_369670.h"

// Apply the resolved value only to records of kind 56.
bool Function369670(void* context, void* source, void* a, void* b,
                     void* c, void* d, void* unused, void* target)
{
    Record369670* record = nullptr;
    float value = 0.0f;
    Resolve369670(context, source, target, a, b, c, d, &record, &value);
    if (record && record->kind == 56)
        Apply369670(record, value);
    return true;
}
