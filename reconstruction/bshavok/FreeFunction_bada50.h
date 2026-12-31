// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// ComputeScaledProperties, ComputeProperties_bae020, ScaleMass_bae940, a_shape, a_mass, a_out, frame, properties, column: GUESS(low)
// MassPropertiesc36420, BodyFrameb738f0, SetIdentity, SetZerob738f0: from the included headers, labelled there
#pragma once

#include "FreeFunction_c36420.h"
#include "hkpPointToPathConstraintData_b738f0.h"

void ComputeProperties_bae020(const void*, const BodyFrameb738f0&, float, MassPropertiesc36420&);
void ScaleMass_bae940(float, MassPropertiesc36420&);
void ComputeScaledProperties(const void* a_shape, float a_mass, MassPropertiesc36420& a_out);
