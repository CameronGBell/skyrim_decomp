// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: follows merged 0xaddc20 (bshavok/hkbAttributeModifier_addc20) with the class replaced; the constructor sets a bit as in merged 0xbb5a50 (bshavok/BSComputeAddBoneAnimModifier_bb5a50).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDampingModifierLoadView: EXE_RTTI STANDIN; stands for hkbDampingModifier, the class of the table that its constructor stores. hkbDampingModifier_ae6050.h declares that class with a loaded-object constructor that sets nothing, so it cannot be used here
// userData: CRASHLOGGER_PDB(59818@2026.10.24); declared and labelled in hkbNode.h
// hkFinishLoadedObjectFlag, finishing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in hkbNode.h
// hkbDampingModifierLoadView::FinishLoadedObject, a_object, a_finishing: GUESS(low); named for what the body does. The merged unmapped/static/TypeInfoDescriptorInitializers.h takes its address as TypeCallback_ade030, without parameters
// kUserDataBits: GUESS(low); the meaning of the bit is not known
// Adapted bodies: none
#pragma once

#include "hkbModifier.h"

class hkbDampingModifierLoadView : public hkbModifier
{
public:
    // Used on an object that was loaded from a file. It sets a bit of userData and leaves the other loaded data to the bases.
    // guess: that this class sets the bit; one of its bases may do it instead.
    hkbDampingModifierLoadView(hkFinishLoadedObjectFlag a_flag) : hkbModifier(a_flag) { userData |= kUserDataBits; }

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xade030

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
