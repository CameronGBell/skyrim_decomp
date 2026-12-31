// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_0_o2.cpp:267
// kReplaceAll, source: GUESS(low)
// variableNameToIdMap, characterPropertyNameToIdMap, data, stringData, errorStr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0xb00f90 hkbExpressionCondition::compile
// Adapted bodies: compile follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbExpressionCondition_b00f90.h"

namespace
{
// Replaces every occurrence, not only the first.
constexpr std::int32_t kReplaceAll = 1;
}

// Compiles the text of the condition once, with the names of the behavior's variables and properties.
void hkbExpressionCondition::compile(const hkbContext& context)
{
    if (m_compiledExpressionSet._ptr == nullptr) {
        TakeOver(m_compiledExpressionSet, new hkbCompiledExpressionSet());
        NameToIdMap variableNameToIdMap;
        NameToIdMap characterPropertyNameToIdMap;
        const hkbBehaviorGraphData* data = context.behavior->data;
        if (data) {
            const hkbBehaviorGraphStringData* stringData = data->stringData;
            AddNames(variableNameToIdMap, stringData->variableNames);
            AddNames(characterPropertyNameToIdMap, stringData->characterPropertyNames);
        }
        hkStringBuf source(m_expression);
        source.replace(g_text19e41a0, g_text19bfc31, kReplaceAll);
        source.replace(g_text19c0018, g_text19bfc31, kReplaceAll);
        hkStringBuf errorStr;
        m_compiledExpressionSet._ptr->addExpression(source.data, &variableNameToIdMap, &characterPropertyNameToIdMap, errorStr);
    }
}
