// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb27910 hkbFootIkControlsModifier::CopyLegs
// CI hash: 0xb27910 ?CopyLegs@hkbFootIkControlsModifier@@QEAAXPEBUFootIkLegState@@H@Z
// Adapted bodies: none
#include "hkbFootIkControlsModifier_b27910.h"

// A leg that the source does not have gets zeros.
void hkbFootIkControlsModifier::CopyLegs(const FootIkLegState* a_legs, std::int32_t a_numLegs)
{
    const std::int32_t numLegs = legs._size;
    for (std::int32_t i = 0; i < numLegs; i++) {
        FootIkLegControl& leg = legs._data[i];
        if (i < a_numLegs) {
            leg.groundPosition = a_legs[i].groundPosition;
            leg.verticalError = a_legs[i].verticalError;
            leg.hitSomething = a_legs[i].hitSomething;
            leg.isPlanted = a_legs[i].isPlanted;
        } else {
            leg.groundPosition.quad = _mm_setzero_ps();  // all four lanes are zero
            leg.verticalError = 0.0f;
            leg.hitSomething = false;
            leg.isPlanted = false;
        }
    }
}
