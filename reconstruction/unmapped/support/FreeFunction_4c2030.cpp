// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4c2030 Function4c2030
// Adapted bodies: none.
#include "FreeFunction_4c2030.h"

// Notify the manager and remove one entry while holding the shared lock.
void Function4c2030(Array4c2030* array, unsigned index)
{
    Guard4c2030 guard(&Shared4c2030);
    Notify4c2030(Manager4c2030, array->entries + index, array->entries);
    Erase4c2030(array, index, 1);
}
