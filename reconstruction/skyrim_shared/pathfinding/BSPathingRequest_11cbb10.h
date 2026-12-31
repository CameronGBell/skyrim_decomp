// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; sibling names, some through solved units; the pinned image listing; the sources of the included headers).
// Code origin: declarations follow the community headers, the CrashLogger layouts and the solved unit BSPathingLocation.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSTSmartPointer<BSPathingAvoidNodeArray>::operator= follows the general one in bscore/BSTSmartPointer_739a40.h, with the comparison the other way round
// BSPathingRequest: EXE_RTTI
// GetType, Write, Read, CheckValid, PrintDebugText, a_stream, a_debugText: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingStreamRead, BSPathingStreamWrite, IDebugText: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared only
// BSPathingRequest::CopyTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the solved unit bsscript/Actor_6b6a90.h, which also has the pointer parameter
// a_dest: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); a reference there
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingStart, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRestrictions, avoidNodeArray, BSPathingActorAttributes, radius, height, lockData, data, MovementActorAvoidanceParameters, start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSNavmeshInfo, BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingCell, BSPathingLockData, IMovementParameters: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, a counted class with a virtual destructor
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its two bases as in the solved unit skyrim/ai/combat/CombatPath_8d9320.h
// BSTSmartPointer<BSPathingAvoidNodeArray>, _ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a separate form of the pointer because its release is called with the pointer itself as well
// areaCenter, areaRadius: GUESS(low); as in the solved unit BSPathingLocation.h
// MovementActorAvoidanceParameters::CopyTo, actors, MovementActorAvoidanceParameters::flags, a_object, old, unk*: GUESS(low); the callee copies the array and the flags to its argument
// Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

class BSNavmeshInfo;
class BSPathingAvoidNode;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class IDebugText;

// The part of the world a location belongs to.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// What a path needs to know about locked doors.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

// How a mover moves.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();  // 00
};

// The places a path keeps away from. Several requests can share them.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Shares an array of places to avoid; giving a share back is a function of its own.
template <>
class BSTSmartPointer<BSPathingAvoidNodeArray>
{
public:
    // Takes a share of the other pointer's array, then gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            BSPathingAvoidNodeArray* const old = _ptr;
            _ptr = BSTSmartPointerIntrusiveRefCount<BSPathingAvoidNodeArray>::Acquire(a_rhs._ptr);
            Release(old);
        }
        return *this;
    }

    void Release(BSPathingAvoidNodeArray* a_object);  // callee at 0x4ee980

    BSPathingAvoidNodeArray* _ptr;  // 00
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end.
struct BSPathingGoal
{
    // Copies the goal except for the angle tolerance, which stays as it was.
    BSPathingGoal& operator=(const BSPathingGoal& a_rhs)
    {
        location = a_rhs.location;
        zDelta = a_rhs.zDelta;
        goalRadius = a_rhs.goalRadius;
        targetPoint = a_rhs.targetPoint;
        normalizeSpeedAtGoal = a_rhs.normalizeSpeedAtGoal;
        return *this;
    }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path has to keep away from and the area it has to stay in.
struct BSPathingRestrictions
{
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 00
    NiPoint3                                 areaCenter;      // 08
    float                                    areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// How the search weighs its choices.
struct BSPathingSearchParameters
{
    // Copies member by member.
    BSPathingSearchParameters& operator=(const BSPathingSearchParameters& a_rhs)
    {
        preferredCostFactor = a_rhs.preferredCostFactor;
        tangentSmoothingFactor = a_rhs.tangentSmoothingFactor;
        retryCount = a_rhs.retryCount;
        flags = a_rhs.flags;
        return *this;
    }

    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and a word of flags.
struct BSPathingActorAttributes
{
    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// The actors that a path keeps clear of.
struct MovementActorAvoidanceParameters
{
    // Copies the actors and the flags to another set.
    void CopyTo(MovementActorAvoidanceParameters& a_dest) const;  // callee at 0x1245210

    std::uint64_t actors[3];  // 00; a small array with inline room for one actor, only passed on here
    std::uint32_t flags;      // 18
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path search is asked for.
// RULE-EXCEPTION: R1, the class of BSPathingLocation.h copies to a reference and keeps the places to avoid as a plain pointer; the compared function tests its argument and counts them.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();                           // 00
    virtual std::uint32_t GetType();                       // 01
    virtual void CopyTo(BSPathingRequest* a_dest);         // 02, compared: 0x11cbb10
    virtual void Write(BSPathingStreamWrite* a_stream);    // 03
    virtual void Read(BSPathingStreamRead* a_stream);      // 04
    virtual void CheckValid();                             // 05
    virtual void PrintDebugText(IDebugText* a_debugText);  // 06

    BSPathingStart                       start;                             // 10
    BSPathingGoal                        goal;                              // 48
    BSPathingRestrictions                restrictions;                      // 98
    BSPathingSearchParameters            searchParameters;                  // B0
    BSPathingActorAttributes             actorAttributes;                   // C0
    MovementActorAvoidanceParameters     movementActorAvoidanceParameters;  // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;                 // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");
