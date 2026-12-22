// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6be10 Functiona6be10
// Adapted bodies: none
#include "FreeFunction_a6be10.h"

// Destroys and frees the 0x130-byte Entry_a6be10 pointed to by *a_slot when non-null.
void Functiona6be10(Entry_a6be10** a_slot)
{
    Entry_a6be10* const entry = *a_slot;
    if (entry != nullptr) {
        entry->Destroy();
        Entry_a6be10::operator delete(entry, sizeof(Entry_a6be10));
    }
}
