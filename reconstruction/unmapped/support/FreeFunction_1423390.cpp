// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1423390 Function1423390
// Adapted bodies: none
#include "FreeFunction_1423390.h"

// Runs the cleanup helper and optional global callback when given a non-null object.
void Function1423390(void* a_obj)
{
    if (a_obj != nullptr) {
        InitSafe1423390(a_obj);
        NotifySafe1423390(a_obj);
    }
}
