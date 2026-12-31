// Source exposure: mixed (the pinned image listing; community headers, CrashLogger and sibling symbol names through skyrim/ai/SweptShape_56b580.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the shapes and shape support functions of skyrim/ai/SweptShape_56b580.h; Function56a600 is the model, and Function56a730, Function56acc0 and Function56adf0 repeat its body for other pairs of shapes.
// Adapted bodies: Function56a730, Function56acc0 and Function56adf0, after Function56a600 of this unit.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56a600 Function56a600
// CI hash: 0x56a600 ?Function56a600@@YA?AVNiPoint3@@AEBVCapsule@CombatMathUtilities@@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@3@AEBV1@@Z
// 0x56a730 Function56a730
// CI hash: 0x56a730 ?Function56a730@@YA?AVNiPoint3@@AEBVCapsule@CombatMathUtilities@@AEBV?$SweptShape@VCone@CombatMathUtilities@@@3@AEBV1@@Z
// 0x56acc0 Function56acc0
// CI hash: 0x56acc0 ?Function56acc0@@YA?AVNiPoint3@@AEBVCone@CombatMathUtilities@@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@3@AEBV1@@Z
// 0x56adf0 Function56adf0
// CI hash: 0x56adf0 ?Function56adf0@@YA?AVNiPoint3@@AEBVCone@CombatMathUtilities@@AEBV?$SweptShape@VCone@CombatMathUtilities@@@3@AEBV1@@Z
#include "SweptShape_56a600.h"

// The furthest point of the first shape in a_direction, less the furthest point of the swept shape in the opposite direction;
// the swept shape reaches further by its translation where that points the same way.
NiPoint3 Function56a600(const CombatMathUtilities::Capsule& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Capsule>& a_second, const NiPoint3& a_direction)
{
    const NiPoint3 first = CombatMathUtilities::CalculateSupport(a_first, a_direction);
    const NiPoint3 opposite = -a_direction;
    NiPoint3 second = CombatMathUtilities::CalculateSupport(a_second.QShape(), -a_direction);
    if (a_second.QTranslation().Dot(opposite) > 0.0f) {
        second += a_second.QTranslation();
    }
    return first - second;
}

// The furthest point of the first shape in a_direction, less the furthest point of the swept shape in the opposite direction;
// the swept shape reaches further by its translation where that points the same way.
NiPoint3 Function56a730(const CombatMathUtilities::Capsule& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Cone>& a_second, const NiPoint3& a_direction)
{
    const NiPoint3 first = CombatMathUtilities::CalculateSupport(a_first, a_direction);
    const NiPoint3 opposite = -a_direction;
    NiPoint3 second = CombatMathUtilities::CalculateSupport(a_second.QShape(), -a_direction);
    if (a_second.QTranslation().Dot(opposite) > 0.0f) {
        second += a_second.QTranslation();
    }
    return first - second;
}

// The furthest point of the first shape in a_direction, less the furthest point of the swept shape in the opposite direction;
// the swept shape reaches further by its translation where that points the same way.
NiPoint3 Function56acc0(const CombatMathUtilities::Cone& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Capsule>& a_second, const NiPoint3& a_direction)
{
    const NiPoint3 first = CombatMathUtilities::CalculateSupport(a_first, a_direction);
    const NiPoint3 opposite = -a_direction;
    NiPoint3 second = CombatMathUtilities::CalculateSupport(a_second.QShape(), -a_direction);
    if (a_second.QTranslation().Dot(opposite) > 0.0f) {
        second += a_second.QTranslation();
    }
    return first - second;
}

// The furthest point of the first shape in a_direction, less the furthest point of the swept shape in the opposite direction;
// the swept shape reaches further by its translation where that points the same way.
NiPoint3 Function56adf0(const CombatMathUtilities::Cone& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Cone>& a_second, const NiPoint3& a_direction)
{
    const NiPoint3 first = CombatMathUtilities::CalculateSupport(a_first, a_direction);
    const NiPoint3 opposite = -a_direction;
    NiPoint3 second = CombatMathUtilities::CalculateSupport(a_second.QShape(), -a_direction);
    if (a_second.QTranslation().Dot(opposite) > 0.0f) {
        second += a_second.QTranslation();
    }
    return first - second;
}
