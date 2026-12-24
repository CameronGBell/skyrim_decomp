// Source exposure: mixed (the pinned image listing; the included header took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction written from the pinned image listing, following the merged FixedVector_UgcNotification_Back (unmapped/support/FreeFunction_14043f0) and our sibling unit 0x14044b0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector_Back_14044e0, from 0x14044b0 (FixedVector_Back_14044b0); the element type and the count kept in place differ.
// 0x14044e0 FixedVector_Back_14044e0
// CI hash: 0x14044e0 ?FixedVector_Back_14044e0@@YAPEAIPEAV?$FixedVector@I$0BC@@@@Z
#include "FreeFunction_14044e0.h"

// Finds the last element on the heap when the vector has moved there, otherwise in its own storage.
std::uint32_t* FixedVector_Back_14044e0(FixedVector<std::uint32_t, 18>* a_vector)
{
    return !a_vector->heap.empty() ? &a_vector->heap[a_vector->count - 1] : &a_vector->local()[a_vector->count - 1];
}
