// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunction2_a59ce0.h and bsscript/NativeFunctionBase.h, labelled there).
// Code origin: adapted from the merged twin 0xa11c10 (bsscript/NativeFunction2_a11c10) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TESFaction, NativeFunction2: EXE_RTTI
// Adapted bodies: the compared body is adapted from the merged twin 0xa11c10 (bsscript/NativeFunction2_a11c10).
#pragma once

#include "NativeFunction2_a59ce0.h"

class TESFaction;

namespace BSScript
{
    // Instantiated once, in the matching .cpp.
    extern template class NativeFunction2<TESFaction, void, bool, bool>;
}
