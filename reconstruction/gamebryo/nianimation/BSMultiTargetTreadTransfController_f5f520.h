// Source exposure: mixed (community declarations; the listing of the pinned image).
// Code origin: names, bases, slot order and the NiTimeController layout adapted from CharmedBaryon/CommonLibSSE-NG (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiTargetTreadTransfController, BSMultiTargetTreadTransfController::TargetIsRequiredType: EXE_RTTI; the class owning the compared virtual, slot 2E overriding the community base slot
// NiTimeController, NiTimeController::~NiTimeController, NiTimeController::GetRTTI, NiTimeController::LoadBinary, NiTimeController::LinkObject, NiTimeController::RegisterStreamables, NiTimeController::SaveBinary, NiTimeController::IsEqual, NiTimeController::ProcessClone, NiTimeController::Start, NiTimeController::Stop, NiTimeController::Update, NiTimeController::SetTarget, NiTimeController::IsTransformController, NiTimeController::IsVertexController, NiTimeController::ComputeScaledTime, NiTimeController::OnPreDisplay, NiTimeController::IsStreamable, NiTimeController::TargetIsRequiredType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, NiRTTI::name, NiRTTI_NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI::parent: OBSERVED; the kind-of walk follows the parent type
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"
#include "declarations/NiObjectNET.h"
#include "NiTimeController_738270.h"

// Runtime type object for NiAVObject, defined elsewhere.
extern NiRTTI NiRTTI_NiAVObject;

// Only the compared virtual is modelled; the derived layout is not needed by it.
class BSMultiTargetTreadTransfController : public NiTimeController
{
public:
    bool TargetIsRequiredType() const override;  // 2E, compared: 0xf5f520
};
