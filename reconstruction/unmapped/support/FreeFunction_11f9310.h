// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11f9310, a_vector, a_normal, a_result: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

// Removes from a vector its component along a normal.
void Function11f9310(const NiPoint3& a_vector, const NiPoint3& a_normal, NiPoint3& a_result);
