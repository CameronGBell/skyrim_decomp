// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, declarations following CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValueOwner::Get_bow_power, ActorValueOwner::Get_weapon_speed: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue, ActorValue, kWeaponSpeedMult, kLeftWeaponSpeedMultiply: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fArrowBowMinTime, fBowDrawTime, fArrowMinPower: EXE_RTTI; setting names as the image's setting table spells them
// ActorValueOwner::~ActorValueOwner, Interpolate, GetFullDrawTime, a_drawTime, a_speedMult, a_weapon, a_leftHand: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectWEAP;

enum class ActorValue : std::uint32_t
{
    kWeaponSpeedMult = 85,
    kLeftWeaponSpeedMultiply = 132
};

extern float fArrowBowMinTime;
extern float fBowDrawTime;
extern float fArrowMinPower;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                        // 00
    virtual float GetActorValue(ActorValue a_value);   // 01

    // Attack speed of the weapon in the given hand, after the owner's speed multiplier.
    float Get_weapon_speed(TESObjectWEAP* a_weapon, bool a_leftHand);  // compared: 0x41ef20

    // Static: the code reads no object, only the two floats.
    static float Get_bow_power(float a_drawTime, float a_speedMult);  // compared: 0x41faf0
};
