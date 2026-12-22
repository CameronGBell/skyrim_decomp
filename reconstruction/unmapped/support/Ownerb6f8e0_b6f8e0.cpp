// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb6f880 (unmapped/support/Ownerb6f880_b6f880): source copied, names replaced by placeholders; declarations added where its code needs them.
// 0xb6f8e0 Ownerb6f8e0::Function
// CI hash: 0xb6f8e0 ?Function@Ownerb6f8e0@@QEAAXXZ
// Adapted bodies: none
#include "Ownerb6f8e0_b6f8e0.h"

// Tells each non-null listener about this owner, last to first, then finishes the cleanup.
void Ownerb6f8e0::Function()
{
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        if (listeners[i]) {
            listeners[i]->Notify(this);
        }
    }
    FinishCleanupb6ff00();
}
