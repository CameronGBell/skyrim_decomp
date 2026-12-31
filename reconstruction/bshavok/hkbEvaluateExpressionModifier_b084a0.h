// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEvaluateExpressionModifier, hkbExpressionDataArray: EXE_RTTI STANDIN; only what these functions need is declared
// precompute, context, hkbExpressionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// expression, assignmentVariableIndex, assignmentEventIndex, eventMode, raisedEvent, wasTrueInPreviousFrame, expressionsData, expressions, compiledExpressionSet: OBSERVED; as in bshavok/hkbEvaluateExpressionModifier_b07f30.h
// PrepareExpression, unk10, a_expression, a_errors, a_eventIndex, a_variableIndex, a_context, a_variableNames: GUESS(low)
// hkReferencedObject, hkRefPtr, hkStringPtr, hkArray, hkBool, hkStringBuf, hkbContext, hkbCompiledExpressionSet, NameToIdMap: from the included headers, labelled there
#pragma once

#include "hkbCompiledExpressionSet_b00f90.h"

// One expression and where its result goes.
struct hkbExpressionData
{
    hkStringPtr  expression;                 // 00
    std::int32_t assignmentVariableIndex;  // 08
    std::int32_t assignmentEventIndex;     // 0C
    std::int8_t  eventMode;                // 10
    hkBool       raisedEvent;              // 11
    hkBool       wasTrueInPreviousFrame;   // 12
};
static_assert(sizeof(hkbExpressionData) == 0x18, "hkbExpressionData size");

// The expressions of a modifier.
class hkbExpressionDataArray : public hkReferencedObject
{
public:
    hkArray<hkbExpressionData> expressionsData;  // 10
};

// Takes the assignment off the front of an expression and says which variable or event receives the result.
bool PrepareExpression(hkStringBuf& a_expression, hkStringBuf& a_errors, std::int32_t& a_eventIndex, std::int32_t& a_variableIndex,
    const hkbContext* a_context, const NameToIdMap* a_variableNames);  // callee at 0xb08c90

// Works out a list of expressions while the behavior runs. The classes between this one and the counted base, such as
// hkbModifier, are left out.
class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    void precompute(const hkbContext& context);  // compared: 0xb084a0

    std::uint8_t                       unk10[0x40];              // 10
    hkRefPtr<hkbExpressionDataArray>   expressions;            // 50
    hkRefPtr<hkbCompiledExpressionSet> compiledExpressionSet;  // 58
};
static_assert(offsetof(hkbEvaluateExpressionModifier, compiledExpressionSet) == 0x58, "compiledExpressionSet offset");
