// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layout; the pinned image listing; through CombatPathT_8ea590.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the class names, template arguments and base offsets are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathingRequestGeneric, CombatPathDestinationNone: labelled in skyrim/ai/combat/CombatPathT_8ea590.h
// AITimer: labelled in skyrim/ai/combat/CombatProjectileAimController_80c230.h
// CombatPath_88bda0, CombatPathT_88bda0, CombatPathRequest_88bda0, CombatPathRequestGeneric_88bda0: EXE_RTTI STANDIN; the image's names with the address added
// BSTSmartPointer_88bda0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only, the members here are written from the listing
// CombatPath_88bda0::STATE, kUnk6, actorhandle, state, last_state, speed, PathRetryTimer, timer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath_88bda0::LoadGame, CombatPathT_88bda0::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the slot in CombatObject
// CombatPathRequest_88bda0::LoadGame, CombatPathRequestGeneric_88bda0::LoadGame, CombatPathingGoalPolicyRetreat::LoadGame, CombatPathingSearchPolicyStandard::LoadGame: GUESS(low)
// CombatPath_88bda0::Function8d8fd0, BSTSmartPointer_88bda0::ptr, pathingRequest, goalPolicy, searchPolicy, record, location, radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim/ai/combat/CombatPathT_8ea590.h"
#include "../../skyrim/ai/combat/CombatProjectileAimController_80c230.h"
#include "FreeFunction_8e45b0.h"

// The path base that the merged CombatPath headers declare without its state or its load slot.
class CombatPath_88bda0 : public CombatObject
{
public:
    enum class STATE : std::uint32_t
    {
        kUnk6 = 6
    };

    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // callee at 0x8d9df0
    void Function8d8fd0();                                // callee at 0x8d8fd0

    std::uint32_t actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(offsetof(CombatPath_88bda0, state) == 0x14, "CombatPath state offset");
static_assert(sizeof(CombatPath_88bda0) == 0x38, "CombatPath size from the PDB");

// Holds one reference to a counted object. The merged BSTSmartPointer in CombatPathT_8ea590.h cannot be made from
// a plain pointer or be assigned.
template <class T>
class BSTSmartPointer_88bda0
{
public:
    explicit BSTSmartPointer_88bda0(T* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&a_ptr->refCount);
        }
    }

    ~BSTSmartPointer_88bda0()
    {
        T* const held = ptr;
        // the count is shared between threads; the last owner deletes the object
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    BSTSmartPointer_88bda0& operator=(const BSTSmartPointer_88bda0& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* const incoming = a_rhs.ptr;
            T* const old = ptr;
            if (incoming) {
                // the count is shared between threads
                _InterlockedIncrement(&incoming->refCount);
            }
            ptr = incoming;
            // the count is shared between threads; the last owner deletes the object
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The request half of a combat path: it holds the pathing request. The merged CombatPathRequest has no LoadGame.
template <class T>
class CombatPathRequest_88bda0
{
public:
    // Reads the pathing request from the save through a pathing stream.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        Loader_8e45b0 stream(a_buffer);
        SmartPtr_8e45b0 loaded;
        stream.LoadObject(&loaded);
        // The merged stream header has its own placeholder for the counted object.
        pathingRequest = BSTSmartPointer_88bda0<T>(reinterpret_cast<T*>(loaded.ptr));
    }

    BSTSmartPointer_88bda0<T> pathingRequest;  // 00
};

// A request half whose goal and search are given by two policies that are saved with it. The merged
// CombatPathRequestGeneric declares neither the policies nor LoadGame.
template <class GOAL, class SEARCH>
class CombatPathRequestGeneric_88bda0 : public CombatPathRequest_88bda0<CombatPathingRequestGeneric<GOAL, SEARCH>>
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        CombatPathRequest_88bda0<CombatPathingRequestGeneric<GOAL, SEARCH>>::LoadGame(a_buffer);
        goalPolicy.LoadGame(a_buffer);
        searchPolicy.LoadGame(a_buffer);
    }

    GOAL   goalPolicy;    // 08
    SEARCH searchPolicy;  // after the goal policy
};

class CombatPathingSearchPolicyStandard
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) { Function8e45b0(&record, a_buffer); }

    Dst_8e45b0 record;  // 00
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");

// A combat path made of its request and destination halves. The merged CombatPathT headers have no LoadGame and
// leave the members it reads as unknown bytes.
template <class REQUEST, class DESTINATION>
class CombatPathT_88bda0 : public CombatPath_88bda0, public REQUEST, public DESTINATION
{
public:
    // Restores the path and its request from a save; for a path saved in state 6 the state is worked out again.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override
    {
        CombatPath_88bda0::LoadGame(a_buffer);
        REQUEST::LoadGame(a_buffer);
        if (state == STATE::kUnk6) {
            Function8d8fd0();
        }
    }
};

// Retreating: a position and the radius around it.
class CombatPathingGoalPolicyRetreat
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8ee740

    float location[3];  // 00
    float radius;       // 0C
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

static_assert(sizeof(CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>) == 0x28, "the retreat request spans 38 to 60 of the path");
