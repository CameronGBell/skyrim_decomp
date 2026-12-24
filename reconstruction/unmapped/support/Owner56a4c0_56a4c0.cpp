// Source exposure: mixed (the pinned image listing; SweptShape_56b580.h labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56a4c0 CombatMathUtilities::CalculateSupport<CombatMathUtilities::Capsule>
// Adapted bodies: none.
// CI hash: 0x56a4c0 ??$CalculateSupport@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@AEBV1@@Z
#include "Owner56a4c0_56a4c0.h"

namespace CombatMathUtilities
{
// Explicit instantiation of the swept-shape support function from the included header, for the capsule.
template NiPoint3 CalculateSupport<Capsule>(const SweptShape<Capsule>& a_shape, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
