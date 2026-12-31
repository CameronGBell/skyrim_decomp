// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_c39070, CombineMassProperties, MassElementc39070, MassElementArrayc39070, properties, frame, data, size, a_elements, a_result: GUESS(low)
// SetTransformedPosition: GUESS(low); the name of FreeFunction_c56900.h, whose vector and transform cannot be included next to the ones used here
// ChangeBasis, AddMatrix, ShiftInertia, a_matrix, a_frame, a_other, a_shift, a_mass, a_inertia, a_out, a_transform, a_point: GUESS(low) STANDIN; the merged hkpBoxMotion_b693c0.h, hkMatrix3f.h and InertiaMatrix_c39770.h declare these functions for matrix types of their own
// MassPropertiesc36420: from FreeFunction_c36420.h; BodyFrameb738f0: from hkpPointToPathConstraintData_b738f0.h; hkMatrix3_b738f0, SetZerob738f0, hkVector4: from hkMatrix3_b738f0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_c36420.h"
#include "hkpPointToPathConstraintData_b738f0.h"

// One solid body and where it stands.
struct MassElementc39070
{
    MassPropertiesc36420 properties;  // 00
    BodyFrameb738f0      frame;       // 50
};
static_assert(offsetof(MassElementc39070, frame) == 0x50, "frame offset");
static_assert(sizeof(MassElementc39070) == 0x90, "MassElementc39070 size");

struct MassElementArrayc39070
{
    const MassElementc39070* data;  // 00
    std::int32_t             size;  // 08
};

void SetTransformedPosition(hkVector4& a_out, const BodyFrameb738f0& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0
void ChangeBasis(hkMatrix3_b738f0& a_matrix, const BodyFrameb738f0& a_frame);                                 // callee at 0xaab0f0
void AddMatrix(hkMatrix3_b738f0& a_matrix, const hkMatrix3_b738f0& a_other);                                  // callee at 0xaab140
void ShiftInertia(const hkVector4& a_shift, float a_mass, hkMatrix3_b738f0& a_inertia);                       // callee at 0xc39770

// Adds up the mass properties of several bodies. Fails when they have no mass.
int CombineMassProperties(const MassElementArrayc39070& a_elements, MassPropertiesc36420& a_result);  // compared: 0xc39070
