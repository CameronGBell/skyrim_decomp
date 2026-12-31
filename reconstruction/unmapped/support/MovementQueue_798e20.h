// Source exposure: mixed (the pinned image listing, community declarations, run-time type information and CrashLogger names via the included engine headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image, with Dispatch adapted from unmapped/support/Obj799040.cpp (CC0-1.0).
// MovementQueue, MovementBase798e20, MovementEvents798e20: GUESS(low) STANDIN; secondary event interface of MovementControllerNPC inferred from the two neighboring entries and the owner access
// MessageRef798e20, Message798e20, MovementOwner798e20, Enqueue, Forward, Notify, Accept: GUESS(low) STANDIN; queue elements retain one reference, and both recipients get the same argument
// state, unk9C: GUESS(low); the controller state in skyrim/ai/movement/MovementControllerNPC_795ea0.h
// Adapted bodies: Dispatch follows the delivery sequence of Obj799040::Function799040 in unmapped/support/Obj799040.cpp (CC0-1.0).
// Dispatch, result: GUESS(low); delivery sequence as in unmapped/support/Obj799040.cpp
// Unk01 to Unk13, unk08, unk128, unk170, eventLock, messages, owner, ptr, a_event, a_other, index, guard, kNoIndex: GUESS(low); offsets from the controller and slots from the calls
// BSSpinLock, BSSpinLockGuard, BSTArray, CountedObject: from the included headers, labelled there
#pragma once

#include <new>
#include "../../bscore/BSSpinLockGuard_9c2260.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/BSTSmartPointer.h"

class Message798e20 : public CountedObject
{
};

struct MessageRef798e20
{
    // Retain a shared message on copy into the queue.
    MessageRef798e20(const MessageRef798e20& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // The queue and its caller may own references on different threads.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~MessageRef798e20();

    Message798e20* ptr;  // 00
};

class MovementOwner798e20
{
public:
    std::uint32_t Accept(const MessageRef798e20&);  // callee at 0x6a98a0
};

class MovementBase798e20
{
public:
    virtual ~MovementBase798e20();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Notify(const MessageRef798e20&);  // 14

    std::uint8_t unk08[0x90];  // 008
    std::uint32_t state;       // 098
    std::uint8_t unk9C[0x84];  // 09C
};

class MovementEvents798e20
{
public:
    virtual ~MovementEvents798e20();
    virtual void Unk01();
    virtual void Enqueue(const MessageRef798e20&);
    virtual void Forward(const MessageRef798e20&);
};

class MovementQueue : public MovementBase798e20, public MovementEvents798e20
{
public:
    void Enqueue(const MessageRef798e20& a_event) override;
    void Forward(const MessageRef798e20& a_event) override;

    // Send to the owner and the controller, retaining the owner's result.
    std::uint32_t Dispatch(const MessageRef798e20& a_event)
    {
        const std::uint32_t result = owner->Accept(a_event);
        Notify(a_event);
        return result;
    }

    std::uint8_t unk128[0x28];            // 128
    BSSpinLock eventLock;                 // 150
    BSTArray<MessageRef798e20> messages;  // 158
    std::uint8_t unk170[0x48];            // 170
    MovementOwner798e20* owner;           // 1B8
};
static_assert(offsetof(MovementQueue, eventLock) == 0x150, "event lock offset");
static_assert(offsetof(MovementQueue, owner) == 0x1B8, "event owner offset");
