// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1917d0 Function1917d0
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "FreeFunction_1917d0.h"

// Points the output at the reference the handle names, or at nothing when the handle is stale.
void Function1917d0(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    const ObjectRefHandle handle(a_handle);
    ObjectRefHandlePtr refr(handle);
    a_out = refr;
}
