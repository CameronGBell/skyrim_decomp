// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbae940 (unmapped/support/Ownerbae940_bae940): source copied, names replaced by placeholders.
// 0xc3a840 Ownerc3a840::Function_c3a840
// Adapted bodies: none.
// CI hash: 0xc3a840 ?Function_c3a840@Ownerc3a840@@SAXMPEAUTarget_c3a840@@@Z
#include "Ownerc3a840_c3a840.h"

// guess: multiplies the target's scale by a_factor and passes a_factor, copied to all four lanes, to the target's sub-object.
void Ownerc3a840::Function_c3a840(float a_factor, Target_c3a840* a_target)
{
    a_target->scale = a_factor * a_target->scale;
    __m128 lanes = _mm_set1_ps(a_factor);  // the factor repeated in all four lanes
    a_target->inner.Callee_aab1e0(lanes);
}
