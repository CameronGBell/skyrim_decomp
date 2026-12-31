// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorValueOwner::GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActorValueOwner::Unk_01 to Unk_07
// g_playerCurveBase, g_playerCurveExponent, g_playerCurveScale, g_npcCurveBase, g_npcCurveExponent, g_npcCurveScale: GUESS(low); the six float globals the body reads from .data, named by their role in the curve.
// Function421dc0, a_owner, a2, a3: GUESS(low); the PDB name is decompiler-form and the behaviour is a curve factor, not an identified engine method.
#pragma once

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual bool GetIsPlayerOwner() const;  // 0x08 (0x40)

    // t = max(a3, 0); factor = (1 - pow(base * t, exponent)) * (scale * a2), with the
    // base/exponent/scale triple chosen by GetIsPlayerOwner(); without an owner the non-player one is used.
    static float Function421dc0(const ActorValueOwner* a_owner, float a2, int a3);  // compared: 0x421dc0
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

// Curve constants, one triple per owner kind (player / non-player).
extern float g_playerCurveBase;      // 0.005
extern float g_playerCurveExponent;  // 0.5
extern float g_playerCurveScale;     // 1.0
extern float g_npcCurveBase;         // 0.005
extern float g_npcCurveExponent;     // 0.5
extern float g_npcCurveScale;        // 1.0
