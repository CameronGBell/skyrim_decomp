// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, ActorValueOwner::SetActorValue, ActorValueOwner::GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Function420980: GUESS(low); no community declaration - signature read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

enum class ActorValue420980 : std::uint32_t
{
    kSpeedMult = 30
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(std::int32_t a_akValue);  // 01
    virtual float GetPermanentActorValue(ActorValue420980 a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue420980 a_akValue);  // 03
    virtual void SetBaseActorValue(ActorValue420980 a_akValue, float a_value);  // 04
    virtual void ModBaseActorValue(ActorValue420980 a_akValue, float a_value);  // 05
    virtual void ModActorValue(std::int32_t a_modifier, ActorValue420980 a_akValue, float a_value);  // 06
    virtual void SetActorValue(ActorValue420980 a_akValue);  // 07
    virtual bool GetIsPlayerOwner() const;  // 08
    float Function420980(float a_carried, void* a_unused, bool a_running);  // compared: 0x420980
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

extern float fMaxCarryWeight420980;      // rva: 0x20aa400
extern float fCarriedWeightOffset420980;  // rva: 0x20aa3e8
extern float fEncumbranceFactor420980;    // rva: 0x20aa418
extern float fBaseMoveSpeed420980;       // rva: 0x20aa4a8
extern float fRunningSpeedMult420980;    // rva: 0x20aa4c0
