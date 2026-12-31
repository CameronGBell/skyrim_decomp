// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x212bd0 Function212bd0
// Adapted bodies: none.
#include "FreeFunction_212bd0.h"

// Allocates and initializes a PrimitiveBox_212bd0 under memory context tag 0x1F with half-extents scaled by 0.5.
PrimitiveBox_212bd0* Function212bd0(const Point3_212bd0* a_size, const void* a_color)
{
    ScopedCtx_212bd0 scope(0x1Fu);
    auto* box = new PrimitiveBox_212bd0();
    box->SetColor(a_color);
    const Point3_212bd0 halfExtents = (*a_size) * 0.5f;
    box->SetHalfExtents(&halfExtents);
    box->type08 = 1u;
    return box;
}
