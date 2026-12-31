// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb21ae0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb21ae0 Functionb21ae0
// CI hash: 0xb21ae0 ?Functionb21ae0@@YAHPEAEW4Operator@Token@hkbCompiledExpressionSet@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_5_o2.cpp:562
// Adapted bodies: Functionb21ae0, from src/f4staging/f4blk_141a60000_5_o2.cpp (0x141a65890) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b21ae0.h"

// The number of arguments of an operator of a compiled expression.
int Functionb21ae0(std::uint8_t* a_object, hkbCompiledExpressionSet::Token::Operator a_operator)
{
    switch (a_operator) {
    case hkbCompiledExpressionSet::Token::OP_RAND01:
        return 0;
    default:
        return -1;
    case hkbCompiledExpressionSet::Token::OP_SIN:
    case hkbCompiledExpressionSet::Token::OP_COS:
    case hkbCompiledExpressionSet::Token::OP_ASIN:
    case hkbCompiledExpressionSet::Token::OP_ACOS:
    case hkbCompiledExpressionSet::Token::OP_SQRT:
    case hkbCompiledExpressionSet::Token::OP_FABS:
    case hkbCompiledExpressionSet::Token::OP_CEIL:
    case hkbCompiledExpressionSet::Token::OP_FLOOR:
    case hkbCompiledExpressionSet::Token::OP_SQRTINV:
    case hkbCompiledExpressionSet::Token::OP_DEG2RAD:
    case hkbCompiledExpressionSet::Token::OP_RAD2DEG:
    case hkbCompiledExpressionSet::Token::OP_COSD:
    case hkbCompiledExpressionSet::Token::OP_SIND:
    case hkbCompiledExpressionSet::Token::OP_ACOSD:
    case hkbCompiledExpressionSet::Token::OP_ASIND:
    case hkbCompiledExpressionSet::Token::OP_SIGN:
        return 1;
    case hkbCompiledExpressionSet::Token::OP_POW:
    case hkbCompiledExpressionSet::Token::OP_MAX2:
    case hkbCompiledExpressionSet::Token::OP_MIN2:
    case hkbCompiledExpressionSet::Token::OP_RANDRANGE:
    case hkbCompiledExpressionSet::Token::OP_ATAN2APPROX:
    case hkbCompiledExpressionSet::Token::OP_ATAN2APPROXD:
        return 2;
    case hkbCompiledExpressionSet::Token::OP_CLAMP:
    case hkbCompiledExpressionSet::Token::OP_LERP:
    case hkbCompiledExpressionSet::Token::OP_COND:
        return 3;
    case hkbCompiledExpressionSet::Token::OP_CLERP:
        return 5;
    }
}
