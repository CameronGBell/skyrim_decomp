// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the header, community declarations, CrashLogger PDB names, sibling symbol-file names and 2013 linker map names).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted body: hkbCompiledExpressionSet::getNextToken.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// 0xb21150 hkbCompiledExpressionSet_b21150::getNextToken
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_4_f4.cpp:40
// Adapted bodies: hkbCompiledExpressionSet::getNextToken from the sibling file above, CC0-1.0
#include "hkbCompiledExpressionSet_b21150.h"

namespace
{
    // How an unknown name is reported: the kind of message, its number and the source line.
    constexpr std::int32_t kMessageWarning = 1;
    constexpr std::int32_t kInvalidTokenId = 0x6A4F2A8C;
    constexpr std::int32_t kInvalidTokenLine = 872;
}

// The CrashLogger PDB has only a placeholder name here, hkbCompiledExpressionSet::sub_140A451B0; this is the name of the
// sibling, on a class whose suffix marks a partial view.
// Reads the token at a_currIndex and moves the index behind it. False at the end of the text and for an unknown name.
bool hkbCompiledExpressionSet_b21150::getNextToken(const hkStringBuf& a_expression, Token& a_token, std::int32_t& a_currIndex,
    hkStringMap* a_varNameToIdMap, hkStringMap* a_characterPropertyNameToIdMap, const Token& a_previousToken)
{
    while (a_currIndex < a_expression.getLength() && a_expression.cString()[a_currIndex] == ' ') {
        ++a_currIndex;
    }
    if (a_currIndex > a_expression.getLength() - 1) {
        return false;
    }
    char c[2] = { a_expression.cString()[a_currIndex], 0 };
    if (c[0] == '(') {
        a_token.type = OPEN_PAREN;
        ++a_currIndex;
    } else if (c[0] == ')') {
        a_token.type = CLOSE_PAREN;
        ++a_currIndex;
    } else if (strStr(g_operatorCharacters, c)) {
        return getNextOperatorToken(a_expression, a_token, a_currIndex, a_previousToken);
    } else if (c[0] == ',') {
        a_token.type = COMMA;
        ++a_currIndex;
    } else if (strStr(g_numberCharacters, c)) {
        return getNextNumberToken(a_expression, a_token, a_currIndex);
    } else if (!getNextFunctionOperatorToken(a_expression, a_token, a_currIndex)) {
        std::int32_t scanned = 1;
        std::int32_t length = 1;
        while (isNextCharacterOperand(a_expression, a_currIndex + scanned)) {
            if (a_expression.cString()[a_currIndex + scanned] != ' ') {
                length = scanned + 1;
            }
            ++scanned;
        }
        hkStringBuf name(a_expression.cString() + a_currIndex, length);
        if (a_varNameToIdMap) {
            std::int32_t id = a_varNameToIdMap->getWithDefault(name.cString(), -1);
            if (id != -1) {
                a_token.data = static_cast<float>(id);
                a_token.type = VARIABLE;
            } else {
                id = a_characterPropertyNameToIdMap->getWithDefault(name.cString(), -1);
                if (id != -1) {
                    a_token.data = static_cast<float>(id);
                    a_token.type = CHARACTER_PROPERTY;
                } else {
                    a_token.data = -1.0f;
                    hkStringBuf message;
                    message.printf(g_invalidTokenFormat, name.cString(), a_expression.cString());
                    g_hkError->message(kMessageWarning, kInvalidTokenId, message.cString(), g_expressionSetSource, kInvalidTokenLine);
                    return false;
                }
            }
        } else {
            a_token.data = -1.0f;
            a_token.type = VARIABLE;
        }
        a_currIndex += length;
    }
    return true;
}
