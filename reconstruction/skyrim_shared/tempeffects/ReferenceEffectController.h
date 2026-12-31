// Source exposure: mixed (anonymous Fallout 4 sibling source, community declarations and the pinned image).
// Origin: independently decoded target, anonymous sibling and public declarations.
// ReferenceEffectController::GetAttachRoot: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ReferenceEffectControllers.cpp:8
// ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declaration adapted from include/RE/R/ReferenceEffectController.h.
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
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
 NiAVObject* GetAttachRoot();
};
