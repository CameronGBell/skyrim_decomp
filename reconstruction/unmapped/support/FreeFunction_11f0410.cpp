// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f0410 Function11f0410
// Adapted bodies: none.
#include "FreeFunction_11f0410.h"

// Unlink the selected node, clear its links and return it to the pool.
void Function11f0410(Node11f0410*** cursor)
{
    auto* node = **cursor;
    node->previous->next = node->next;
    node->next->previous = node->previous;
    node->previous = nullptr;
    node->next = nullptr;

    if (g_state11f0410 != 2)
        Initialize11f0410(&g_manager11f0410, &g_state11f0410);
    Release11f0410(Pool11f0410(&g_manager11f0410, 0), node);
}
