// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, IAnimationGraphManagerHolder, IMovementState: EXE_RTTI; from skyrim_shared/actors/Actor_673d40.h where that header declares them; labelled there
// AIProcess, AIProcess::middleHigh, AIProcess::high, MiddleHighProcessData, HighProcessData, a_actor, a_eventName, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the smart pointer is declared again because its release here counts with an exchange
// IMovementState::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::StopCurrentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectArray734e10: from bscore/Pair734e10.h, labelled there; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// AIProcess::Function725ef0, AIProcess::Reset703bf0, Actor::Function6a6920, Actor::Function6af0d0, StateLists725ef0, StateLists725ef0::objects, StateLists725ef0::pending, StateLists725ef0::pendingCount, SharedObject725ef0, SharedObject725ef0::refCount, clearTimer, resetTimer, held, lists, cleared, moves, kIdleEvent1922920, idleEvent, kFastMovement, kSlowTurn, fast, turns, a_delta, a_arg2, a_rhs, ptr, unk members: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/Pair734e10.h"
#include "../../skyrim_shared/actors/Actor_673d40.h"

// A shared object with its count behind the table.
class SharedObject725ef0
{
public:
    virtual ~SharedObject725ef0();  // 00

    long refCount;  // 08
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return ptr != nullptr; }

    // Lets go of the object; the last holder deletes it.
    BSTSmartPointer& operator=(std::nullptr_t)
    {
        T* const old = ptr;
        ptr = nullptr;
        // the count is shared across threads
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            delete old;
        }
        return *this;
    }

    T* ptr;  // 00
};

// Partial view of what the data points at, where the community header has an array instead; the merged unmapped/support/Owner703bf0_703bf0.h knows only its first list.
struct StateLists725ef0
{
    std::uint64_t     unk00[13];     // 00
    ObjectArray734e10 objects;       // 68
    void*             pending;       // 80
    std::uint64_t     unk88[2];      // 88
    std::uint32_t     pendingCount;  // 98
};
static_assert(offsetof(StateLists725ef0, pendingCount) == 0x98, "StateLists725ef0::pendingCount offset");

// Partial view.
struct MiddleHighProcessData
{
    std::uint64_t                       unk000[55];  // 000
    StateLists725ef0*                   lists;       // 1B8
    std::uint64_t                       unk1C0[2];   // 1C0
    ObjectArray734e10                   cleared;     // 1D0
    std::uint64_t                       unk1E8[2];   // 1E8
    std::uint32_t                       unk1F8;      // 1F8
    float                               clearTimer;  // 1FC
    float                               resetTimer;  // 200
    std::uint32_t                       unk204;      // 204
    std::uint64_t                       unk208[5];   // 208
    BSTSmartPointer<SharedObject725ef0> held;        // 230
    std::uint64_t                       unk238[30];  // 238
    std::uint32_t                       unk328;      // 328
    std::uint8_t                        unk32C[3];   // 32C
    bool                                moves;       // 32F
};
static_assert(offsetof(MiddleHighProcessData, lists) == 0x1B8, "MiddleHighProcessData::lists offset");
static_assert(offsetof(MiddleHighProcessData, held) == 0x230, "MiddleHighProcessData::held offset");
static_assert(offsetof(MiddleHighProcessData, moves) == 0x32F, "MiddleHighProcessData::moves offset");

struct HighProcessData;

// The AI state of an actor.
class AIProcess
{
public:
    void Function725ef0(Actor* a_actor, float a_delta);     // compared: 0x725ef0
    void Reset703bf0();                                     // callee at 0x703bf0; the merged unmapped/support/Owner703bf0_703bf0.h has it under a placeholder class
    void StopCurrentIdle(Actor* a_actor, bool a_arg2);      // callee at 0x6f0e30

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};

// Movement from this speed on counts as fast.
constexpr float kFastMovement = 5.0f;
// One degree, in radians.
constexpr float kSlowTurn = 0.0174532924f;

extern const char kIdleEvent1922920[];  // the event that starts an idle that moves the actor
