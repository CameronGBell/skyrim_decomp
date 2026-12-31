// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_0_o2.cpp:684
// variableNameToIdMap, characterPropertyNameToIdMap, data, stringData, errorStr, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// source: GUESS(low)
// 0xb084a0 hkbEvaluateExpressionModifier::precompute
// Adapted bodies: precompute follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbEvaluateExpressionModifier_b084a0.h"

// Compiles all expressions of the modifier once, with the names of the behavior's variables and properties.
void hkbEvaluateExpressionModifier::precompute(const hkbContext& context)
{
    if (compiledExpressionSet._ptr == nullptr) {
        TakeOver(compiledExpressionSet, new hkbCompiledExpressionSet());
        if (expressions._ptr && expressions._ptr->expressionsData._size != 0) {
            NameToIdMap variableNameToIdMap;
            NameToIdMap characterPropertyNameToIdMap;
            const hkbBehaviorGraphData* data = context.behavior->data;
            if (data) {
                const hkbBehaviorGraphStringData* stringData = data->stringData;
                AddNames(variableNameToIdMap, stringData->variableNames);
                AddNames(characterPropertyNameToIdMap, stringData->characterPropertyNames);
            }
            hkStringBuf errorStr;
            for (std::int32_t i = 0; i < expressions._ptr->expressionsData._size; ++i) {
                hkStringBuf source(expressions._ptr->expressionsData._data[i].expression);
                PrepareExpression(source, errorStr, expressions._ptr->expressionsData._data[i].assignmentEventIndex,
                    expressions._ptr->expressionsData._data[i].assignmentVariableIndex, &context, &variableNameToIdMap);
                compiledExpressionSet._ptr->addExpression(source.data, &variableNameToIdMap, &characterPropertyNameToIdMap, errorStr);
            }
        }
    }
}
