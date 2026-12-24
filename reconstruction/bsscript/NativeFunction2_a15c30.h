// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, stamped as a twin of 0x9fe980 (bsscript/NativeFunction2_9fe980), which follows the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias, TESObjectREFR, BSFixedString: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction2_9fe980.h"

class BGSBaseAlias;
class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<BGSBaseAlias, void, TESObjectREFR*, const BSFixedString&>;
}
