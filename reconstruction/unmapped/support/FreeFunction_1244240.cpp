// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1244240 Function1244240
// Adapted bodies: none.
#include "FreeFunction_1244240.h"

// Read the tag and five fields in serialized order.
void Function1244240(Record1244240* record, Reader1244240* reader)
{
    unsigned tag;
    reader->readTag(&tag);
    record->tag = tag;
    reader->readField(&record->fields[3]);
    unsigned* component = record->fields;
    reader->readField(component++);
    reader->readField(component++);
    reader->readField(component);
    reader->readField(&record->fields[4]);
}
