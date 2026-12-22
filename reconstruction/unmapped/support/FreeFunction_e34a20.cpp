// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe34a20 Functione34a20
// Adapted bodies: none.
#include "FreeFunction_e34a20.h"

// Drop the node reference and mark the slot inactive.
void Functione34a20(Slote34a20* slot)
{
    auto* node = reinterpret_cast<Nodee34a20*>(slot->taggedNode & ~std::uintptr_t{3});
    // Only the last owner releases the shared node.
    if (_InterlockedExchangeAdd(&node->references, -1) == 1) {
        g_poole34a20->ops->release(g_poole34a20, node);
    }
    slot->state = -2;
}
