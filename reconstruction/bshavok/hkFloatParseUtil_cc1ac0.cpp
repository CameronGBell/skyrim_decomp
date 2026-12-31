// Source exposure: mixed (binary-analysis; a CrashLogger PDB name; a sibling-derived type through the included header)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// hkFloatParseUtil: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functioncc1ac0: GUESS(low); provisional member name
// 0xcc1ac0 hkFloatParseUtil::Functioncc1ac0
// CI hash: 0xcc1ac0 ?Functioncc1ac0@hkFloatParseUtil@@SA?AUhkBool@@MM@Z
#include "hkFloatParseUtil_cc1ac0.h"

// Whether two numbers are the same: of one kind and, if both are finite, equal.
hkBool hkFloatParseUtil::Functioncc1ac0(float a_first, float a_second)
{
    const int firstType = getFloatType(a_first);
    const int secondType = getFloatType(a_second);
    if (firstType != secondType) {
        return false;
    }
    return firstType != kFinite || a_first == a_second;
}
