// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xbae940 Ownerbae940::Function_bae940
// Adapted bodies: none.
// CI hash: 0xbae940 ?Function_bae940@Ownerbae940@@SAXMPEAUTarget_bae940@@@Z
#include "Ownerbae940_bae940.h"

// guess: multiplies the target's scale by a_factor and passes a_factor, copied to all four lanes, to the target's sub-object.
void Ownerbae940::Function_bae940(float a_factor, Target_bae940* a_target)
{
    a_target->scale = a_factor * a_target->scale;
    __m128 lanes = _mm_set1_ps(a_factor);  // the factor repeated in all four lanes
    a_target->inner.Callee_aab1e0(lanes);
}
