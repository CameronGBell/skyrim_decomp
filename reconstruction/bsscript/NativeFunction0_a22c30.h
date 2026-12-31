// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/IVirtualMachine.h, merged headers and bsscript/NativeFunction0_a13700.h, labelled there).
// Code origin: adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, EffectSetting, NativeFunction0: EXE_RTTI
// VMTypeIDOf: from bsscript/NativeFunction0_a13700.h, labelled there
// value: GUESS(low)
// VMTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/IVirtualMachine.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700).
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunction0_a13700.h"

class EffectSetting;

namespace BSScript
{
    template <>
    struct VMTypeIDOf<EffectSetting>
    {
        static constexpr VMTypeID value = 0x12;  // FormType::MagicEffect
    };

    // Instantiated once, in the matching .cpp.
    extern template class NativeFunction0<EffectSetting, bool>;
}
