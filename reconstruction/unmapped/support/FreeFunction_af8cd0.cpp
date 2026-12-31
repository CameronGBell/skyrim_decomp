// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xaf8cd0 Functionaf8cd0
// Adapted bodies: none.
#include "FreeFunction_af8cd0.h"

// Compare the adjusted reciprocal to the limit, accepting a zero rate directly.
bool Functionaf8cd0(const void*, const ThresholdAf8cd0* threshold, const ValueAtAf8cd0* source)
{
    if (threshold->rate != 0.0f) {
        float offset = source ? source->Offset() : 0.0f;
        return 1.0f / threshold->rate - offset <= threshold->limit;
    }
    return true;
}
