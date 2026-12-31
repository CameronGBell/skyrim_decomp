// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; through the included headers: 2013 map names, CrashLogger PDB names, Fallout 4 PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10bab00 hkStiffSpringConstraintCinfo::SaveBinary
// Adapted bodies: none; the form follows the merged hkBallAndSocketConstraintCinfo_10b5c90.cpp
#include "hkStiffSpringConstraintCinfo_10bab00.h"

// Writes what all constraints have, then the two pivots and the length of the spring.
void hkStiffSpringConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo::SaveBinary(a_stream);

    auto* const data = static_cast<hkpStiffSpringConstraintData*>(constraintData);
    a_stream.oStr->WriteValue(data->pivotA);
    a_stream.oStr->WriteValue(data->pivotB);
    a_stream.oStr->WriteValue(data->length);
}
