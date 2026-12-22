// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1253660 Function1253660
// Adapted bodies: none
#include "FreeFunction_1253660.h"

// When a_obj->flag09 is set, returns true if the global manager's code matches 0x1E, 0xB0, 0xDA, or 0xE3.
bool Function1253660(const Obj_1253660* a_obj)
{
    if (a_obj->flag09 == 0) {
        return false;
    }
    switch ((*GetMgr_12a3860())->GetCode()) {
    case 0x1E:
    case 0xB0:
    case 0xDA:
    case 0xE3:
        return true;
    default:
        return false;
    }
}
