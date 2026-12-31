// Source exposure: mixed (pinned image listing; community, sibling symbol-file and CrashLogger declarations through the included headers; the Fallout 4 sibling, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1058280 bhkRigidBodyT::CopyBody
// Adapted bodies: none
#include "bhkRigidBodyT_1058280.h"

namespace
{
    // The body flags a clone keeps, and the flag that makes it a simulated one.
    const std::uint16_t kClonedFlags = 0xFC07;
    const std::uint32_t kDynamicCloneFlag = 9;

    // The body's settings record, which is created when it is missing.
    inline bhkRigidBodyCinfo* GetSettings(bhkRigidBody& a_body)
    {
        bool created;
        return a_body.Unk_2F(created);
    }

    // Turns the given bits on in a body's flags.
    inline void SetFlags(std::uint16_t& a_flags, std::uint16_t a_bits)
    {
        a_flags |= a_bits;
    }

    // Turns off every bit of a body's flags that the mask does not keep.
    inline void KeepFlags(std::uint16_t& a_flags, std::uint16_t a_mask)
    {
        a_flags &= a_mask;
    }

    // Reads one flag of a body by its bit number.
    inline bool IsFlagSet(std::uint16_t a_flags, std::uint32_t a_flag)
    {
        return ((a_flags >> a_flag) & 1) != 0;
    }
}

// Copies settings, flags, the collision filter mark and the constraints into a new body.
void bhkRigidBodyT::CopyBody(bhkRigidBodyT* clone, NiCloningProcess& cloning)
{
    bhkRigidBodyCinfo* info = GetSettings(*this);
    if (IsFlagSet(unk20, kDynamicCloneFlag)) {
        info->rigidBody.motionType = kMotionDynamic;
    }
    if (cloning.scaleX != 1.0f) {
        info->ApplyScale(cloning.scaleX);
    }
    info->rigidBody.localFrame = GetHavokBody()->localFrame;

    CopyMembers(clone, cloning);
    SetFlags(clone->unk20, unk20);
    KeepFlags(clone->unk20, kClonedFlags);

    if (GetCollisionFilter().IsBit13Set() || cloning.scaleX != 1.0f) {
        CFilter filter = clone->GetCollisionFilter();
        filter.SetBit13();
        clone->SetCollisionFilter(filter);
    }

    for (std::uint32_t i = 0; i < constraints.size; ++i) {
        clone->AddActCon(constraints[i]->CreateClone(cloning));
    }
}
