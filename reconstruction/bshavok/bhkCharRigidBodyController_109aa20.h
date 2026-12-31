// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, bhkRigidBody, bhkCharRigidBodyController: EXE_RTTI STANDIN; only what these functions need is declared
// bhkRigidBody::MoveToWorld, bhkRigidBody::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkColor: GUESS(low) STANDIN; only what these functions need is declared
// RgbFromFloats, SetBodyColor, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk370, Reset, GetWorld, SetWorld, unk008, character, unk358, body, unk368, unk370: GUESS(low); offsets and sizes are from the listing
// Bases left out: bhkRigidBody (bhkEntity); bhkCharRigidBodyController (bhkCharacterController, hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCharacterRigidBody_109aa20.h"

class hkColor
{
public:
    static std::uint32_t RgbFromFloats(float a_red, float a_green, float a_blue, float a_alpha);  // callee at 0xaa5420
};

void SetBodyColor(hkpRigidBody* a_body, std::uint32_t a_color);  // callee at 0x10824a0

class bhkWorld;

class bhkRigidBody
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void MoveToWorld(bhkWorld* a_world);
    virtual void RemoveFromCurrentWorld();
};

class Unk370
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Reset();
};

class bhkCharRigidBodyController
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual bhkWorld* GetWorld() const;
    void SetWorld(bhkWorld* a_world);

    std::uint8_t           unk008[0x348];  // 008
    hkpCharacterRigidBody* character;      // 350
    void*                  unk358;         // 358
    bhkRigidBody*          body;           // 360
    void*                  unk368;         // 368
    Unk370                 unk370;         // 370
};
