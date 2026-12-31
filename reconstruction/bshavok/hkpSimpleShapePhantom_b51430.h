// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleShapePhantom: EXE_RTTI STANDIN; the vtable its constructor stores belongs to this class. The constructor is merged as Ownerb51640 in unmapped/support/Ownerb51640_b51640.h
// FinishLoadedb51430, a_object, a_finishing: GUESS(low); the original names are unknown
// unkF0: GUESS(low); storage of the omitted base
// collisionDetails, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpPhantom with its virtual functions, FinishingFlag, hkMotionState, GetMotionState: declared and labelled in the included bshavok/hkpPhantom_b6f4f0.h
#pragma once

#include "bshavok/hkpPhantom_b6f4f0.h"

// Partial view with the collision list. The intermediate shape phantom base is omitted.
class hkpSimpleShapePhantom : public hkpPhantom
{
public:
    explicit hkpSimpleShapePhantom(FinishingFlag a_flag);  // callee at 0xb51640
    hkMotionState* GetMotionState() override;
    hkpPhantomType GetType() const override;
    void CalcAabb(hkAabb& a_aabb) override;
    void AddOverlappingCollidable(hkpCollidable* a_collidable) override;
    bool IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) override;
    void RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;
    void EnsureDeterministicOrder() override;
    hkpPhantom* Clone() const override;

    std::uint8_t unkF0[0xB0];                  // F0
    hkArray<hkpCollidable*> collisionDetails;  // 1A0
    bool orderDirty;                           // 1B0
};

void FinishLoadedb51430(void* a_object, std::int32_t a_finishing);  // compared: 0xb51430
