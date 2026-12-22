// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAngularDashpotAction, hkpDashpotAction, hkpMotorAction, hkpMouseSpringAction, hkpReorientAction, hkpSpringAction, hkpConstraintChainInstanceAction, hkpAction: EXE_RTTI
// hkpWorld, hkpSimulationIsland, world, island, userData, name: CRASHLOGGER_PDB(59818@2026.10.24); members of hkpAction
// GetVtable, VtableOf, unk30, unk38, unk40, unk50, unk54, unk58, unk60, unk64, unk68, unk70, unk74, unk78, unk7C, unk7D, unk80, buffer, flag, a_flag: GUESS(low); only the class sizes matter to these functions
#pragma once

#include "hkbNode.h"

class hkpWorld;
class hkpSimulationIsland;

class hkpAction : public hkReferencedObject
{
public:
    // Keeps the loaded data; the name decides for itself what it has to fix up.
    hkpAction(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        name(a_flag)
    {}

    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    hkStringPtr          name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// The bodies an action works on are kept by the classes between hkpAction and the ones below;
// those bases are not modelled, so their words are declared on the classes themselves.
class hkpAngularDashpotAction : public hkpAction
{
public:
    hkpAngularDashpotAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float         unk40[4];  // 40
    float         unk50;  // 50
    float         unk54;  // 54
    std::uint64_t unk58;         // 58
};
static_assert(sizeof(hkpAngularDashpotAction) == 0x60, "hkpAngularDashpotAction size");

class hkpDashpotAction : public hkpAction
{
public:
    hkpDashpotAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float         unk40[2][4];  // 40
    float         unk60;  // 60
    float         unk64;  // 64
    float         unk68[4];  // 68
    std::uint64_t unk78;         // 78
};
static_assert(sizeof(hkpDashpotAction) == 0x80, "hkpDashpotAction size");

class hkpMotorAction : public hkpAction
{
public:
    hkpMotorAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;     // 38
    float         unk40[4];  // 40
    float         unk50;  // 50
    float         unk54;  // 54
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(hkpMotorAction) == 0x60, "hkpMotorAction size");

class hkpMouseSpringAction : public hkpAction
{
public:
    hkpMouseSpringAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;                // 38
    float         unk40[4];  // 40
    float         unk50[4];  // 50
    float         unk60[8];  // 60
    std::uint64_t unk80[2];  // 80
};
static_assert(sizeof(hkpMouseSpringAction) == 0x90, "hkpMouseSpringAction size");

class hkpReorientAction : public hkpAction
{
public:
    hkpReorientAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;            // 38
    float         unk40[4];  // 40
    float         unk50[4];  // 50
    float         unk60;  // 60
    float         unk64;  // 64
    std::uint64_t unk68;            // 68
};
static_assert(sizeof(hkpReorientAction) == 0x70, "hkpReorientAction size");

class hkpSpringAction : public hkpAction
{
public:
    hkpSpringAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float         unk40[4];  // 40
    float         unk50[4];  // 50
    float         unk60[4];  // 60
    float         unk70;  // 70
    float         unk74;  // 74
    float         unk78;  // 78
    bool          unk7C;  // 7C
    bool          unk7D;  // 7D
};
static_assert(sizeof(hkpSpringAction) == 0x80, "hkpSpringAction size");

class hkpConstraintChainInstanceAction : public hkpAction
{
public:
    hkpConstraintChainInstanceAction(hkFinishLoadedObjectFlag a_flag) : hkpAction(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk30;  // 30
};
static_assert(sizeof(hkpConstraintChainInstanceAction) == 0x38, "hkpConstraintChainInstanceAction size");
