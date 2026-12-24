// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87980 Functiona87980
// Adapted bodies: none.
#include "FreeFunction_a87980.h"

// Append numeric and text parts in sequence and return the updated output.
void* Functiona87980(Parts_a87980* parts, void* output)
{
    for (auto part = parts->first; part != parts->last; ++part) {
        if (part->kind == 1)
            output = AppendValue_a87980(output, part->value);
        else if (part->kind == 2)
            output = AppendText_a87980(output, part->text.data(), part->text.data() + part->text.size());
    }
    return output;
}
