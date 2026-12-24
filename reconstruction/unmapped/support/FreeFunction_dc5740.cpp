// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc5740 Functiondc5740
// CI hash: 0xdc5740 ?Functiondc5740@@YAXPEAUStatedc5740@@@Z
// Adapted bodies: none.
#include "FreeFunction_dc5740.h"

// Clear the output and resolve the first item or use a zero key for an empty source.
void Functiondc5740(Statedc5740* state)
{
    Outputdc5740* output = state->output;
    Cleardc5740(output);
    output->tag = 0;

    Contextdc5740* context = GetContextdc5740(state->source);
    unsigned key = state->count >= 1 ? Lookupdc5740(GetItemdc5740(state, 0), state->source) : 0;
    Assigndc5740(state->output, Resolvedc5740(context, key));
}
