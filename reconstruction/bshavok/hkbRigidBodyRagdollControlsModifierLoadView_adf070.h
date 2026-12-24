// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: follows merged 0xaddc20 (bshavok/hkbAttributeModifier_addc20) with the class replaced; the constructor sets a bit as in merged 0xbb5a50 (bshavok/BSComputeAddBoneAnimModifier_bb5a50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRigidBodyRagdollControlsModifierLoadView: EXE_RTTI STANDIN; stands for hkbRigidBodyRagdollControlsModifier, the class of the table that its constructor stores. hkbRigidBodyRagdollControlsModifier_ae6c80.h declares that class with a loaded-object constructor that sets nothing, so it cannot be used here
// userData: CRASHLOGGER_PDB(59818@2026.10.24); declared and labelled in hkbNode.h
// hkFinishLoadedObjectFlag, finishing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in hkbNode.h
// hkbRigidBodyRagdollControlsModifierLoadView::FinishLoadedObject, a_object, a_finishing: GUESS(low); named for what the body does. The merged unmapped/static/TypeInfoDescriptorInitializers3.h takes its address as TypeCallback_adf070, without parameters
// kUserDataBits: GUESS(low); the meaning of the bit is not known
// Adapted bodies: none
#pragma once

#include "hkbModifier.h"

class hkbRigidBodyRagdollControlsModifierLoadView : public hkbModifier
{
public:
    // Used on an object that was loaded from a file. It sets a bit of userData and leaves the other loaded data to the bases.
    // guess: that this class sets the bit; one of its bases may do it instead.
    hkbRigidBodyRagdollControlsModifierLoadView(hkFinishLoadedObjectFlag a_flag) : hkbModifier(a_flag) { userData |= kUserDataBits; }

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadf070

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
