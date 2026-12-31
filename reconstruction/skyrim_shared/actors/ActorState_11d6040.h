// Source exposure: mixed (community declarations and matrix product body; F4 sibling and 2013 map names; the image's run-time type information; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp)
// ActorState: EXE_RTTI
// ActorState::~ActorState, ActorState::Slot01, ActorState::Slot02, ActorState::Slot03, ActorState::GetFirstAngles, ActorState::Slot05, ActorState::Slot06, ActorState::GetSecondAngles, ActorState::Function11d6040: GUESS(low); the slot order is that of the merged unit of 0x11d5f80
// NiMatrix3, entry, NiMatrix3::operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiMatrix3::FromEulerAnglesZXY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3::ToEulerAnglesZXY: SYMBOLS(tesv-2013-map)
// g_zeroPoint331c458, a_angles: GUESS(low)
// a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiMatrix3
{
public:
    void FromEulerAnglesZXY(float a_z, float a_x, float a_y);         // 0xedf900
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // 0xedf800

    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        result.entry[1][0] = entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        result.entry[2][0] = entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        result.entry[0][1] = entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        result.entry[1][1] = entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        result.entry[2][1] = entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        result.entry[0][2] = entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        result.entry[1][2] = entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        result.entry[2][2] = entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return result;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class ActorState
{
public:
    virtual ~ActorState();                            // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void GetFirstAngles(NiPoint3& a_angles);  // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void GetSecondAngles(NiPoint3& a_angles);  // 07

    void Function11d6040(NiPoint3& a_angles);  // compared: 0x11d6040
};
