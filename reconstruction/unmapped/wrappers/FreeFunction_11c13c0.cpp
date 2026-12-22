// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11c13c0 Function11c13c0
// CI hash: 0x11c13c0 ?Function11c13c0@@YA_NPEAX0PEBI@Z
// Adapted bodies: none
// Function11c13c0: GUESS(low) STANDIN
#include "FreeFunction_11c13c0.h"

// Returns true when the third pointer argument is null or points to zero.
bool Function11c13c0(void*, void*, const std::uint32_t* a_ptr)
{
    return !a_ptr || *a_ptr == 0;
}
