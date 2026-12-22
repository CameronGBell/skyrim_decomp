// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd55f20 Functiond55f20
// Adapted bodies: none.
#include "FreeFunction_d55f20.h"

// Replace the tagged result with the number from the resolved record.
void Functiond55f20(ContextD55f20* context)
{
    SourceD55f20* source = lookupD55f20(context);
    if (!source)
        return;

    RecordD55f20* record = source->methods->record(source);
    unsigned value = record->node->link->data->value;
    ResultD55f20* output = context->output;
    if (output->tag >= 5)
        releaseD55f20(output);
    output->number = value;
    output->tag = 4;
}
