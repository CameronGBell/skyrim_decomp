// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x140a090 Function140a090
// Adapted bodies: none.
#include "FreeFunction_140a090.h"

// Prepare the destination and copy the base value and derived payload.
extern "C" Object_140a090* Function140a090(Object_140a090* source, Object_140a090* destination)
{
    source->table->prepare_140a090(source, destination);
    destination->table = &baseTable_140a090;
    destination->value = source->value;
    destination->table = &derivedTable_140a090;
    destination->payload = source->payload;
    return destination;
}
