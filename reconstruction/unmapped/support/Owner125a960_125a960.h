// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner125a960, Lambda125a960, Lambda125a960::operator(), resultOut, flagOut, a_result, a_flag: GUESS(low) STANDIN; the lambda behind the table's std::_Func_impl_no_alloc instance, only what the code uses is declared
// BSPlatform::BNetResult: EXE_RTTI; declared in the included header; that this callback takes it, and the unread second parameter, are inferred from the neighbour at 0x125a980
#pragma once

#include <cstdint>

#include "std/StdCallableCopyMove1.h"

// A lambda that holds the places of its two answers.
struct Lambda125a960
{
    BSPlatform::BNetResult* resultOut;  // 00
    bool*                   flagOut;    // 08

    // Hands the result and the flag to the code that waits for them.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, bool a_flag) const
    {
        *resultOut = a_result;
        *flagOut = a_flag;
    }
};

// Names the unit; the compared function is the _Do_call member of the std::function instance of the lambda.
struct Owner125a960
{
};
