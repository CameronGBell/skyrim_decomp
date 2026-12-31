// Source exposure: mixed (the pinned image listing and CrashLogger function boundaries through included headers).
// Code origin: based on unmapped/buffers/InlineVector139c0d0.h, this project, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Function127ad30, Pairs127ad30, newCount, item, pairs: GUESS(low) STANDIN; four inline records with two optional values precede heap growth
#pragma once

#include "../buffers/InlineVector139c0d0.h"
#include "../../std/OptionalPair127b160.h"

using Pairs127ad30 = InlineVector139c0d0<OptionalPair127b160, 4>;

void Function127ad30(Pairs127ad30* pairs, const OptionalPair127b160& item);
