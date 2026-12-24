// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1244990 Function1244990
// Adapted bodies: none.
#include "FreeFunction_1244990.h"

// Write the record count, each record and the trailing field.
void Function1244990(Group1244990* group, Writer1244990* writer)
{
    unsigned count = group->array ? group->array->count : 0;
    writer->methods->writeCount(writer, count);
    for (unsigned i = 0; i < count; ++i)
        WriteRecord1244990(&group->array->records[i], writer);
    WriteTail1244990(&group->tail, writer);
}
