// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// ComputeBoxProperties, a_halfExtents, a_mass, a_out, x, y, z, factor: GUESS(low)
// MassPropertiesc36420, hkVector4, quad, inertiaTensor, columns, SetIdentity, SetZerob738f0, centerOfMass, volume, mass: from the included headers, labelled there
#pragma once

#include "FreeFunction_c36420.h"

int ComputeBoxProperties(const hkVector4& a_halfExtents, float a_mass, MassPropertiesc36420& a_out);
