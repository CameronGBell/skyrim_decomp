// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140a210 Function140a210
// CI hash: 0x140a210 ?Function140a210@@YAPEAURecord140a210@@PEAU1@0@Z
// Adapted bodies: none.
#include "FreeFunction_140a210.h"

// Prepare the source and copy its base and derived fields into the destination.
Record140a210* Function140a210(Record140a210* source, Record140a210* destination)
{
    source->dispatch->prepare(source);
    destination->dispatch = &g_base140a210;
    destination->kind = source->kind;
    destination->dispatch = &g_record140a210;
    destination->payload = source->payload;
    return destination;
}
