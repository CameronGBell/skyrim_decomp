// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe73aa0 KeyInterface_e73aa0::AddRef
// CI hash: 0xe73aa0 ?AddRef@KeyInterface_e73aa0@@UEAAXPEAVGRefCountImpl@@@Z
// Adapted bodies: none.
#include "KeyInterface_e73aa0.h"

// Takes a reference for another copy of the key.
void KeyInterface_e73aa0::AddRef(GRefCountImpl* a_data)
{
    a_data->AddRef();
}
