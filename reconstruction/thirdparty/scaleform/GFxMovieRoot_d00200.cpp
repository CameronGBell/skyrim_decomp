// Source exposure: mixed (the pinned image listing; sibling sources named by the origin check, not opened; through the included header: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd00200 GFxMovieRoot_d00200::Invoke
// CI hash: 0xd00200 ?Invoke@GFxMovieRoot_d00200@@QEAAPEBDPEBD0ZZ
// arguments, result, target, called, text, index: GUESS(low)
// Adapted bodies: none
#include "GFxMovieRoot_d00200.h"

#include <cstdarg>

// Calls a method of the movie with arguments described by a format; returns the result as text, or null when the call failed.
// A method that the game has registered comes before one of the movie itself.
const char* GFxMovieRoot_d00200::Invoke(const char* a_method, const char* a_format, ...)
{
    if (!timeline) {
        return nullptr;
    }
    va_list arguments;
    va_start(arguments, a_format);
    GASValuecf69d0          result;
    RegisteredMethodd00200* target = nullptr;
    if (registeredMethods) {
        target = FindRegisteredMethod(a_method);
    }
    bool called;
    if (target) {
        called = CallMethodFormatted(a_method, target, &result, a_format, arguments);
    } else {
        called = Sprited00200::CallInSprite(timeline, a_method, &result, a_format, arguments);
    }
    va_end(arguments);
    const char* text = nullptr;
    if (called) {
        // NOTE: original starts from the first place for every call, so a text lasts until the next one
        ResetReturnValues();
        const std::uint32_t index = TakeReturnValue();
        returnValues->strings.data[index] = result.ToString(timeline->GetEnvironment());
        text = returnValues->strings.data[index].GetText();
    }
    return text;
}
