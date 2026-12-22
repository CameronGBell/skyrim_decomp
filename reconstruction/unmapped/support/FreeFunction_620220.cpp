// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x620220 Function620220
// Adapted bodies: none.
#include "FreeFunction_620220.h"

// Initialize an inactive record with the resolved ID and both packed vectors.
void Function620220(Record620220* record, const Packed620220* source)
{
    record->id = Resolve620220(source);
    record->reserved[0] = record->reserved[1] = 0;
    record->reserved[2] = record->reserved[3] = 0;
    record->position = source->position;
    record->rotation = source->rotation;
    record->active = false;
}
