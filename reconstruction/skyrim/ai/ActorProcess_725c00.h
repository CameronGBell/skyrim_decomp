// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: written from the pinned image listing; the product of a matrix and a point is in the included NiTransform_3508d0.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess; partial view
// ActorProcess::Function725c00, a_mount, a_x, a_y, a_z: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_6ac260.h, whose Actor::Dismount calls it
// MiddleHighProcessData, MiddleLowProcessData, TESRace, RACE_DATA, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess::middleLow, ActorProcess::middleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// actorMountPosition, data, mountOffset, dismountOffset, mountCameraOffset, pitchAngle, rollAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// offset, race, controller, rotation, unk*: GUESS(low)
// Actor, AIProcess, NiMatrix3, NiPoint3, NiRefObject, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiRefObject_435d30.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "../../skyrim_shared/actors/Actor_180a90.h"

struct MiddleLowProcessData;

// TESRace and RACE_DATA are declared again after the merged skyrim_shared/actors/Actor_6ac260.h: that header brings an Actor, whose heading function has no name there.
// The part of a race's data up to the offset of the camera.
struct RACE_DATA
{
    std::uint32_t unk00[32];          // 00
    NiPoint3      mountOffset;        // 80
    NiPoint3      dismountOffset;     // 8C
    NiPoint3      mountCameraOffset;  // 98
};
static_assert(sizeof(RACE_DATA) == 0xA4, "RACE_DATA size");

// The kind of creature an actor is.
class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 020
    RACE_DATA     data;       // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Moves a character through the physics world. Partial view: how far it leans. The merged view in skyrim_shared/refs/TESObjectREFR_2e1810.h comes with another Actor, one without a race.
class bhkCharacterController : public NiRefObject
{
public:
    std::uint32_t unk010[143];  // 010
    float         pitchAngle;   // 24C
    float         rollAngle;    // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");
static_assert(offsetof(bhkCharacterController, rollAngle) == 0x250, "bhkCharacterController::rollAngle offset");

// What the game keeps about an actor that is near. Partial view: the place for the mount.
struct MiddleHighProcessData
{
    std::uint64_t unk000[25];          // 000
    NiPoint3      actorMountPosition;  // 0C8
};
static_assert(offsetof(MiddleHighProcessData, actorMountPosition) == 0xC8, "MiddleHighProcessData::actorMountPosition offset");

// What runs an actor. Partial view: the data for the two middle distances. The merged view in ActorProcess_3ac6e0.h uses other handle classes than the actor here,
// and the AIProcess of the included Actor_180a90.h, the same class, does not name this data.
class ActorProcess
{
public:
    void Function725c00(Actor* a_mount, float a_x, float a_y, float a_z);  // compared: 0x725c00

    MiddleLowProcessData*  middleLow;   // 000
    MiddleHighProcessData* middleHigh;  // 008
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
