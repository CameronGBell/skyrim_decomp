// Source exposure: mixed (pinned image listing and project ScrapArray declarations).
// Code origin: reconstruction from the pinned image listing; a twin of 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// Adapted bodies: the compared body, the same as that of its twin 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// PushUnique_1c51e0, Array1c51e0, Element1c51e0: GUESS(low)
// ScrapArray, Elem_1c7340: STANDIN GUESS(low)
#pragma once

#include "../../leaves/BSTArrayPush_08.h"
#include <cstddef>

using Element1c51e0 = BSTArrayPush_08_ns::Elem_1c7340;
using Array1c51e0 = BSTArrayPush_08_ns::ScrapArray<Element1c51e0*>;
static_assert(offsetof(Array1c51e0, data) == 0x08, "data offset");
static_assert(offsetof(Array1c51e0, size) == 0x18, "size offset");

unsigned PushUnique_1c51e0(Array1c51e0* array, Element1c51e0* const& value);  // compared: 0x1c51e0
