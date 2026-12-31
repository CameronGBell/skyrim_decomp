// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b8240 TESIdleForm::CreateChildArray
// Adapted bodies: the steps of CreateChildArray, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:1085
#include "TESIdleForm_3b8240.h"

// Gives the list of child idles; the first call makes it.
NiFormArray* TESIdleForm::CreateChildArray()
{
    if (!childIdles) {
        childIdles = new NiFormArray;
    }
    return childIdles;
}
