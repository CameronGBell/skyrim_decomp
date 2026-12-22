// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343b40 Function1343b40
// CI hash: 0x1343b40 ?Function1343b40@@YAXPEAUState1343b40@@PEBURequest1343b40@@@Z
// Adapted bodies: none.
#include "FreeFunction_1343b40.h"

// Accept the first nonzero identifier and retry if the state is unready.
void Function1343b40(State1343b40* state, const Request1343b40* request)
{
    if (!state->id && request->id) {
        state->id = request->id;
        if (!state->methods->ready(state)) {
            // Publish the retry status atomically.
            _InterlockedExchange(&state->status, 2);
            Retry1343b40(state);
        }
    }
}
