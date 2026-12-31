// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source, shared community and CrashLogger PDB declarations, FNV and Fallout 3 sibling source).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// VectorLess_111fb20, a_left, a_right: GUESS(low)
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"
#include "hkpCdBody_b3fce0.h"

// The element type is inferred from the aligned copies. Only the callback interprets it.
using VectorLess_111fb20 = hkBool (*)(const hkVector4& a_left, const hkVector4& a_right);

namespace hkAlgorithm
{
    extern template void quickSortRecursive(hkVector4*, std::int32_t, std::int32_t, VectorLess_111fb20);
}
