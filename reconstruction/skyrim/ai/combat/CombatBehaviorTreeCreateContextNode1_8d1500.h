// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// Adapted bodies: none known
// CombatBehaviorTreeCreateContextNode1, CombatBehaviorTreeCreateContextNode2: EXE_RTTI STANDIN; views of the node classes of CombatBehaviorTreeCreateContextNode1_55f2f0.h, whose base declares no constructor and which cannot be included beside CombatBehaviorTree_8c4bd0.h
// T, ARG0, ARG1, a_arg0, a_arg1, arg0, arg1: GUESS(low)
// CombatBehaviorTreeHeapNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
#pragma once

#include "CombatBehaviorTree_8c4bd0.h"

// A node that makes the context its children work in from one argument. T is the context that the node builds from the
// argument when it is entered.
template <class T, class ARG0>
class CombatBehaviorTreeCreateContextNode1 : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeCreateContextNode1(const ARG0& a_arg0) : arg0(a_arg0) {}
    ~CombatBehaviorTreeCreateContextNode1() override;

    ARG0 arg0;  // 28
};

// The same with two arguments.
template <class T, class ARG0, class ARG1>
class CombatBehaviorTreeCreateContextNode2 : public CombatBehaviorTreeHeapNode
{
public:
    CombatBehaviorTreeCreateContextNode2(const ARG0& a_arg0, const ARG1& a_arg1) : arg0(a_arg0), arg1(a_arg1) {}
    ~CombatBehaviorTreeCreateContextNode2() override;

    ARG0 arg0;  // 28
    ARG1 arg1;
};
