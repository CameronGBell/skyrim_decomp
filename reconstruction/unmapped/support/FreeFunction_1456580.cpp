// Source exposure: mixed (the pinned image listing; included headers labelled there).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1456580 Back_1456580
// Adapted bodies: none.
#include "FreeFunction_1456580.h"

StdVector14576b0* Back_1456580(Records144d0e0* a_records)
{
    if (!a_records->heap.empty())
    {
        return a_records->heap.data() + (a_records->size - 1);
    }
    return a_records->local + (a_records->size - 1);
}
