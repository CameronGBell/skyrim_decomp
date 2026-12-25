// Source exposure: mixed (the pinned image listing and its run-time type information; through ConsoleFunctions_36e940.h, community headers).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda2bb8a2fd: from StdCallableCopyMove1.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0, g_31dfb70: from bsscript/ConsoleFunctions_36e940.h, labelled there
// Function226a70, a_text, a_key, a_name, a_owner, PrintKeyMatch, a_lambda: GUESS(low)
// gHeader1840c08, gOwnedLine1840c30, gLine1840c40: GUESS(low); formats printed to the console, named after their use and address
#pragma once

#include <cstdint>
#include <functional>

#include "../bsscript/ConsoleFunctions_36e940.h"
#include "StdCallableCopyMove1.h"

// guess: looks a key up in a text, ignoring case; the result is only tested for null here.
// noexcept: in the exception data of 0x3857c0 the terminate state begins only after this call.
const char* Function226a70(const char* a_text, const char* a_key) noexcept;  // callee at 0x226a70, declared only

extern const char gHeader1840c08[];     // the line printed once before the first match
extern const char gOwnedLine1840c30[];  // the format of a match that has an owner
extern const char gLine1840c40[];       // the format of a match without an owner

// Prints a name that contains the captured key, with a header line before the first one, which also sets the captured flag.
// A null name is skipped.
// noexcept: the target's exception data has a terminate state over the calls.
inline void PrintKeyMatch(const Lambda2bb8a2fd& a_lambda, char const* a_name, char const* a_owner) noexcept
{
    if (a_name && Function226a70(a_name, a_lambda.key)) {
        if (!*a_lambda.headerPrinted) {
            g_31dfb70->Function90f1b0(gHeader1840c08);
            *a_lambda.headerPrinted = true;
        }
        if (a_owner) {
            g_31dfb70->Function90f1b0(gOwnedLine1840c30, a_owner, a_name);
        } else {
            g_31dfb70->Function90f1b0(gLine1840c40, a_name);
        }
    }
}

// Hands the lambda and the arguments to the printing helper.
inline void Lambda2bb8a2fd::operator()(char const* a_name, char const* a_owner) const
{
    PrintKeyMatch(*this, a_name, a_owner);
}
