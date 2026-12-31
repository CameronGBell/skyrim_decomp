// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbCompiledExpressionSet::getPrecedence.
// Labels: hkbCompiledExpressionSet_b21a40.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb21a40 hkbCompiledExpressionSet::getPrecedence
// CI hash: 0xb21a40 ?getPrecedence@hkbCompiledExpressionSet@@QEAAHW4Operator@Token@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_5_o2.cpp:448
// Adapted bodies: hkbCompiledExpressionSet::getPrecedence, from src/f4staging/f4blk_141a60000_5_o2.cpp (0x141a657f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbCompiledExpressionSet_b21a40.h"

// The precedence of an operator of a compiled expression.
int hkbCompiledExpressionSet::getPrecedence(Token::Operator op)
{
    switch (op) {
    case Token::OP_RAND01:
    case Token::OP_SIN:
    case Token::OP_COS:
    case Token::OP_ASIN:
    case Token::OP_ACOS:
    case Token::OP_SQRT:
    case Token::OP_FABS:
    case Token::OP_CEIL:
    case Token::OP_FLOOR:
    case Token::OP_SQRTINV:
    case Token::OP_POW:
    case Token::OP_MAX2:
    case Token::OP_MIN2:
    case Token::OP_RANDRANGE:
    case Token::OP_ATAN2APPROX:
    case Token::OP_CLAMP:
    case Token::OP_DEG2RAD:
    case Token::OP_RAD2DEG:
    case Token::OP_COSD:
    case Token::OP_SIND:
    case Token::OP_ACOSD:
    case Token::OP_ASIND:
    case Token::OP_ATAN2APPROXD:
    case Token::OP_SIGN:
    case Token::OP_LERP:
    case Token::OP_CLERP:
    case Token::OP_COND:
        return 6;
    case Token::OP_LOGICAL_NOT:
    case Token::OP_UNARY_MINUS:
    case Token::OP_UNARY_PLUS:
        return 5;
    case Token::OP_MUL:
    case Token::OP_DIV:
    case Token::OP_MOD:
        return 4;
    case Token::OP_ADD:
    case Token::OP_SUB:
        return 3;
    case Token::OP_LOGICAL_OR:
    case Token::OP_LOGICAL_AND:
        return 2;
    case Token::OP_EQ:
    case Token::OP_NEQ:
    case Token::OP_LT:
    case Token::OP_GT:
    case Token::OP_LEQ:
    case Token::OP_GEQ:
        return 1;
    default:
        return -1;
    }
}
