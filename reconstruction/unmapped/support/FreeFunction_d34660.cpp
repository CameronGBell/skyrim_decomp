// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd34660 Functiond34660
// Adapted bodies: none.
#include "FreeFunction_d34660.h"

// Read a pair from the source and combine it into a cleared result.
Pair_d34660* Functiond34660(Owner_d34660* owner, Pair_d34660* output, void* context)
{
    auto* source = owner->source;
    Pair_d34660 buffer;
    auto* input = source->table->read(source, &buffer);
    output->first = 0;
    output->second = 0;
    Combine_d34660(context, output, input);
    return output;
}
