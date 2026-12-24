// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, following the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0); the body of NoneVariable is LocalNoneVariable of the merged unit bsscript/NativeFunction2_a62090 (0xa62090).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, TESObjectREFR, BSFixedString: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NoneVariable: GUESS(low); the name NativeFunctionBase.h gives it
#pragma once

#include "NativeFunction2_a59ce0.h"

class ActiveEffect;
class TESObjectREFR;

namespace BSScript
{
    // The shared "no value": made on first use. NativeFunctionBase.h declares it without this body.
    inline const Variable& NoneVariable()
    {
        static Variable none;
        return none;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<ActiveEffect, void, TESObjectREFR*, const BSFixedString&>;
}
