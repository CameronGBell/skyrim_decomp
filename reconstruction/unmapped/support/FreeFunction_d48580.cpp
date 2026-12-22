// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd48580 Functiond48580
// Adapted bodies: none.
#include "FreeFunction_d48580.h"

// Copy the current record or mark the result empty when absent.
void Functiond48580(const Owner_d48580* owner, Record_d48580* output)
{
    if (!owner->record) {
// NOTE: Only status is initialized for an empty record. The payload remains indeterminate.
        Record_d48580 empty;
        empty.status = 0;
        *output = empty;
    } else {
        *output = *owner->record;
    }
}
