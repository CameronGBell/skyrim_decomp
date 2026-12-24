// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x580b10 Function580b10
// Adapted bodies: none.
#include "FreeFunction_580b10.h"

// Destroy the stored values and restore the base dispatch table.
void Function580b10(Container580b10* container)
{
    container->table = g_containerTable580b10;
    container->values.~vector();
    container->table = g_baseTable580b10;
}
