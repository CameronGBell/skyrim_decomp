// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xcb2210 CeilComponents
// Adapted bodies: none.
#include "FreeFunction_cb2210.h"

#include <cmath>

// Round the four components up and return the caller's output.
Valuecb1e40* CeilComponents(const Valuecb1e40& a_input, Valuecb1e40* a_out)
{
    Unlockcb1e40::Functioncb1e40(a_out, ceilf(a_input.x), ceilf(a_input.y), ceilf(a_input.z), ceilf(a_input.w));
    return a_out;
}
