// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xcb2120 FloorComponents
// Adapted bodies: none.
#include "FreeFunction_cb2120.h"

#include <cmath>

// Round the four components down and return the caller's output.
Valuecb1e40* FloorComponents(const Valuecb1e40& a_input, Valuecb1e40* a_out)
{
    Unlockcb1e40::Functioncb1e40(a_out, floorf(a_input.x), floorf(a_input.y), floorf(a_input.z), floorf(a_input.w));
    return a_out;
}
