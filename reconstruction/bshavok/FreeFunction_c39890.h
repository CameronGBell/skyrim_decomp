// Source exposure: mixed (the pinned image listing; through FreeFunction_c38e60.h, community declarations, CrashLogger names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_c38e60, volume, firstMoments, secondMoments, productMoments: from bshavok/FreeFunction_c38e60.h, labelled there
// ComputeTensor_c39890: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body
// a_totals, a_mass, a_density, a_center, a_inertia: GUESS(low); the parameters as FreeFunction_c38e60.h declares them for its caller
// Adapted bodies: none in this file; ComputeTensor_c39890 in the .cpp follows the sibling source named there
#pragma once

#include "bshavok/FreeFunction_c38e60.h"

// Turns the integrals over a body into its center of mass and its inertia tensor about that center.
void ComputeTensor_c39890(const FreeFunction_c38e60& a_totals, float a_mass, float a_density, hkVector4& a_center, hkVector4* a_inertia);  // compared: 0xc39890
