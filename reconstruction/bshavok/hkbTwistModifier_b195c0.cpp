// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations and CrashLogger PDB layouts through the included headers, public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the related check in hkbExtractRagdollPoseModifier_b15c70.cpp).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb195c0 hkbTwistModifier::Validate
// CI hash: 0xb195c0 ?Validate@hkbTwistModifier@@QEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbTwistModifier_b195c0.h"

// Both ends of the chain must be set or bound and the axis must be nonzero.
bool hkbTwistModifier::Validate(hkStringPtr& a_error) const
{
    auto* bindings = static_cast<hkbVariableBindingSet*>(variableBindingSet._ptr);
    const bool hasStart = unk64 >= 0 || IsMemberBound(bindings, g_path19d7a88);
    const bool hasEnd = unk66 >= 0 || IsMemberBound(bindings, g_path19d7b80);
    if (!hasStart || !hasEnd) {
        a_error = g_error19e4e08;
        return false;
    }

    const __m128 magnitude = _mm_and_ps(_mm_sub_ps(unk50.quad, g_vector19ba670.quad), g_absolute17f3db0);  // absolute differences from the zero vector
    const __m128 withinTolerance = _mm_cmple_ps(magnitude, g_tolerance17f4250);  // test each component against the tolerance
    if ((_mm_movemask_ps(withinTolerance) & 7) == 7) {  // only the three spatial coordinates matter
        a_error = g_error19e4e40;
        return false;
    }
    return true;
}
