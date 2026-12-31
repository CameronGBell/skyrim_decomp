// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// kLightFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType::Light there
// PlayerCharacter::Function7416b0, HideShieldOrLight, a_biped, a_slot, object, item, slot, biped: GUESS(low)
// Actor, Character, WEAPON_STATE: from Actor_785fe0.h; BipedAnim, BIPOBJECT: from BipedAnim_739a40.h; NiAVObject: from gamebryo/nimain/NiAVObject_6a30c0.h; labelled there
#pragma once

#include "Actor_785fe0.h"
#include "BipedAnim_739a40.h"

// The form type of a light, such as a torch.
constexpr FormType kLightFormType = static_cast<FormType>(0x1F);

// Partial view: the player.
class PlayerCharacter : public Character
{
public:
    // Hides what the shield hand holds in both views, once the weapon is drawn.
    void Function7416b0();  // compared: 0x7416b0
};
