// Source exposure: mixed (the pinned image, sibling source, community declarations).
// Origin: independently decoded target, anonymous sibling and public declarations.
// ReferenceEffectController::GetIsRootActor: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ReferenceEffectControllers.cpp:5
// ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dbfb0 ReferenceEffectController::GetIsRootActor
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
#include "ReferenceEffectController_5dbfb0.h"
bool ReferenceEffectController::GetIsRootActor() { TESObjectREFR* ref = GetTargetReference(); if (!ref) return false; TESObjectREFR* actor = ref->formType == FormType::ActorCharacter ? ref : nullptr; if (!actor) return false; return true; }
