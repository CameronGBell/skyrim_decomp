// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x472240 Function472240
// Adapted bodies: none.
#include "FreeFunction_472240.h"

// Notify each available listener in slot order.
void Function472240()
{
    if (auto* first = Resolve472240(&g_first472240))
        first->Notify472240(1);
    if (auto* second = Resolve472240(&g_second472240))
        second->Notify472240(1);
}
