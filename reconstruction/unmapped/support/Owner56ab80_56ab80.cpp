// Source exposure: mixed (the pinned image listing; SweptShape_56b580.h labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x56a4c0 (unmapped/support/Owner56a4c0_56a4c0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56ab80 CombatMathUtilities::CalculateSupport<CombatMathUtilities::Cone>
// Adapted bodies: none.
// CI hash: 0x56ab80 ??$CalculateSupport@VCone@CombatMathUtilities@@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCone@CombatMathUtilities@@@0@AEBV1@@Z
#include "Owner56ab80_56ab80.h"

namespace CombatMathUtilities
{
// Explicit instantiation of the swept-shape support function from the included header, for the cone.
template NiPoint3 CalculateSupport<Cone>(const SweptShape<Cone>& a_shape, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
