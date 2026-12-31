// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5fc80 StructArrayImplementation::Object::SetByName
// CI hash: 0xc5fc80 ?SetByName@Object@StructArrayImplementation@@UEAAXPEBDPEBM@Z
// Adapted bodies: none
#include "StructArrayImplementation_c5fc80.h"

// Sets a member of this structure to four numbers.
void StructArrayImplementation::Object::SetByName(const char* a_name, const float* a_value)
{
    const std::int32_t member = array->FindMember(a_name);
    hkVector4          value;
    value.quad = _mm_loadu_ps(a_value);  // the source need not be aligned
    array->members[member].values->SetVector(index, value);
}
