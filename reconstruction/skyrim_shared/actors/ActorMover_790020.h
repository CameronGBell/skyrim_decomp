// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorMover, ActorMover::actor, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingRequest, BSPathingRequest::operator new, BSPathingLocation, BSPathingGoal, BSPathingStart, PathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover::Function790020, ActorMover::Function790180, ActorMover::Function78fca0, Actor, Actor::Function792650, Manager31df208, Manager31df208::Function4d75a0, g_manager31df208, TESObjectREFR, TESObjectREFR::GetWorldSpace_140299750, TESObjectREFR::field50, TESObjectREFR::location54, TESObjectREFR::cell60, Function792650, references, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_request, a_location, a_ref: GUESS(low); names invented or inferred from layouts
// PathingRequest::PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::~BSPathingLocation: GUESS(low); callee at 0x11b6ab0
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/MemoryManager.h"

struct NiPoint3_790020
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3_790020) == 0x0C, "NiPoint3_790020 size");

struct BSPathingLocation
{
    NiPoint3_790020 location;
    std::uint32_t unk0C;
    void* navMeshInfo;
    void* navMeshInfoArray;
    void* pathingCell;
    std::uint16_t triangle;
    std::uint8_t flags;
    std::uint8_t clientData;
    std::uint32_t unk2C;
    ~BSPathingLocation();
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;
    float tangent;
    std::uint32_t unk34;
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSPathingGoal
{
    NiPoint3_790020 targetPoint;
    float targetAngleTolerance;
    BSPathingLocation location;
    float zDelta;
    float goalRadius;
    float normalizeSpeedAtGoal;
    std::uint8_t unk4C[4];
};
static_assert(offsetof(BSPathingGoal, targetAngleTolerance) == 0x0C, "BSPathingGoal::targetAngleTolerance offset");
static_assert(offsetof(BSPathingGoal, location) == 0x10, "BSPathingGoal::location offset");
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();
    virtual ~BSPathingRequest();
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unknown0C[4];
    BSPathingStart start;
    BSPathingGoal goal;
    std::uint64_t unknown98[13];
};
static_assert(offsetof(BSIntrusiveRefCounted, _refCount) == 0x00, "BSIntrusiveRefCounted::_refCount offset");
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class Actor
{
public:
    void Function792650(BSTSmartPointer<PathingRequest>& a_request, BSPathingLocation* a_location, float a_arg3, void* a_arg4);
};

class TESWorldSpace;
class TESObjectCELL;

class TESObjectREFR_790180
{
public:
    TESWorldSpace* GetWorldSpace_140299750() const;

    std::uint8_t unknown00[0x50];
    float field50;
    NiPoint3_790020 location54;
    TESObjectCELL* cell60;
};
static_assert(offsetof(TESObjectREFR_790180, field50) == 0x50, "TESObjectREFR_790180::field50 offset");
static_assert(offsetof(TESObjectREFR_790180, location54) == 0x54, "TESObjectREFR_790180::location54 offset");
static_assert(offsetof(TESObjectREFR_790180, cell60) == 0x60, "TESObjectREFR_790180::cell60 offset");

class Manager31df208
{
public:
    BSPathingLocation Function4d75a0(void* a_arg1, void* a_arg2, void* a_arg3);
    BSPathingLocation Function4d75a0(const NiPoint3_790020& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);
};
extern Manager31df208* g_manager31df208;

class ActorMover
{
public:
    virtual ~ActorMover();

    bool Function790020(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, float a_arg5, float a_arg6, void* a_arg7);
    bool Function790180(TESObjectREFR_790180* a_ref, float a_arg2, float a_arg3, void* a_arg4);
    bool Function78fca0(void* a_request);

    Actor* actor;
};
static_assert(offsetof(ActorMover, actor) == 0x08, "ActorMover::actor offset");
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
