// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb6f880 Ownerb6f880::Function
// CI hash: 0xb6f880 ?Function@Ownerb6f880@@QEAAXXZ
// Adapted bodies: none
#include "Ownerb6f880_b6f880.h"

// Tells each non-null listener about this owner, last to first, then finishes the cleanup.
void Ownerb6f880::Function()
{
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        if (listeners[i]) {
            listeners[i]->Notify(this);
        }
    }
    FinishCleanupb6ff00();
}
