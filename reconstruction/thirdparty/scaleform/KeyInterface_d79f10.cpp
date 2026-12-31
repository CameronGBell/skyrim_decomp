// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd79f10 KeyInterface_d79f10::AddRef
// CI hash: 0xd79f10 ?AddRef@KeyInterface_d79f10@@UEAAXPEAVGRefCountImpl@@@Z
// 0xd79f20 KeyInterface_d79f10::Release
// CI hash: 0xd79f20 ?Release@KeyInterface_d79f10@@UEAAXPEAVGRefCountImpl@@@Z
// Adapted bodies: none.
#include "KeyInterface_d79f10.h"

// Takes a reference for another copy of the key.
void KeyInterface_d79f10::AddRef(GRefCountImpl* a_data)
{
    a_data->AddRef();
}

// Drops the reference of a key that goes away.
void KeyInterface_d79f10::Release(GRefCountImpl* a_data)
{
    a_data->Release();
}
