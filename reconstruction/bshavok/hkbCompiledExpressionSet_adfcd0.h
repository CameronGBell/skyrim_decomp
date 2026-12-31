// Source exposure: mixed (the pinned image listing and its RTTI; names from the sibling decompilation; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbCompiledExpressionSet: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbCompiledExpressionSet::FinishLoadedObject: GUESS(low); named for what the body does
// Token, Operator, OP_DEG2RAD, OP_SIND, OP_RANDRANGE, OP_FLOOR, OP_FABS, OP_ADD, OP_POW, OP_ATAN2APPROXD, OP_MUL, OP_DIV, OP_RAND01, OP_ACOS, OP_LOGICAL_AND, OP_CEIL, OP_CLERP, OP_LOGICAL_OR, OP_SIN, OP_CLAMP, OP_EQ, OP_GT, OP_ATAN2APPROX, OP_UNARY_PLUS, OP_ASIND, OP_LEQ, OP_ASIN, OP_MAX2, OP_SUB, OP_SQRTINV, OP_COSD, OP_LT, OP_SIGN, OP_RAD2DEG, OP_SQRT, OP_MOD, OP_ACOSD, OP_NEQ, OP_MIN2, OP_LOGICAL_NOT, OP_GEQ, OP_COND, OP_UNARY_MINUS, OP_COS, OP_LERP, OP_NOP: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkbCompiledExpressionSet : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbCompiledExpressionSet(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // The operators an expression is compiled into.
    struct Token
    {
        enum Operator
        {
            OP_NOP,
            OP_RAND01,
            OP_LOGICAL_NOT,
            OP_UNARY_MINUS,
            OP_UNARY_PLUS,
            OP_SIN,
            OP_COS,
            OP_ASIN,
            OP_ACOS,
            OP_SQRT,
            OP_FABS,
            OP_CEIL,
            OP_FLOOR,
            OP_SQRTINV,
            OP_MUL,
            OP_DIV,
            OP_ADD,
            OP_SUB,
            OP_LOGICAL_OR,
            OP_LOGICAL_AND,
            OP_EQ,
            OP_NEQ,
            OP_LT,
            OP_GT,
            OP_LEQ,
            OP_GEQ,
            OP_POW,
            OP_MAX2,
            OP_MIN2,
            OP_RANDRANGE,
            OP_ATAN2APPROX,
            OP_CLAMP,
            OP_MOD,
            OP_DEG2RAD,
            OP_RAD2DEG,
            OP_COSD,
            OP_SIND,
            OP_ACOSD,
            OP_ASIND,
            OP_ATAN2APPROXD,
            OP_SIGN,
            OP_LERP,
            OP_CLERP,
            OP_COND
        };
    };

    // Returns how strongly the operator binds, -1 for none.
    int getPrecedence(Token::Operator op);
};
