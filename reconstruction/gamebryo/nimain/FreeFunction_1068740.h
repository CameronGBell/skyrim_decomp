// Source exposure: mixed (compared functions from the pinned image; names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1068740, Function10542b0, IsForced, GetMaterial, a_shape, a_check, a_force, a_shapeKey, a_material, wrapper: GUESS(low)
// hkpShape, BhkShape, Function1082f40: from the included headers, labelled there
// Function10542b0: declared as its caller skyrim/ai/movement/MovementHandlerAgentStairsHelper_7a67b0.h has it; it hands its argument and result through a callback, so its own unit shows neither
#pragma once

#include <cstdint>

#include "../../bshavok/hkpShape.h"
#include "../../unmapped/support/FreeFunction_1082f40.h"

bool Function10542b0(std::uint32_t a_material);  // callee at 0x10542b0

bool Function1068740(const hkpShape* a_shape, bool a_check, bool a_force, std::int32_t a_shapeKey);  // compared: 0x1068740
