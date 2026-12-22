// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSFixedString.h).
// Code origin: original; the static objects are declared with the types the run-time type information records.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKeyBase, CombatBlackboardKey, BSTTuple, TESObjectREFR, AITimer, AITimeStamp: EXE_RTTI
// CombatBlackboardKeyBase::~CombatBlackboardKeyBase: GUESS(low); the function at 0x810230, which other units know by a placeholder
// CombatBlackboardKey::name: GUESS(low); the start-up code fills it from a text
#pragma once

#include "../../../bscore/BSFixedString.h"

class AITimer;
class AITimeStamp;
class TESObjectREFR;

template <class First, class Second>
struct BSTTuple;

// The base of every combat blackboard key. Only its virtual destructor is declared here.
class CombatBlackboardKeyBase
{
public:
    // callee at 0x810230, not compared here
    virtual ~CombatBlackboardKeyBase();
};

// The key of one combat blackboard entry. Value is the type of the entry, which the key does not hold.
template <class Value>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
public:
    BSFixedString name;  // 08
};
static_assert(sizeof(CombatBlackboardKey<float>) == 0x10, "a blackboard key is a table pointer and a name");
