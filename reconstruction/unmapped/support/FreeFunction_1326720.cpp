// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1326720 Function1326720
// CI hash: 0x1326720 ?Function1326720@@YAPEAURecord1326720@@PEAU1@PEBUSource1326720@@@Z
// Adapted bodies: none.
#include "FreeFunction_1326720.h"

// Copy the key and selected text, convert the value and clear the extra entries.
Record1326720* Function1326720(Record1326720* record, const Source1326720* source)
{
    record->key = source->key;
    record->value = convert1326720(source->value);
    auto data = source->end == source->data ? source->local : source->data;
    new (&record->text) Text1326720(data);
    record->extra = nullptr;
    record->count = 0;
    return record;
}
