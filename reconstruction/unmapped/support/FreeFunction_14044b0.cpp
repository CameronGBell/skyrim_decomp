// Source exposure: mixed (the pinned image listing; the included header took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction written from the pinned image listing, following the merged FixedVector_UgcNotification_Back (unmapped/support/FreeFunction_14043f0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector_Back_14044b0, from 0x14043f0 (FixedVector_UgcNotification_Back); the class is the shared FixedVector here, and the element type differs.
// 0x14044b0 FixedVector_Back_14044b0
// CI hash: 0x14044b0 ?FixedVector_Back_14044b0@@YAPEA_KPEAV?$FixedVector@_K$08@@@Z
#include "FreeFunction_14044b0.h"

// Finds the last element on the heap when the vector has moved there, otherwise in its own storage.
std::uint64_t* FixedVector_Back_14044b0(FixedVector<std::uint64_t, 9>* a_vector)
{
    return !a_vector->heap.empty() ? &a_vector->heap[a_vector->count - 1] : &a_vector->local()[a_vector->count - 1];
}
