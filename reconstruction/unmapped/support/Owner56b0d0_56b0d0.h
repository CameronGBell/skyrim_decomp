// Source exposure: mixed (the pinned image listing; SweptShape_56b580.h labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x56a4c0 (unmapped/support/Owner56a4c0_56a4c0): source copied, names replaced by placeholders; declarations added where its code needs them, and the names it refers to set to this function's own (Leaf56b0d0).
// Owner56b0d0: GUESS(low) STANDIN; empty on purpose, the compared function instantiates a function template of the included skyrim/ai/SweptShape_56b580.h
// Leaf56b0d0: GUESS(low) STANDIN; shape type of this function, only its base is declared; the CalculateSupport overload for it is declared here and not defined in this repository
// a_direction, a_shape, unk04: GUESS(low) STANDIN; placeholder names
// CombatMathUtilities, CalculateSupport, Shape, SweptShape: SYMBOLS(fo4-pdb); from skyrim/ai/SweptShape_56b580.h, labelled there
// NiPoint3: from skyrim/ai/SweptShape_56b580.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/ai/SweptShape_56b580.h"

namespace CombatMathUtilities
{
// Placeholder shape type: the shape base and the members this function does not read.
class Leaf56b0d0 : public Shape
{
private:
    std::uint8_t unk04[16];  // 04
};

// Support point of the placeholder shape; the template CalculateSupport<T> of the included header calls it; not defined in this repository.
NiPoint3 CalculateSupport(const Leaf56b0d0& a_shape, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities

// Empty: the compared function is a template instantiation, so the class the unit is named after stays empty.
class Owner56b0d0
{
};
