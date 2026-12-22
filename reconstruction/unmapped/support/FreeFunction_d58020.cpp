// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd58020 Functiond58020
// Adapted bodies: none.
#include "FreeFunction_d58020.h"

// Replace the output with a bias-adjusted integer clamped at zero.
void Functiond58020(Context_d58020* context)
{
    if (auto* source = Find_d58020(context)) {
        unsigned int adjusted = Read_d58020(&source->field);
        adjusted -= 0x3FFF;
        int number = static_cast<int>(adjusted) < 0 ? 0 : static_cast<int>(adjusted);
        auto* output = context->output;
        if (output->kind >= 5) {
            Clear_d58020(output);
        }
        output->number = number;
        output->kind = 4;
    }
}
