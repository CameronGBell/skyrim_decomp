// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8c7d90 Function8c7d90
// CI hash: 0x8c7d90 ?Function8c7d90@@YAXPEAURecord8c7d90@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_8c7d90.h"

// Process both fields and apply the temporary context to the destination.
void Function8c7d90(Record8c7d90* record, void* context)
{
    begin8c7d90(context, record->key8c7d90);
    process8c7d90(record->data8c7d90, context);
    update8c7d90(&record->field8c7d90, context);
    Temp8c7d90 temp(context);
    apply8c7d90(&record->destination8c7d90, &temp);
}
