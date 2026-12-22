// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x125a980 (unmapped/support/Owner125a980_125a980): source copied, names replaced by placeholders.
// Owner125a9e0, Lambda125a9e0, Lambda125a9e0::operator(), resultOut, target, Target125a9e0, Callee125f640: GUESS(low) STANDIN; the lambda behind the table's std::_Func_impl_no_alloc instance, only what the code uses is declared
// BSPlatform::BNetResult, BSPlatform::BSUserContent: EXE_RTTI; declared in the included header
// a_content, a_target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "std/StdCallableCopyMove1.h"

struct Target125a9e0;

void Callee125f640(Target125a9e0* a_target, const BSPlatform::BSUserContent& a_content);  // callee at 0x125f640, not reconstructed here

// A lambda that holds two pointers.
struct Lambda125a9e0
{
    BSPlatform::BNetResult* resultOut;  // 00
    Target125a9e0* target;              // 08

    // Stores the result through the captured reference and, when it is zero, forwards the content to the captured target.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSPlatform::BSUserContent& a_content) const
    {
        *resultOut = a_result;
        if (a_result == 0) {
            Callee125f640(target, a_content);
        }
    }
};

// Names the unit; the compared function is the _Do_call member of the std::function instance of the lambda.
struct Owner125a9e0
{
};