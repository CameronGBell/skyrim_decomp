// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x969b80 Function969b80
// Adapted bodies: none.
#include "FreeFunction_969b80.h"

// Apply a valid indexed update and always flag the current row.
extern "C" void Function969b80(Request_969b80* request)
{
    auto* state = request->state;
    if (state && request->count == 2) {
        auto* args = request->args;
        unsigned index = static_cast<unsigned>(static_cast<std::int64_t>(args->index));
        if (index < state->current().count) {
            apply_969b80(state, static_cast<float>(args->value), index);
        }
    }
// BUG: The row is marked even when the state pointer is null.
    state->current().dirty = true;
}
