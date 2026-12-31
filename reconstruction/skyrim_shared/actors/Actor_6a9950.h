// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, by way of the merged unit skyrim/ai/AIProcess_6ed650.h; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the request classes and the calls on them are declared as in the merged unit skyrim/ai/AIProcess_6ed650.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementParameters: EXE_RTTI; its slots were read from its virtual table in the image
// Actor::PathToReference: CRASHLOGGER_PDB(59818@2026.10.24); after papyrus::Actor::PathToReference, the script function that is its only direct caller
// Actor, SetPathfindingGoal, BuildRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, TESObjectCELL, TESWorldSpace, BSPathingAvoidNodeArray, pParentCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetParentCell, Actor::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESRace, TESRace::data, RACE_DATA, accelerate, decelerate, angleAccelerate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, PathingRequest, IMovementParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// Location, Angle: GUESS(low); as in the merged unit skyrim/ai/AIProcess_6ed650.h
// PathEventManager, g_pathEventManager: GUESS(low); as in the merged unit bsscript/PathingCallbackMgr_9c1cd0.h
// PathEventManager::RegisterRequest, kInvalidRequestID, kActorGoalRadius: GUESS(low); the manager numbers the request and returns the number, or -1 for no request
// GetSpeed, GetAccelerationTime, GetDecelerationTime, GetRotationAccelerationTime, GetRotationSpeed: GUESS(low); each returns the member of the same name
// speed, accelerationTime, decelerationTime, rotationSpeed, rotationAccelerationTime: GUESS(low); after the values the function stores in them
// GetAccelerationTime, GetDecelerationTime and GetRotationAccelerationTime of Actor: GUESS(low); names chosen here
// apReference, afWalkRunPercent, aspRequest, aGoalLocation, apCell, apWorldSpace, afTargetRadius, apAvoidNodes, apRequest, auiSize, af<name>: GUESS(low)
// Slot<number>, unk<offset>: GUESS(low); slots and members that the compared code does not use
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h; MemoryManager: from bscore/MemoryManager.h; NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h; all labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operatornew (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// TESForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling declares the same class
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class BSPathingAvoidNodeArray;
class TESObjectCELL;
class TESWorldSpace;

// How fast a mover goes along its path and how quickly it gets there.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    // Parameters come from the game heap.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    // Nobody holds new parameters yet.
    IMovementParameters() { _refCount = 0; }

    virtual ~IMovementParameters();                         // 00
    virtual float GetSpeed() const = 0;                     // 01
    virtual float GetAccelerationTime() const = 0;          // 02
    virtual float GetDecelerationTime() const = 0;          // 03
    virtual float GetRotationAccelerationTime() const = 0;  // 04
    virtual float GetRotationSpeed() const = 0;             // 05
    virtual void  Slot06() = 0;                             // 06
    virtual void  Slot07() = 0;                             // 07
    virtual void  Slot08() = 0;                             // 08
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

// Parameters that are stored as plain numbers.
class MovementParameters : public IMovementParameters
{
public:
    MovementParameters(float afSpeed, float afAccelerationTime, float afDecelerationTime, float afRotationSpeed, float afRotationAccelerationTime) :
        speed(afSpeed), accelerationTime(afAccelerationTime), decelerationTime(afDecelerationTime), rotationSpeed(afRotationSpeed), rotationAccelerationTime(afRotationAccelerationTime)
    {
    }

    ~MovementParameters() override;                      // 00; 0x4726d0
    float GetSpeed() const override;                     // 01; 0x472990
    float GetAccelerationTime() const override;          // 02; 0x4728d0
    float GetDecelerationTime() const override;          // 03; 0x472970
    float GetRotationAccelerationTime() const override;  // 04; 0x4728e0
    float GetRotationSpeed() const override;             // 05; 0x472980
    void  Slot06() override;                             // 06; 0x4729e0
    void  Slot07() override;                             // 07; 0x472be0
    void  Slot08() override;                             // 08; 0x472b80

    float speed;                     // 10
    float accelerationTime;          // 14
    float decelerationTime;          // 18
    float rotationSpeed;             // 1C
    float rotationAccelerationTime;  // 20
};
static_assert(offsetof(MovementParameters, speed) == 0x10, "MovementParameters::speed offset");
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    // Requests come from the game heap.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    virtual ~BSPathingRequest();  // 00

    std::uint64_t unk10[29];                                 // 10; the start, the goal and the limits of the search
    BSTSmartPointer<IMovementParameters> defaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
    ~PathingRequest() override;
};

// Tells listeners how the paths they wait for turn out.
class PathEventManager
{
public:
    // The number that stands for no request.
    static constexpr std::uint32_t kInvalidRequestID = 0xFFFFFFFF;

    // Starts to watch a request and gives the number that its events carry.
    std::uint32_t RegisterRequest(BSPathingRequest* apRequest);  // callee at 0x1211840
};

extern PathEventManager* g_pathEventManager;  // data at 0x32309f0

// The numbers that all members of a race share.
struct RACE_DATA
{
    std::uint32_t unk00[14];  // 00
    float accelerate;         // 38
    float decelerate;         // 3C
    std::uint32_t unk40[13];  // 40
    float angleAccelerate;    // 74
};
static_assert(offsetof(RACE_DATA, accelerate) == 0x38, "RACE_DATA::accelerate offset");
static_assert(offsetof(RACE_DATA, angleAccelerate) == 0x74, "RACE_DATA::angleAccelerate offset");

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The people or the kind of creature an actor belongs to.
class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 20
    RACE_DATA data;           // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00

    // The cell this reference stands in.
    TESObjectCELL* GetParentCell() const { return pParentCell; }

    std::uint64_t unk30[3];      // 30
    NiPoint3 Angle;              // 48
    NiPoint3 Location;           // 54
    TESObjectCELL* pParentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, Location) == 0x54, "TESObjectREFR::Location offset");
static_assert(offsetof(TESObjectREFR, pParentCell) == 0x60, "TESObjectREFR::pParentCell offset");

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    // Leaves the radius of the goal to the actor.
    static constexpr float kActorGoalRadius = -1.0f;

    // Sends the actor to a reference and gives the number that the events of the path carry.
    std::uint32_t PathToReference(TESObjectREFR* apReference, float afWalkRunPercent);  // compared: 0x6a9950

    // Starts to look for the path of a request.
    bool SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& aspRequest);  // callee at 0x6a56b0
    // Fills in a request for a path to a point.
    void BuildRequest(const BSTSmartPointer<BSPathingRequest>& aspRequest, const NiPoint3& aGoalLocation, TESObjectCELL* apCell, TESWorldSpace* apWorldSpace,
        float afTargetRadius, BSPathingAvoidNodeArray* apAvoidNodes);  // callee at 0x6a6330

    float GetAccelerationTime() const;
    float GetDecelerationTime() const;
    float GetRotationAccelerationTime() const;

    std::uint64_t unk68[50];  // 68
    TESRace* race;            // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
