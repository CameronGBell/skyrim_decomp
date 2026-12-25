// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information).
// Code origin: adapted from the merged twin reconstruction/skyrim/ai/movement/IMovementQueryPathingState_11d4530.cpp (the next query of the same class)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header; no other
// BSReadWriteLock, BSReadLockGuard, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// MovementPathManagerArbiter_11d4470, IMovementQueryPathingState_11d4470: EXE_RTTI STANDIN
// GetRequest, a_request, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot0B, HasRequestInState0, HasRequestInState3, HasRequestInState2, HasRequestInState1: GUESS(low)
// unk28, unk30, unk38, unk40, pathingState, unk4C, request, unk58, unk60, lock, unk70, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim/ai/movement/IMovementSetGoal_11d5a40.h"
#include "../../skyrim/ai/movement/MovementArbiter.h"

// The merged IMovementQueryPathingState declarations have the destructor alone or a single query
// without its slot number; this one declares every query slot.
class IMovementQueryPathingState_11d4470 : public IMovementInterface
{
public:
    // Hands out the current request; true when there is one.
    virtual bool GetRequest(BSTSmartPointer<CountedObject>& a_request) = 0;  // 01
    virtual void Slot02() = 0;              // 02
    virtual void Slot03() = 0;              // 03
    virtual void Slot04() = 0;              // 04
    virtual void Slot05() = 0;              // 05
    virtual void Slot06() = 0;              // 06
    virtual void Slot07() = 0;              // 07
    virtual void Slot08() = 0;              // 08
    virtual bool HasRequestInState0() = 0;  // 09
    virtual bool HasRequestInState3() = 0;  // 0A
    virtual void Slot0B() = 0;              // 0B
    virtual bool HasRequestInState2() = 0;  // 0C
    virtual bool HasRequestInState1() = 0;  // 0D
};
static_assert(sizeof(IMovementQueryPathingState_11d4470) == 0x8, "IMovementQueryPathingState size");

// The merged MovementPathManagerArbiter leaves out the two interfaces and the members used here.
class MovementPathManagerArbiter_11d4470 : public MovementArbiter,
                                           public IMovementSetGoal,
                                           public IMovementQueryPathingState_11d4470
{
public:
    MovementPathManagerArbiter_11d4470();
    ~MovementPathManagerArbiter_11d4470() override;

    bool GetRequest(BSTSmartPointer<CountedObject>& a_request) override;  // compared: 0x11d3f30
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    void Slot06() override;
    void Slot07() override;
    void Slot08() override;
    bool HasRequestInState0() override;  // compared: 0x11d4470
    bool HasRequestInState3() override;  // at 0x11d44d0, declared only
    void Slot0B() override;
    bool HasRequestInState2() override;  // at 0x11d4590, declared only
    bool HasRequestInState1() override;  // at 0x11d45f0, declared only

    std::uint64_t unk28;                     // 28
    std::uint64_t unk30;                     // 30
    std::uint64_t unk38;                     // 38
    std::uint64_t unk40;                     // 40
    std::int32_t pathingState;               // 48
    std::uint32_t unk4C;                     // 4C
    BSTSmartPointer<CountedObject> request;  // 50
    std::uint64_t unk58;                     // 58
    std::uint64_t unk60;                     // 60
    BSReadWriteLock lock;                    // 68
    std::uint64_t unk70;                     // 70
    std::uint64_t unk78;                     // 78
};
static_assert(offsetof(MovementPathManagerArbiter_11d4470, pathingState) == 0x48, "pathingState offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4470, request) == 0x50, "request offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4470, lock) == 0x68, "lock offset");
static_assert(sizeof(MovementPathManagerArbiter_11d4470) == 0x80, "the size the creator allocates");
