// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f4280 Function12f4280
// Adapted bodies: none.
#include "FreeFunction_12f4280.h"

// Destroy the string before releasing the preceding link.
void Function12f4280(Entry12f4280* entry)
{
    entry->text.~basic_string();
    Release12f4280(entry->link);
}
