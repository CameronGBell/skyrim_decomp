// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x837f30 Function837f30
// CI hash: 0x837f30 ?Function837f30@@YA_NPEAX0PEAUCandidate837f30@@@Z
// Adapted bodies: none.
#include "FreeFunction_837f30.h"

// Check only candidates in the required state with neither exclusion flag set.
bool Function837f30(void* context, void* data, Candidate837f30* candidate)
{
    bool accepted = false;
    if (candidate && (candidate->state & 0x1E00000) == 0x400000 &&
        !(candidate->flags & 0x820) && CheckCandidate837f30(context, candidate, data)) {
        accepted = true;
    }
    return accepted;
}
