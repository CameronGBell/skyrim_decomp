// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x109ee20 Function109ee20
// Adapted bodies: none.
#include "FreeFunction_109ee20.h"

// Read and apply a record when the source has data.
void Function109ee20(Owner_109ee20* owner)
{
    auto* source = owner->source;
    if (source && source->data) {
        Record_109ee20 record;
        record.position[0] = 0;
        record.position[1] = 0;
        record.position[2] = 0;
        Read_109ee20(source, &record);
        Apply_109ee20(owner, &record);
    }
}
