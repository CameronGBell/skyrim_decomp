// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_bdc8b0.h, unmapped/support/BlockQueuebe4290.h and bscore/AutoScrapBuffer_117f070.h, community headers, CrashLogger PDB names and sibling symbol names among them, labelled there).
// Code origin: written from the pinned image listing; the local array of children and its blocks come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// hkbNodeWalker, Next, metNodes, slots, waiting, waitingTail, flags: STANDIN GUESS(low); partial view of hkbNodeWalker in the merged bshavok/BehaviorFileLoader_be5b10.h
// MetNode_be0960, nextWaiting, nextInBucket, node, PopWaiting, Meet, kBuckets, HashKeyce25f0, a_child, a_key, a_hash, entry, hash, index, bucket, result, current, info, i: GUESS(low)
// hkbNode_bdc8b0, GetChildLimit, GetChildren, LocalChildArray_bdc8b0, ChildrenInfo_bdc8b0, children, count: from unmapped/support/FreeFunction_bdc8b0.h, labelled there
// AutoScrapBuffer, QPtr: from bscore/AutoScrapBuffer_117f070.h, labelled there
// hkbNode: from bshavok/hkbBehaviorGraph.h, labelled there
// BlockQueuebe4290, PushBack: GUESS(low); from unmapped/support/BlockQueuebe4290.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "unmapped/support/BlockQueuebe4290.h"
#include "unmapped/support/FreeFunction_bdc8b0.h"

void HashKeyce25f0(std::uint32_t& a_hash, const void* a_key);  // callee at 0xce25f0

// One node that the walk has met.
struct MetNode_be0960
{
    MetNode_be0960* nextWaiting;   // 00
    MetNode_be0960* nextInBucket;  // 08
    hkbNode*        node;          // 10
};
static_assert(sizeof(MetNode_be0960) == 0x18, "MetNode_be0960 size");

// callee at 0xbe4290; the merged unit of BlockQueuebe4290 compares this body for another item type of the same size.
template <>
MetNode_be0960* BlockQueuebe4290<MetNode_be0960, 32>::PushBack();

// Walks the nodes of a behavior graph, level by level, and gives each one out once.
// RULE-EXCEPTION: R1, the merged header of hkbNodeWalker defines an hkbBehaviorGraph that clashes with the one of the child array.
class hkbNodeWalker
{
public:
    static constexpr std::uint32_t kBuckets = 0x200;

    hkbNode* Next();  // compared: 0xbe0960

    // Takes the node that has waited longest; there has to be one.
    hkbNode* PopWaiting()
    {
        hkbNode* const result = waiting->node;
        waiting = waiting->nextWaiting;
        if (!waiting) {
            waitingTail = &waiting;
        }
        return result;
    }

    // Queues a node unless the walk has met it before.
    void Meet(hkbNode* a_child)
    {
        std::uint32_t hash;
        HashKeyce25f0(hash, a_child);
        const std::uint32_t index = hash & (kBuckets - 1);
        MetNode_be0960*&    bucket = static_cast<MetNode_be0960**>(slots.QPtr())[index];
        MetNode_be0960*     entry = bucket;
        while (entry && entry->node != a_child) {
            entry = entry->nextInBucket;
        }
        if (!entry) {
            entry = metNodes.PushBack();
            entry->nextInBucket = bucket;
            entry->node = a_child;
            *waitingTail = entry;
            bucket = entry;
            waitingTail = &entry->nextWaiting;
        }
    }

    BlockQueuebe4290<MetNode_be0960, 32> metNodes;     // 00; the entries of the met nodes
    AutoScrapBuffer                      slots;        // 40; the chains of met nodes by hash
    MetNode_be0960*                      waiting;      // 48; first met first
    MetNode_be0960**                     waitingTail;  // 50
    std::uint32_t                        flags;        // 58
};
static_assert(offsetof(hkbNodeWalker, flags) == 0x58, "hkbNodeWalker::flags offset");
