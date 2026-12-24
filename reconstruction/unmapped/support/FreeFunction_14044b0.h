// Source exposure: mixed (the pinned image listing; the included header took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction written from the pinned image listing, following the merged FixedVector_UgcNotification_Back (unmapped/support/FreeFunction_14043f0).
// SPDX-License-Identifier: CC0-1.0
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedVector_Back_14044b0: GUESS(low) STANDIN; it may be a member of the vector, whose shared header has no such member
// The element type std::uint64_t: GUESS(low) STANDIN; eight-byte values whose meaning is not known
#pragma once

#include <cstdint>

#include "FixedVector_139e5c0.h"

// The merged FreeFunction_14043f0.h calls the heap pointers of this class data and inlinePtr.
// Returns the last element, wherever the vector keeps its elements. The function that adds an element (0x1405be0)
// goes to the heap after 9 of them.
std::uint64_t* FixedVector_Back_14044b0(FixedVector<std::uint64_t, 9>* a_vector);  // compared: 0x14044b0
