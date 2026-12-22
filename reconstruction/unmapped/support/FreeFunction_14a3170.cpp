// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a3170 Function14a3170
// CI hash: 0x14a3170 ?Function14a3170@@YAXPEAURecord14a3170@@0@Z
// Adapted bodies: none.
#include "FreeFunction_14a3170.h"

// Release the old record and move the source fields into its place.
void Function14a3170(Record14a3170* destination, Record14a3170* source)
{
    Release14a3170(destination);
    destination->fields.id = source->fields.id;
    destination->fields.count = source->fields.count;
    destination->fields.kind = source->fields.kind;
    destination->fields.flags = source->fields.flags;
    destination->data = source->data;
    source->metadata = 0;
    source->data = nullptr;
}
