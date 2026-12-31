// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fd8a0 ThirdPersonState::UpdateActorFadeNode_14084F700
// Adapted bodies: none
// ThirdPersonState::UpdateActorFadeNode_14084F700: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::AsNode, NiAVObject::GetObjectByName, NiNode, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringTable1544f0, StringTable1544f0::name1E8, StringTable1544f0::name290, Function1544f0, thirdPersonCameraObj, thirdPersonFOVControl: GUESS(low); offsets read from the listing and the CrashLogger layout
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Slot01(); virtual void Slot02();
    virtual NiNode* AsNode();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29();
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);
};

class NiNode : public NiAVObject
{
};

// String table returned by the singleton getter at 0x1544f0; only the two names the body
// reads are represented.
struct StringTable1544f0
{
    std::uint8_t unknown000[0x1E8];
    BSFixedString name1E8;          // 1E8
    std::uint8_t unknown1F0[0xA0];
    BSFixedString name290;          // 290
};
static_assert(offsetof(StringTable1544f0, name1E8) == 0x1E8, "name1E8 offset");
static_assert(offsetof(StringTable1544f0, name290) == 0x290, "name290 offset");

StringTable1544f0* Function1544f0();

class ThirdPersonState
{
public:
    void UpdateActorFadeNode_14084F700(NiAVObject* a_object);

    std::uint8_t unknown00[0x30];
    NiAVObject* thirdPersonCameraObj;  // 30
    NiNode* thirdPersonFOVControl;     // 38
    std::uint8_t unknown40[0xE8 - 0x40];
};
static_assert(offsetof(ThirdPersonState, thirdPersonCameraObj) == 0x30, "camera object offset");
static_assert(offsetof(ThirdPersonState, thirdPersonFOVControl) == 0x38, "fov control offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
