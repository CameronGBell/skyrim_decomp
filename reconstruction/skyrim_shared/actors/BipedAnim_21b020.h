// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included BipedAnim_21b5a0.h; the CrashLogger PDB layout of TESModel; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the biped view comes from the included header
// BipedAnim, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::part, BipedAnim::objects, BipedAnim::actorRef, BipedAnim::RefreshPart, ReferencePtr, TESForm, TESForm::formType, FormType, GetShieldObjectSlot, g_bipedRefreshBlocked31df320, kHandToHandMelee: declared and labelled in the included headers
// TESModel: declared and labelled in a header the included BipedAnim_21b5a0.h brings in
// TESObjectLIGH, Light, TESBoundAnimObject, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type number and the order of the bases as NG gives them
// BipedAnim_21b020, TESObjectLIGH_21b020: STANDIN GUESS(low); views that add what the compared function uses
// AttachTorch, kFormTypeLight, a_form, a_useShieldSlot, kNoSlot, reference, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BipedAnim_21b5a0.h"

// The form type of a light.
constexpr FormType kFormTypeLight = static_cast<FormType>(0x1F);

// A light form, reduced to its first three bases; the model it is drawn with is the third.
class TESObjectLIGH_21b020 : public TESBoundAnimObject, public TESFullName, public TESModel
{
};

class BipedAnim_21b020 : public BipedAnim
{
public:
    // Puts a light form into the hand slot, or into the shield slot when a_useShieldSlot is set.
    void AttachTorch(TESForm* a_form, bool a_useShieldSlot);  // compared: 0x21b020
};
