// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through the included headers: 2013 map names, CrashLogger PDB names, Fallout 4 PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10baa30 hkStiffSpringConstraintCinfo::LoadBinary
// Adapted bodies: none; the form follows the merged hkBallAndSocketConstraintCinfo_10b5bf0.cpp
#include "hkStiffSpringConstraintCinfo_10baa30.h"

// Reads what all constraints have, then the two pivots and the length of the spring.
void hkStiffSpringConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);

    auto* const data = static_cast<hkpStiffSpringConstraintData*>(constraintData);
    a_stream.iStr->ReadValue(data->pivotA);
    a_stream.iStr->ReadValue(data->pivotB);
    a_stream.iStr->ReadValue(data->length);
}
