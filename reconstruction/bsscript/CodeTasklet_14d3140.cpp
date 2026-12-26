// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d16e0.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x14d3140 BSScript::Internal::CodeTasklet_14d3140::ExecuteStringConcat
// Adapted bodies: none.
#include "CodeTasklet_14d3140.h"

namespace BSScript
{
namespace Internal
{
// Stores two strings joined into one.
void CodeTasklet_14d3140::ExecuteStringConcat(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (lhs.varType == TypeInfo(TypeInfo::kString) && rhs.varType == TypeInfo(TypeInfo::kString)) {
            const BSFixedString& lhsText = lhs.GetString();
            const BSFixedString& rhsText = rhs.GetString();
            const std::size_t lhsLength = GetLength(lhsText);
            const std::size_t rhsLength = GetLength(rhsText);
            if (lhsLength > static_cast<std::size_t>(-1) - 1 - rhsLength) {
                ReportError(g_str_1b2c1b8);
            } else {
                ScrapBuffer_14d3140 joined(lhsLength + 1 + rhsLength, 8);
                char* const text = static_cast<char*>(joined.buffer);
                strcpy_s(text, lhsLength + 1, lhsText.value);
                strcpy_s(text + lhsLength, rhsLength + 1, rhsText.value);
                const BSFixedString pooled(text);
                StoreValue(target, MakeString(pooled), false, false, 0);
            }
        } else {
            ReportError(g_str_1b2c198);
        }
    }
}
}
}
