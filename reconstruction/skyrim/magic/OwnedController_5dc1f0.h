// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and slot names from the community and PDB headers labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffectController, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots this unit needs
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, TESObjectREFR::Get3D2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and slot order only, the signatures of unused slots are reduced
// OwnedController, OwnedController::GetAttachRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// OwnedController::unk28: GUESS(low); unk08 is a member of unknown meaning
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bsscript/Actor_6c5220.h"

class NiAVObject;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                 // 00
    virtual void HandleEvent();                           // 01
    virtual float GetElapsedTime();                       // 02
    virtual float GetScale();                             // 03
    virtual void SwitchAttachedRoot();                    // 04
    virtual void GetSourcePosition();                     // 05
    virtual bool GetUseSourcePosition();                  // 06
    virtual bool GetNoInitialFlare();                     // 07
    virtual bool GetEffectPersists();                     // 08
    virtual bool GetGoryVisuals();                        // 09
    virtual void RemoveHitEffect();                       // 0A
    virtual TESObjectREFR* GetTargetReference() const;    // 0B
    virtual void GetHitEffectArt();                       // 0C
    virtual void GetHitEffectShader();                    // 0D
    virtual bool GetManagerHandlesSaveLoad();             // 0E
    virtual NiAVObject* GetAttachRoot();                  // 0F
};

class OwnedController : public ReferenceEffectController
{
public:
    NiAVObject* GetAttachRoot() override;  // 0F; compared: 0x5dc1f0

    std::uint8_t unk08[0x20];  // 08
    NiAVObject* unk28;         // 28
};
static_assert(offsetof(OwnedController, unk28) == 0x28, "OwnedController::unk28 offset");
