// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTransformedPosition, GetPivotA, GetPivotB, ConstrainedEntity, unk00, transform, GetPivotsInWorld, unk20, entityA, entityB: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConstraintInstance (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0
class hkpConstraintData;
const hkVector4& GetPivotA(const hkpConstraintData* a_data);  // callee at 0xb88300
const hkVector4& GetPivotB(const hkpConstraintData* a_data);  // callee at 0xb883d0
struct ConstrainedEntity
{
    std::uint8_t       unk00[0x30];  // 00
    const hkTransform* transform;    // 30
};
class hkpConstraintInstance
{
public:
    void GetPivotsInWorld(hkVector4& a_pivotA, hkVector4& a_pivotB) const;
    std::uint8_t             unk00[0x18];  // 00
    const hkpConstraintData* data;         // 18
    std::uint8_t             unk20[0x8];   // 20
    const ConstrainedEntity* entityA;      // 28
    const ConstrainedEntity* entityB;      // 30
};
