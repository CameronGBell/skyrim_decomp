// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FireActionRemoved: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b55a60.h"

void FireActionRemoved(hkpWorld* a_world, hkpAction* a_action);  // callee at 0xb6a9a0
void FireActionRemoved(hkpAction* a_action);                     // callee at 0xb82160
