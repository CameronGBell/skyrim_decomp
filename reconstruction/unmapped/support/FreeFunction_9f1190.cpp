// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9f1190 Function9f1190
// Adapted bodies: none.
#include "FreeFunction_9f1190.h"

// Clear the current pointer and dispose of both parts on the last release.
void Function9f1190(Holder9f1190* holder)
{
    auto* shared = holder->shared;
    holder->current = nullptr;
// Drop one reference atomically and check the previous count.
    if (shared && _InterlockedExchangeAdd(&shared->references, -1) == 1) {
        Clear9f1190(&shared->second);
        Clear9f1190(&shared->first);
        ::operator delete(shared, sizeof(Shared9f1190));
    }
}
