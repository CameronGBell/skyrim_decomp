// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and symbol map names).
// Code origin: the structure of the sibling body cited in the .cpp; Skyrim compares classes where the sibling reads a type byte.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbStateMachine: EXE_RTTI STANDIN; views with the members that this function uses
// rootGenerator, states, wildcardTransitions, transitions, g_evaluateExpressionModifierClass, g_stateMachineClass: OBSERVED; names and offsets from the image's reflection data
// hkbContext, character, behavior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkBool, hkOwningArray: from the included headers, labelled there
// getTransitionsFromAnyState, TransitionInfo, TransitionInfoArray, StateInfo, hkbNodeInfo, hkClass, hkVtableClassRegistry, getClassFromVirtualInstance, hkBuiltinTypeRegistry, getVtableClassRegistry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// isSuperClass: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkClass_ab1720.h
// g_typeRegistry3260f70, getClassNameRegistry, hkClassNameRegistry: GUESS(low); as in bshavok/FreeFunction_c2c180.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141704c80.cpp:399 (getTransitionsFromAnyState and the classes of the state machine)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141882810.cpp:20 (the class registry and the type registry)
// compileExpressions, compileTransitionExpressions, collectNodes, Slot0A, a_allStates, node, unk00, unk58, unk68, nodeInfos, context, numNodes, stateMachine, wildcards, kCollectAllStates, kCollectFewerStates: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkOwningArray.h"

class hkbContext;

// A class description from the reflection data.
class hkClass
{
public:
    hkBool isSuperClass(const hkClass& a_other) const;  // external: 0xab1720
};

// Finds the class description of an object from its table of virtual functions. bshavok/hkObjectSerialize_1159930.h calls
// slot 04 getClass, after its own cited sibling block; it is the same function.
class hkVtableClassRegistry
{
public:
    virtual ~hkVtableClassRegistry();
    virtual void           Slot01();
    virtual void           Slot02();
    virtual void           Slot03();
    virtual const hkClass* getClassFromVirtualInstance(const void* a_object) const;  // 04
};

class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();
    virtual void                   Slot01();
    virtual void                   Slot02();
    virtual void                   Slot03();
    virtual class hkClassNameRegistry* getClassNameRegistry();
    virtual hkVtableClassRegistry* getVtableClassRegistry();  // 05
};

extern hkBuiltinTypeRegistry* g_typeRegistry3260f70;              // external: 0x3260f70
extern const hkClass          g_evaluateExpressionModifierClass;  // external: 0x325dfb0
extern const hkClass          g_stateMachineClass;                // external: 0x3260380

// A node of a behaviour graph. Only the virtual function at slot 0x0B is used here.
class hkbNode
{
public:
    virtual ~hkbNode();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    // guess: prepares the expressions of the node.
    virtual void compileExpressions(const hkbContext& a_context);  // 0B
};

class hkbContext
{
public:
    hkbContext(void* a_character, void* a_unk138, void* a_unk130, void* a_unk20);  // external: 0xacae30

    void*        character;    // 00
    void*        behavior;     // 08
    std::uint8_t unk10[0x40];  // 10
};

class hkbStateMachine : public hkbNode
{
public:
    // One transition; this unit only passes lists of them on. bshavok/hkbStateMachine_af82d0.h declares its members.
    struct TransitionInfo;

    struct TransitionInfoArray
    {
        std::uint8_t            unk00[0x10];  // 00
        hkArray<TransitionInfo> transitions;  // 10
    };

    struct StateInfo
    {
        std::uint8_t         unk00[0x50];  // 00
        TransitionInfoArray* transitions;  // 50
    };

    // The transitions that can start in every state; null when the machine has none.
    hkArray<TransitionInfo>* getTransitionsFromAnyState() const
    {
        if (!wildcardTransitions) {
            return nullptr;
        }
        return &wildcardTransitions->transitions;
    }

    std::uint8_t         unk08[0x88];          // 08
    hkArray<StateInfo*>  states;               // 90
    TransitionInfoArray* wildcardTransitions;  // A0
};
static_assert(offsetof(hkbStateMachine, wildcardTransitions) == 0xA0, "wildcardTransitions offset");

// guess: prepares the conditions of a list of transitions.
void compileTransitionExpressions(const hkbContext& a_context, hkArray<hkbStateMachine::TransitionInfo>& a_transitions);  // external: 0xb2d810

// What the graph records about one of its nodes.
struct hkbNodeInfo
{
    std::uint8_t unk00[0x50];  // 00
    hkbNode*     node;         // 50
    std::uint8_t unk58[0x8];   // 58
    void*        behavior;     // 60
    std::uint8_t unk68[0x28];  // 68
};
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

class hkbBehaviorGraph
{
public:
    // guess: prepares the expressions of every expression modifier and state machine in the graph.
    void compileExpressions(bool a_allStates);  // compared: 0xb2cca0

    std::uint8_t unk00[0x80];    // 00
    hkbNode*     rootGenerator;  // 80
};

// guess: adds an entry for each node below a_root to a_nodes.
void collectNodes(hkbNode* a_root, hkbBehaviorGraph* a_graph, std::int32_t a_flags, hkArray<hkbNodeInfo>& a_nodes, void* a_unk);  // external: 0xaef720
