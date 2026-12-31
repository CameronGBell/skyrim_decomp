// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; through ProcessLists_780f20.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GuideEffect: EXE_RTTI; the table that holds the function
// GuideEffect_5c8160: STANDIN GUESS(low); a view of GuideEffect: the merged class has other members
// GuideEffect_5c8160::Finish, unk00, handles, Hazard5c8160, Hazard5c8160::Function7edef0, HazardManager5c8160, HazardPtr5c8160, a_handle, a_out: GUESS(low); the first follows CommonLibSSE-NG's name of the slot
// BSTArray, TESForm, TESObjectREFR: from skyrim/ai/ProcessLists_780f20.h, labelled there
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleLookup, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../ai/ProcessLists_780f20.h"

class Hazard5c8160 : public TESObjectREFR
{
public:
    void Function7edef0();  // callee at 0x7edef0, declared only
};

template <class T>
class HazardManager5c8160
{
public:
    using value_type = T;

    // noinline: own body at 0x5c8c10; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using HazardPtr5c8160 = BSPointerHandleSmartPointer<HazardManager5c8160<Hazard5c8160>>;

class GuideEffect_5c8160
{
public:
    void Finish();  // compared: 0x5c8160

    std::uint8_t                            unk00[0xA0];  // 00
    BSTArray<BSPointerHandle<Hazard5c8160>> handles;      // A0
};
static_assert(offsetof(GuideEffect_5c8160, handles) == 0xA0, "handles offset");
