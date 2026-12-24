// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd79fe0 Functiond79fe0
// Adapted bodies: none.
#include "FreeFunction_d79fe0.h"

// Check the owner and entry tag before comparing all nine key words.
bool Functiond79fe0(const void* owner, const Entry_d79fe0* candidate, const Lookup_d79fe0* lookup)
{
    if (owner != lookup->owner || candidate->tag != lookup->entry->tag) {
        return false;
    }

    const auto& right = *lookup->entry->key;
    const auto& left = *candidate->key;
    return left.words[0] == right.words[0] &&
           left.words[1] == right.words[1] &&
           left.words[2] == right.words[2] &&
           left.words[3] == right.words[3] &&
           left.words[4] == right.words[4] &&
           left.words[5] == right.words[5] &&
           left.words[6] == right.words[6] &&
           left.words[7] == right.words[7] &&
           left.words[8] == right.words[8];
}
