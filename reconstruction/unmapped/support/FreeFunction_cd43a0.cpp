// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd43a0 Functioncd43a0
// Adapted bodies: none.
#include "FreeFunction_cd43a0.h"

// Unlink the tail and return it to the shared pool.
void Functioncd43a0(Node_cd43a0** head)
{
    auto* tail = (*head)->previous;
    tail->previous->next = tail->next;
    tail->next->previous = tail->previous;
    tail->next = tail->previous = nullptr;

    if (g_state_cd43a0 != 2)
        Initialize_cd43a0(&g_pool_cd43a0, &g_state_cd43a0);
    Release_cd43a0(&g_pool_cd43a0, tail, 0);
}
