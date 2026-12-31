// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunction1_a18d10.h and bsscript/NativeFunctionBase.h, labelled there).
// Code origin: adapted from the merged twin 0xa58610 (bsscript/NativeFunction1_a58610) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, BGSListForm, BGSLocation, BGSLocationRefType, TESForm, TESObjectREFR, TESSound, NativeFunction1: EXE_RTTI
// Adapted bodies: the compared bodies are adapted from the merged twin 0xa58610 (bsscript/NativeFunction1_a58610).
#pragma once

#include "NativeFunction1_a18d10.h"

class BGSListForm;
class BGSLocationRefType;
class TESForm;
class TESObjectREFR;
class TESSound;

namespace BSScript
{
    // Instantiated once, in the matching .cpp.
    extern template class NativeFunction1<BGSLocation, std::uint32_t, BGSLocationRefType*>;
    extern template class NativeFunction1<BGSListForm, std::int32_t, TESForm*>;
    extern template class NativeFunction1<TESSound, std::uint32_t, TESObjectREFR*>;
}
