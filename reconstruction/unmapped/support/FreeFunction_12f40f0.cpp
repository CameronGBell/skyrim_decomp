// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f40f0 Function12f40f0
// CI hash: 0x12f40f0 ?Function12f40f0@@YAXAEAUValue12f40f0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_12f40f0.h"

// Exchange two values using a temporary copy.
void Function12f40f0(Value12f40f0& left, Value12f40f0& right)
{
    Value12f40f0 saved(left);
    left = right;
    right = saved;
}
