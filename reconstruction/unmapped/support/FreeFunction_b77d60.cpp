// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling names and Fallout 4 sibling code through the shared Havok headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb77d60 AppendWeightedPair
// Adapted bodies: none.
#include "FreeFunction_b77d60.h"

// Append two vectors and their accompanying scalar to the same entry.
void AppendWeightedPair(PairList_b77d60& a_list, const hkVector4& a_first, const hkVector4& a_second, float a_weight)
{
    auto& pairs = a_list.pairs;
    hkArrayOps::ReserveOne(pairs);
    auto& pair = pairs._data[pairs._size++];
    pair.first.quad = a_first.quad;
    pair.second.quad = a_second.quad;
    pair.weight = a_weight;
}
