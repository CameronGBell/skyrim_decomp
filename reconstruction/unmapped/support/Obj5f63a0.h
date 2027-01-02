// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: reconstruction adapted from the dispatch in Obj5f6220.cpp.
// SPDX-License-Identifier: CC0-1.0
// Obj5f63a0, Function5f63a0, Function1257bb0, kind, name, first, second, context, handle: GUESS(low) STANDIN
// Obj5f6220, Context, Response, Function5faa90, Function5f7140, Function5f74e0: from Obj5f6220.h and its includes, labelled there.
// BSPlatform::BSBethesdaPlatform: EXE_RTTI; via BNETRequester_5f42a0.h.
#pragma once
#include "Obj5f6220.h"

struct Obj5f63a0 : Obj5f6220
{
    // The callback table is the same as in Function5f6220. FreeFunction_1257bb0.h
    // uses a placeholder signature for its callback.
    static std::uint64_t Function1257bb0(BSPlatform::BSBethesdaPlatform*, unsigned, unsigned, void*, Response);
    std::uint64_t Function5f63a0(unsigned kind, const char* name, unsigned first, unsigned second, Context context);
};
