// Source exposure: mixed (community declarations; the listing of the pinned image).
// Code origin: names, bases, slot order and the NiTimeController layout adapted from CharmedBaryon/CommonLibSSE-NG (MIT)
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, NiTimeController::GetRTTI, NiTimeController::LoadBinary, NiTimeController::LinkObject, NiTimeController::RegisterStreamables, NiTimeController::SaveBinary, NiTimeController::IsEqual, NiTimeController::ProcessClone, NiTimeController::Start, NiTimeController::Stop, NiTimeController::Update, NiTimeController::SetTarget, NiTimeController::IsTransformController, NiTimeController::IsVertexController, NiTimeController::ComputeScaledTime, NiTimeController::OnPreDisplay, NiTimeController::IsStreamable, NiTimeController::TargetIsRequiredType, NiTimeController::flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, NiRTTI::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::unknown12, ::unknown34: GUESS(low); alignment padding, pad12 and pad34 in the community header
// NiRTTI::parent: OBSERVED; the kind-of walk follows the parent type
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

// Runtime type descriptor: a name and the parent type, which the kind-of walk follows.
class NiRTTI
{
public:
    const char* name;  // 00
    const NiRTTI* parent;  // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

class NiTimeController : public NiObject
{
public:
    ~NiTimeController() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    virtual void Start(float a_time);  // 25
    virtual void Stop();  // 26
    virtual void Update(float a_time) = 0;  // 27
    virtual void SetTarget(NiObjectNET* a_target);  // 28
    virtual bool IsTransformController() const;  // 29
    virtual bool IsVertexController() const;  // 2A
    virtual float ComputeScaledTime(float a_time);  // 2B
    virtual void OnPreDisplay();  // 2C
    virtual bool IsStreamable() const;  // 2D
    virtual bool TargetIsRequiredType() const = 0;  // 2E
    std::uint16_t flags;  // 10
    std::uint16_t unknown12;  // 12
    float frequency;  // 14
    float phase;  // 18
    float loKeyTime;  // 1C
    float hiKeyTime;  // 20
    float startTime;  // 24
    float lastTime;  // 28
    float weightedLastTime;  // 2C
    float scaledTime;  // 30
    std::uint32_t unknown34;  // 34
    NiObjectNET* target;  // 38
    NiTimeController* next;  // 40, NG: NiPointer<NiTimeController>
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");
