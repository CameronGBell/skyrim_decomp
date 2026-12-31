// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, hkbNode, hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::updateActiveNodes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StateChangeContext, unk00, current, Functionaf4600, SetState, GetStateMachine, UpdateActiveNodes, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbStateMachine (hkbGenerator, hkbNode, hkbBindable); hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbStateMachine;
class hkbNode;

struct StateChangeContext
{
    void* unk00;    // 00
    void* current;  // 08
};

class hkbStateMachine : public hkReferencedObject
{
public:
    void Functionaf4600(std::int32_t a_state, StateChangeContext& a_context, bool a_unk3, bool a_unk4, bool a_unk5);  // callee at 0xaf4600
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    void             SetState(void* a_unk1, hkbNode* a_stateMachine, std::int32_t a_state, StateChangeContext& a_context, bool a_unk5, bool a_unk6, bool a_unk7);
    hkbStateMachine* GetStateMachine(hkbNode* a_node);                                 // callee at 0xace3b0
    void             UpdateActiveNodes(StateChangeContext& a_context, void* a_unk2);  // callee at 0xb29f40

    std::uint8_t unk10[0x11E];       // 010
    hkBool       updateActiveNodes;  // 12E
};
