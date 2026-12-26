// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1382430 Composite_1382430::Composite_1382430
// Adapted bodies: none
#include "FreeFunction_1382430.h"

// Constructs a composite job by move-constructing its child collection.
Composite_1382430::Composite_1382430(FixedVector_1382430&& a_children)
    : children(std::move(a_children))
{
}
