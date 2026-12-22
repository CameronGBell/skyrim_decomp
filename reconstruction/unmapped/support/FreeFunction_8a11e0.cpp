// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a11e0 Function8a11e0
// Adapted bodies: none
#include "FreeFunction_8a11e0.h"

// Loads two 8-byte fields via the helper and finishes by reading the 4-byte field endian-aware.
void Function8a11e0(Obj8a11e0* a_obj, void* a_buf)
{
    Call736f20(&a_obj->field00, a_buf);
    Call736f20(&a_obj->field08, a_buf);
    LoadDataEndian8a11e0(a_buf, &a_obj->field10, 4u, 4u);
}
