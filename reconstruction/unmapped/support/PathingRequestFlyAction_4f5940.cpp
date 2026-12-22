// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f5940 PathingRequestFlyAction::PathingRequestFlyAction
// Adapted bodies: none
#include "PathingRequestFlyAction_4f5940.h"

// Copy-constructs the base pathing request and copies each fly-action field from a_other.
PathingRequestFlyAction::PathingRequestFlyAction(const PathingRequestFlyAction& a_other)
    : PathingRequestBase4f5940(a_other),
      field128(a_other.field128),
      field12C(a_other.field12C),
      field130(a_other.field130),
      field134(a_other.field134),
      field138(a_other.field138),
      field140(a_other.field140),
      field148(a_other.field148),
      field150(a_other.field150),
      field158(a_other.field158),
      field15C(a_other.field15C)
{
}
