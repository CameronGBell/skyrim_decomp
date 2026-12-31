// Source exposure: mixed (community declarations; sibling sources and community headers through the included NiPointer.h; the pinned image listing; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf63370 NiTransformInterpolator::CopyMembers
// CI hash: 0xf63370 ?CopyMembers@NiTransformInterpolator@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiTransformInterpolator_f63370.h"

// Gives a copy of this interpolator the same value and key positions; both then share the key data.
void NiTransformInterpolator::CopyMembers(NiTransformInterpolator* a_copy, NiCloningProcess& a_cloning)
{
    NiKeyBasedInterpolator::CopyMembers(a_copy, a_cloning);
    a_copy->transformValue = transformValue;
    a_copy->data = data;
    a_copy->lastTranslateIndex = lastTranslateIndex;
    a_copy->lastRotateIndex = lastRotateIndex;
    a_copy->lastScaleIndex = lastScaleIndex;
}
