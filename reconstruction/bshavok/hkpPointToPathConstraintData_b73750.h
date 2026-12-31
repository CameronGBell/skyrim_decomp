// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, sibling symbol map and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SetMul, SetTransformedInversePosition: GUESS(low) STANDIN
// p, q, a_a, a_b, a_point, a_path, a_frame, space, projected, parameter, tangent, normal, local, frame, relative: GUESS(low)
// hkpPointToPathConstraintData, hkTransform, hkVector4, PathCurve_b73750, ConfigurePath, ClosestPoint, Tangent, Normal, setMulInverseMul, unk30, unk40, _ptr: declared and labelled in the included headers
#pragma once

#include "hkpPointToPathConstraintData_b73660.h"

void SetMul(hkTransform&, const hkTransform&, const hkTransform&);
void SetTransformedInversePosition(hkVector4&, const hkTransform&, const hkVector4&);
