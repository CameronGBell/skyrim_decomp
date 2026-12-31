// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbExpressionCondition, compile, context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_expression, m_compiledExpressionSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkReferencedObject, hkRefPtr, hkStringPtr, hkbContext, hkbCompiledExpressionSet: from the included headers, labelled there
// g_text19e41a0, g_text19c0018, g_text19bfc31: GUESS(low)
#pragma once

#include "hkbCompiledExpressionSet_b00f90.h"

// The two texts that compile replaces, and what it puts in their place.
extern const char g_text19e41a0[];
extern const char g_text19c0018[];
extern const char g_text19bfc31[];

// A condition that is written as an expression. The class between this one and the counted base is left out.
class hkbExpressionCondition : public hkReferencedObject
{
public:
    void compile(const hkbContext& context);  // compared: 0xb00f90

    hkStringPtr                        m_expression;              // 10
    hkRefPtr<hkbCompiledExpressionSet> m_compiledExpressionSet;  // 18
};
static_assert(offsetof(hkbExpressionCondition, m_compiledExpressionSet) == 0x18, "m_compiledExpressionSet offset");
