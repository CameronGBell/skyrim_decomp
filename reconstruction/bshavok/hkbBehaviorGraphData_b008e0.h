// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraphData, hkbBehaviorGraphStringData, variableInfos, variableNames, variableInitialValues, stringData: from bshavok/hkbBehaviorGraphData_b00af0.h, labelled there
// hkbVariableValueSet, wordVariableValues, quadVariableValues, variantVariableValues: as in the merged bshavok/hkbVariableValueSet_adfe00.h, labelled there; declared again because it brings another hkReferencedObject
// removeLastVariable, RemoveAt, CloseGap, CopyUnits, a_array, a_index, a_to, a_from, a_numBytes, kVariablePointer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBehaviorGraphData_b00af0.h"

// The initial values of the variables: a word for each, and for the larger kinds the place of the value in one of two more arrays.
class hkbVariableValueSet : public hkReferencedObject
{
public:
    hkArray<std::int32_t>                  wordVariableValues;     // 10
    hkArray<hkVector4>                     quadVariableValues;     // 20
    hkArray<hkRefPtr<hkReferencedObject>>  variantVariableValues;  // 30
};
static_assert(offsetof(hkbVariableValueSet, variantVariableValues) == 0x30, "hkbVariableValueSet::variantVariableValues offset");
