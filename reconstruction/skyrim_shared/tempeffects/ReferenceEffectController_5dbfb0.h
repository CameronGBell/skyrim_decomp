// Source exposure: mixed (the pinned image, sibling source, community declarations, RTTI).
// Origin: independently decoded target, anonymous sibling and public declarations.
// ReferenceEffectController::GetIsRootActor: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ReferenceEffectControllers.cpp:5
// ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// FormType::ActorCharacter: from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

class ReferenceEffectController { public:
 virtual ~ReferenceEffectController();
 virtual void HandleEvent(const char*);
 virtual float GetElapsedTime();
 virtual float GetScale();
 virtual void SwitchAttachedRoot(void*, void*);
 virtual const void* GetSourcePosition();
 virtual bool GetUseSourcePosition();
 virtual bool GetNoInitialFlare();
 virtual bool GetEffectPersists();
 virtual bool GetGoryVisuals();
 virtual void RemoveHitEffect(void*);
 virtual TESObjectREFR* GetTargetReference();
 bool GetIsRootActor();
};
