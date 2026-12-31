// Source exposure: mixed (community headers; compared functions from the pinned image, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::GetAllowNo3D, ActiveEffectReferenceEffectController::effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>


// MagicTarget, MagicTarget::GetTargetStatsObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unk01();
    virtual TESObjectREFR* GetTargetStatsObject();
};

// ActiveEffect, ActiveEffect::target: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offset 0x50
class ActiveEffect
{
public:
    virtual void unk00();
    std::uint8_t pad08[0x50 - 0x08];
    MagicTarget* target;
};

class ActiveEffectReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController();
    bool GetAllowNo3D();  // compared: 0x5dcaf0

    ActiveEffect* effect;
};
