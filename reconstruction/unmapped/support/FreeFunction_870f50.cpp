// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x870f50 Function870f50
// Adapted bodies: none.
#include "FreeFunction_870f50.h"

// Accept an eligible source only when its key matches the current key.
bool Function870f50(Source870f50* source)
{
    bool accepted = Eligible870f50(source);
    if (accepted) {
        auto current = CurrentKey870f50();
        if (*source->methods->key(source) != *current)
            accepted = false;
    }
    return accepted;
}
