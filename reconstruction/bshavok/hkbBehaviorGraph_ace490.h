// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateListener, hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, Clone, GetListener, RemoveClone, unk10, nodeToClone, cloneToNode, listenerToClone: GUESS(low); offsets and sizes are from the listing
// CloneNode: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ace3f0.h"

// Hears of the states that a state machine enters and leaves.
class hkbStateListener : public hkReferencedObject
{
public:
    virtual void              Unk01();
    virtual void              Unk02();
    virtual void              Unk03();
    virtual void              Unk04();
    virtual void              Unk05();
    virtual hkbStateListener* Clone();
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    hkbNode*          CloneNode(hkbNode* a_node);
    hkbStateListener* GetListener(hkbStateListener* a_listener);
    void              RemoveClone(hkbNode* a_node);

    std::uint8_t  unk10[0xD0];      // 10
    hkPointerMap* nodeToClone;      // E0
    hkPointerMap* cloneToNode;      // E8
    hkPointerMap* listenerToClone;  // F0
};
