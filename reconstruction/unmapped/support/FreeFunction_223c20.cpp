// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x223c20 Function223c20
// Adapted bodies: none.
#include "FreeFunction_223c20.h"

// Copies *a_vec alongside its Hash151C2C0 key into a stack entry and passes it to Push226630.
void Function223c20(void* a_self, const Vec223c20* a_vec)
{
    Entry223c20 entry;
    entry.vec04 = *a_vec;
    entry.key00 = Hash151C2C0(a_vec);
    Push226630(a_self, &entry);
}
