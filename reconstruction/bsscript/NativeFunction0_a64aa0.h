// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: explicit instantiation of the dispatcher template, which the included header of its twin 0xa2b320 (bsscript/NativeFunction0_a2b320.h) defines.
// SPDX-License-Identifier: CC0-1.0
// BSScript::StaticFunctionTag, TESWeather: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NativeFunction0 for a StaticFunctionTag owner, Stub, stub: declared and labelled in the included NativeFunction0_a2b320.h
#pragma once

#include "NativeFunction0_a2b320.h"

class TESWeather;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<StaticFunctionTag, TESWeather*>;
}
