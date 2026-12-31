// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe14b40 Functione14b40
// Functione14b40, a_self, prev: GUESS(low)

#include "FreeFunction_e14b40.h"

// Decrements the suspend count on an active thread state and resumes its handle when reaching zero.
bool Functione14b40(ThreadState_e14b40* a_self)
{
    if ((a_self->flags30.load() & 1u) == 0) {
        return false;
    }

    const std::int32_t prev = a_self->count34.fetch_sub(1);
    if (prev < 1) {
        return false;
    }

    if (prev == 1 && g_resume_e14b40(a_self->handle48) == -1) {
        return false;
    }

    return true;
}
