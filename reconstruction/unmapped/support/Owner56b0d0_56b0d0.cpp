// Source exposure: mixed (the pinned image listing; SweptShape_56b580.h labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x56a4c0 (unmapped/support/Owner56a4c0_56a4c0): source copied, names replaced by placeholders; declarations added where its code needs them, and the names it refers to set to this function's own (Leaf56b0d0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56b0d0 CombatMathUtilities::CalculateSupport<CombatMathUtilities::Leaf56b0d0>
// Adapted bodies: none.
// CI hash: 0x56b0d0 ??$CalculateSupport@VLeaf56b0d0@CombatMathUtilities@@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VLeaf56b0d0@CombatMathUtilities@@@0@AEBV1@@Z
#include "Owner56b0d0_56b0d0.h"

namespace CombatMathUtilities
{
// Explicit instantiation of the swept-shape support function from the included header, for the placeholder shape.
template NiPoint3 CalculateSupport<Leaf56b0d0>(const SweptShape<Leaf56b0d0>& a_shape, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
