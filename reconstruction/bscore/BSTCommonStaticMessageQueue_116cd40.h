// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the sibling decompilation file cited below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted (PushInternal, whose result variable and else branch follow the same method in the sibling decompilation), checked against the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006e0000_od.cpp:5098
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006e0000_od.cpp:3699
// BSTCommonStaticMessageQueue, BSTCommonMessageQueue, UIMessage: EXE_RTTI
// Push, TryPush, Pop, TryPop, PushInternal, PopInternal, a_obj, lock, numEntries, pushIdx, popIdx, SIZE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queueBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a byte buffer of the same size there
// result: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the variable of the queue's other method there, whose body has the same shape
// T, unk0C, Queue116cd40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UIMessage;

// The slots and the lock that the queues share. The interface BSTMessageQueue, which the class derives from, adds no data; its slots are
// declared here with the others.
template <class T>
class BSTCommonMessageQueue
{
public:
    virtual ~BSTCommonMessageQueue();     // 00
    virtual bool Push(T* a_obj);          // 01
    virtual bool TryPush(T* a_obj);       // 02
    virtual bool Pop(T* a_obj);           // 03
    virtual bool TryPop(T* a_obj);        // 04
    virtual bool PushInternal(T* a_obj);  // 05
    virtual bool PopInternal(T* a_obj);   // 06

    std::uint32_t lock;   // 08
    std::uint32_t unk0C;  // 0C
};

// A queue with room for SIZE messages in place, used as a ring.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    ~BSTCommonStaticMessageQueue() override;  // 00

    // Puts the message that a_obj points to behind the last one and returns true; returns false when the queue is full.
    bool PushInternal(T* a_obj) override;  // 05, compared: 0x116cd40
    bool PopInternal(T* a_obj) override;   // 06

    T             queueBuffer[SIZE];  // 10
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};

// The queue of pointers to messages of the user interface, which the image's type information names.
using Queue116cd40 = BSTCommonStaticMessageQueue<UIMessage*, 100>;
static_assert(offsetof(Queue116cd40, queueBuffer) == 0x10, "queueBuffer offset");
static_assert(offsetof(Queue116cd40, numEntries) == 0x330, "numEntries offset");
static_assert(offsetof(Queue116cd40, pushIdx) == 0x334, "pushIdx offset");
