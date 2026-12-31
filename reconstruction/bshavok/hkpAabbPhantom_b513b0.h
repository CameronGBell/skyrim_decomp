// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAabbPhantom: EXE_RTTI STANDIN; the vtable its constructor stores belongs to this class. The constructor is merged as Ownerb51560 in unmapped/support/Ownerb51560_b51560.h
// FinishLoadedb513b0, a_object, a_finishing: GUESS(low); the original names are unknown
// hkpPhantom with its virtual functions, FinishingFlag, hkMotionState, GetMotionState: declared and labelled in the included bshavok/hkpPhantom_b6f4f0.h
#pragma once

#include "bshavok/hkpPhantom_b6f4f0.h"

// A partial view: the constructor and the overrides that make the class concrete; its members are left out.
class hkpAabbPhantom : public hkpPhantom
{
public:
    explicit hkpAabbPhantom(FinishingFlag a_flag);  // callee at 0xb51560
    hkMotionState* GetMotionState() override;
    hkpPhantomType GetType() const override;
    void CalcAabb(hkAabb& a_aabb) override;
    void AddOverlappingCollidable(hkpCollidable* a_collidable) override;
    bool IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) override;
    void RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;
    void EnsureDeterministicOrder() override;
    hkpPhantom* Clone() const override;
};

void FinishLoadedb513b0(void* a_object, std::int32_t a_finishing);  // compared: 0xb513b0
