// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd31370 Functiond31370
// Adapted bodies: none.
#include "FreeFunction_d31370.h"

// Store the adjusted code from the lookup result or the owner's default.
void Functiond31370(Context_d31370* context)
{
    Info_d31370* info = Lookup_d31370(context->input);
    if (!info)
        info = context->owner->info;

    unsigned int code = info->code;
    Value_d31370* output = context->output;
    if (output->kind >= 5)
        Release_d31370(output);
    output->kind = 4;
    output->number = code - 0x4000;
}
