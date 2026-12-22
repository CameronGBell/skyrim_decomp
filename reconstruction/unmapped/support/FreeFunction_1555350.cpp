// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1555350 Function1555350
// Adapted bodies: none
#include "FreeFunction_1555350.h"

// Populates a_obj fields, runs Init1555350, and stores 0x300 at offset +0x1D.
void Function1555350(
    Obj1555350* a_obj,
    void* a_p0,
    void* a_p1,
    void* a_p2,
    std::uint32_t a_p3,
    bool a_flag,
    void* a_extra)
{
    a_obj->field00 = a_p0;
    a_obj->field08 = a_p1;
    a_obj->field10 = a_p2;
    a_obj->field18 = a_p3;
    a_obj->field1C = 0u;
    Init1555350(a_obj, a_flag, a_extra);
    a_obj->field1D = 0u;
    a_obj->field1E = 3u;
}
