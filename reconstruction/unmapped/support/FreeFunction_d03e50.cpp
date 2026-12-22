// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd03e50 Functiond03e50
// Adapted bodies: none
#include "FreeFunction_d03e50.h"

// Packs the float arguments into a Box_d03e50 and forwards it to Functiond03c30.
void Functiond03e50(void* a_obj, float a_p1, float a_p2, float a_p3, float a_p4, void* a_extra)
{
    Box_d03e50 box;
    box.x00 = a_p1;
    box.y04 = a_p2;
    box.z08 = a_p3;
    box.y0C = a_p2;
    box.z10 = a_p3;
    box.w14 = a_p4;
    Functiond03c30(a_obj, &box, a_extra);
}
