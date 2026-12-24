// Source exposure: mixed (pinned image listing and project ScrapArray declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// PushUnique_3c97f0, Array3c97f0, Element3c97f0: GUESS(low)
// ScrapArray, Elem_3cbfd0: STANDIN GUESS(low)
#pragma once

#include "../../leaves/BSTArrayPush_08.h"
#include <cstddef>

using Element3c97f0 = BSTArrayPush_08_ns::Elem_3cbfd0;
using Array3c97f0 = BSTArrayPush_08_ns::ScrapArray<Element3c97f0*>;
static_assert(offsetof(Array3c97f0, data) == 0x08, "data offset");
static_assert(offsetof(Array3c97f0, size) == 0x18, "size offset");

unsigned PushUnique_3c97f0(Array3c97f0* array, Element3c97f0* const& value);  // compared: 0x3c97f0
