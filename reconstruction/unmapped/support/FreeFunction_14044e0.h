// Source exposure: mixed (the pinned image listing; the included header took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction written from the pinned image listing, following the merged FixedVector_UgcNotification_Back (unmapped/support/FreeFunction_14043f0) and our sibling unit 0x14044b0.
// SPDX-License-Identifier: CC0-1.0
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedVector_Back_14044e0: GUESS(low) STANDIN; it may be a member of the vector, whose shared header has no such member
// The element type std::uint32_t: GUESS(low) STANDIN; four-byte values whose meaning is not known
#pragma once

#include <cstdint>

#include "FixedVector_139e5c0.h"

// The merged FreeFunction_14043f0.h calls the heap pointers of this class data and inlinePtr.
// Returns the last element, wherever the vector keeps its elements. The function that fills the vector (0x13e9750)
// goes to the heap after 18 of them.
std::uint32_t* FixedVector_Back_14044e0(FixedVector<std::uint32_t, 18>* a_vector);  // compared: 0x14044e0
