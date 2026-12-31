// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FixedStrings, FixedStrings::camera1st, FixedStrings::cameraControl, NiAVObject::GetObjectByName, NiObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiNode, NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FirstPersonState, FirstPersonState::FirstPersonSkeleton_140847CA0, FirstPersonState::firstPersonCameraObj, FirstPersonState::firstPersonFOVControl: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStrings::Instance1544f0, FixedStrings::unk00, FixedStrings::unk1F0, NiAVObject::unk00, NiAVObject::rotate, NiMatrix3::entry, gIdentityMatrix, FirstPersonState::unk00, FirstPersonState::unk68: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

struct NiMatrix3
{
    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// guess: the identity rotation read from the data section.
extern const NiMatrix3 gIdentityMatrix;

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual NiNode* AsNode();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    std::uint8_t unk08[0x40];
    NiMatrix3 rotate;  // 48
};
static_assert(offsetof(NiAVObject, rotate) == 0x48, "rotate offset");

class NiNode : public NiAVObject
{
};

class FixedStrings
{
public:
    // guess: returns the shared table of node names, created on first use; declared only, compared: 0x1544f0
    static FixedStrings* Instance1544f0();

    std::uint8_t unk00[0x1E0];
    BSFixedString camera1st;  // 1E0
    std::uint8_t unk1E8[0xA8];
    BSFixedString cameraControl;  // 290
};
static_assert(offsetof(FixedStrings, camera1st) == 0x1E0, "camera1st offset");
static_assert(offsetof(FixedStrings, cameraControl) == 0x290, "cameraControl offset");

class FirstPersonState
{
public:
    void FirstPersonSkeleton_140847CA0(NiNode* a_root);  // compared: 0x8f5370

    std::uint8_t unk00[0x58];
    NiAVObject* firstPersonCameraObj;  // 58
    NiNode* firstPersonFOVControl;  // 60
    std::uint8_t unk68[0x28];
};
static_assert(offsetof(FirstPersonState, firstPersonCameraObj) == 0x58, "firstPersonCameraObj offset");
static_assert(offsetof(FirstPersonState, firstPersonFOVControl) == 0x60, "firstPersonFOVControl offset");
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
