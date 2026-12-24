// Source exposure: mixed (pinned image listing and project ScrapArray declarations).
// Code origin: reconstruction from the pinned image listing; a twin of 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// Adapted bodies: the compared body, the same as that of its twin 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// PushUnique_6b75e0, Array6b75e0, Element6b75e0: GUESS(low)
// ScrapArray, Elem_6bce30: STANDIN GUESS(low)
#pragma once

#include "../../leaves/BSTArrayPush_08.h"
#include <cstddef>

using Element6b75e0 = BSTArrayPush_08_ns::Elem_6bce30;
using Array6b75e0 = BSTArrayPush_08_ns::ScrapArray<Element6b75e0*>;
static_assert(offsetof(Array6b75e0, data) == 0x08, "data offset");
static_assert(offsetof(Array6b75e0, size) == 0x18, "size offset");

unsigned PushUnique_6b75e0(Array6b75e0* array, Element6b75e0* const& value);  // compared: 0x6b75e0
