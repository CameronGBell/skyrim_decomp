// Source exposure: mixed (the pinned image and its run-time type information, community declarations, 2013 linker map names and sibling references through the shared headers).
// Code origin: queue and message layouts after skyrim/interface/KinectMenu_5b83f0.h, pool map after UIMessageQueue_116e1b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UIMessageQueue_116df10, UIMessage116df10, StaticQueue116df10: STANDIN GUESS(low); for UIMessageQueue, UIMessage and BSTCommonStaticMessageQueue.
// UIMessageQueue, UIMessage, BSTCommonStaticMessageQueue, menu, type, data, isPooled, messages, messagePool, poolUsed, IUIMessageData, numEntries, pushIdx, popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTMessageQueue: EXE_RTTI
// PoolTable116df10::ClearEach (traversal): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164 via BSPathEventManager_1211750.cpp
// Adapted bodies: ClearEach follows that unit and its traversal of occupied entries.
// MessageQueueBase116df10: STANDIN GUESS(low); the view in KinectMenu_5b83f0.h declares an out-of-line destructor, but the queue here needs no separate cleanup.
// Push, TryPush, Pop, TryPop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots follow skyrim/interface/KinectMenu_5b83f0.h
// MessageDataPool116df10, dataPools, queueSlots, lockWords, unk348, T, entry, remaining, PoolTable116df10, visit, a_pool, Visitor: GUESS(low)
// BSTArray, BSFixedString, BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer, BSTScatterTableBase: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSingletonSDM.h"
#include "bsscript/BSTScatterTableBase_9bb380.h"

class IUIMessageData;

struct UIMessage116df10
{
    BSFixedString menu;
    std::uint32_t type;
    IUIMessageData* data;
    bool isPooled;
};
static_assert(sizeof(UIMessage116df10) == 0x20, "message pool stride");

template <class T>
class MessageQueueBase116df10
{
public:
    virtual ~MessageQueueBase116df10() {}        // 00
    virtual bool Push(T*) = 0;                     // 01
    virtual bool TryPush(T*) = 0;                  // 02
    virtual bool Pop(T*) = 0;                      // 03
    virtual bool TryPop(T*) = 0;                   // 04
};

class StaticQueue116df10 : public MessageQueueBase116df10<UIMessage116df10*>
{
public:
    bool Push(UIMessage116df10**) override;     // 01
    bool TryPush(UIMessage116df10**) override;  // 02
    bool Pop(UIMessage116df10**) override;      // 03
    bool TryPop(UIMessage116df10**) override;   // 04

    std::uint32_t lockWords[2];
    UIMessage116df10* queueSlots[100];
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};

using MessageDataPool116df10 = BSTArray<IUIMessageData*>;

// A used slot owns its string key until the pool is released.
struct PoolTable116df10 : BSTScatterTableBase<BSFixedString, MessageDataPool116df10*>
{
    template <class Visitor>
    void ClearEach(Visitor visit)
    {
        auto* entry = entries;
        if (entry) {
            for (auto remaining = capacity; remaining--; ++entry) {
                if (entry->next) {
                    visit(entry->value);
                    entry->next = nullptr;
                    entry->key.~BSFixedString();
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};

class UIMessageQueue_116df10 : public BSTSingletonSDM<UIMessageQueue_116df10, BSTSingletonSDMOpStaticBuffer>
{
public:
    ~UIMessageQueue_116df10();

    StaticQueue116df10 messages;
    std::uint64_t unk348;
    PoolTable116df10 dataPools;
    std::uint32_t poolUsed;
    UIMessage116df10 messagePool[64];
};
static_assert(offsetof(UIMessageQueue_116df10, dataPools) == 0x350, "pool table offset");
static_assert(offsetof(UIMessageQueue_116df10, messagePool) == 0x380, "message pool offset");
