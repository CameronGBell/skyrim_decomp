// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307250 Function1307250
// Adapted bodies: none
#include "FreeFunction_1307250.h"

// Invokes g_callback1307250(a_arg) via a noexcept scope when guard and callback are non-null.
void Function1307250(void* a_unused, void* a_arg)
{
    (void)a_unused;
    Scoped1307250 guard{ a_arg };
}
