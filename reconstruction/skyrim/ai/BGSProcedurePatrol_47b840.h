// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:229 (declares InitExecState)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406edb40.cpp:192 (PatrolActorPackageData, names only)
// BGSProcedurePatrol, BGSProcedurePatrol::ProcessStaticPath, PatrolActorPackageData, PatrolActorPackageData::kPatrolPoints, PatrolActorPackageData::QHasPatrolPoints, BuildPathingLocationArrayFromRefs, BSPathing::MakeSimplePathFromPoints, Pathing, BSPathing, InSameSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedurePatrolExecState: GUESS(low); names as in the merged patrol units
// patrolData, pathRequest: GUESS(low); names and values as in the merged patrol units
// Pathing::MakePathingLocation, g_pathing31df208, g_pathing31ec8d8: GUESS(low); names as in the merged units for these addresses, else after the address
// Function47c5d0: GUESS(low); named after the address here
// BGSProcedurePatrol::RestartPatrol, AppendLocation, pPoints, apActor, arContext, arState, arPoints, arPath, arRequest, arFunctor, apA, apB, a_points, a_location, unk<offset>, Slot<number>: GUESS(low); names chosen here
// ParameterArray, BGSPackageDataBool, BGSProcessContext, IProcedureTreeExecState: from skyrim/ai/BGSProcedureSay_482fb0.h, labelled there
// TESObjectREFR, Actor, TESObjectCELL, ActorMover: from skyrim_shared/refs/TESObjectREFR_2e0660.h, labelled there
// BSPathingSolution, BSPathingRequest, Function_467bc0, Function_467bc0::Function467bc0, ptr, a_ptr, a_other: GUESS(low); names as in the merged units for these addresses, else chosen here
// BSScrapArray, BSTArray, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h, labelled there
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell, BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/pathfinding/BSPathingNode.h
// BGSProcedurePatrol::InitExecState, PatrolStage, eState, kInit, kStartTravel, kTraveling, kAtReference, ActorMover::SetStaticPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IProcedureTreeExecState::bDone (BGSProcedurePatrolExecState::bDone here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshInfo: GUESS(low); the class is only named here, as the type of navMeshInfo
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim/ai/BGSProcedureSay_482fb0.h"

class BSNavmeshInfo;
class BSPathingCell;

// A place that a path can run to or from.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_other);  // external: 0x11b6600
    ~BSPathingLocation();                                 // external: 0x11b6ab0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A found path.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // external: 0x11d7300

    std::uint8_t unk04[0xAC];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// What an actor asks a path to be.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// A counted pointer to a path request, as the run state keeps it.
class Function_467bc0
{
public:
    Function_467bc0& Function467bc0(BSPathingRequest* a_ptr);  // external: 0x467bc0

    BSPathingRequest* ptr;  // 00
};

// Makes the places of the world that paths run between.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // external: 0x4d71a0
};

// Builds paths.
class BSPathing
{
public:
    // external: 0x11be0f0
    bool MakeSimplePathFromPoints(const BSScrapArray<BSPathingLocation>& arPoints, BSTSmartPointer<BSPathingSolution>& arPath) const;
};

extern Pathing*   g_pathing31df208;  // external: 0x31df208
extern BSPathing* g_pathing31ec8d8;  // external: 0x31ec8d8

// What moves an actor along.
class ActorMover
{
public:
    // external: 0x790310
    bool SetStaticPath(const BSTSmartPointer<BSPathingSolution>& arPath, BSTSmartPointer<BSPathingRequest>& arRequest);
};

// Adds the place of each reference that it is handed to a list of places.
struct BuildPathingLocationArrayFromRefs
{
    BSScrapArray<BSPathingLocation>* pPoints;  // 00
};

// How far a patrol has got.
enum PatrolStage : std::int32_t
{
    kInit = 0,
    kStartTravel = 1,
    kTraveling = 2,
    kAtReference = 3
};

// Hands each of the points to the functor.
void Function47c5d0(BSTArray<BSPointerHandle<TESObjectREFR>>& arPoints, BuildPathingLocationArrayFromRefs& arFunctor);  // external: 0x47c5d0

// What a patrolling actor remembers of its patrol.
class PatrolActorPackageData
{
public:
    bool QHasPatrolPoints() const;  // external: 0x7bc510

    virtual ~PatrolActorPackageData();                        // 00
    PatrolStage                               eState;         // 08
    std::uint8_t                              unk0C[0xC];     // 0C
    BSTArray<BSPointerHandle<TESObjectREFR>>  kPatrolPoints;  // 18
};

class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    float                   unk08;        // 08
    PatrolActorPackageData* patrolData;   // 10
    std::uint8_t            unk18[0x30];  // 18
    Function_467bc0         pathRequest;  // 48
    std::uint8_t            unk50;        // 50
    bool                    bDone;        // 51
};
static_assert(offsetof(BGSProcedurePatrolExecState, pathRequest) == 0x48, "BGSProcedurePatrolExecState::pathRequest offset");
static_assert(offsetof(BGSProcedurePatrolExecState, bDone) == 0x51, "BGSProcedurePatrolExecState::bDone offset");

// The procedure that has an actor walk its patrol points.
class BGSProcedurePatrol
{
public:
    virtual ~BGSProcedurePatrol();                                   // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void InitExecState(BGSProcessContext& arContext) const;  // 09

    void ProcessStaticPath(BGSProcessContext& arContext) const;

    ParameterArray parameters;  // 08

private:
    bool RestartPatrol(BGSProcessContext& arContext, BGSProcedurePatrolExecState& arState) const;
};
