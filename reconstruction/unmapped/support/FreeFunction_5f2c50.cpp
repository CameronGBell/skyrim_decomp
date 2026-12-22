// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f2c50 Function5f2c50
// Adapted bodies: none.
#include "FreeFunction_5f2c50.h"

// Initialize the record with a copied name and empty detail text.
Record5f2c50* Function5f2c50(Record5f2c50* record, unsigned id, const char* name, unsigned flags)
{
    record->id = id;
    record->name.Initialize5f2c50(name);
    record->flags = flags;
    record->detail.data = nullptr;
    record->detail.lengths = 0;
    return record;
}
