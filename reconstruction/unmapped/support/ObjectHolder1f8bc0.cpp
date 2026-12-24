// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f8bc0 ObjectHolder1f8bc0::SetObject
// CI hash: 0x1f8bc0 ?SetObject@ObjectHolder1f8bc0@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none; NiAVObject and the counted pointer come from gamebryo/nimain/NiNode_ee1330.h and the NiPointer.h it includes
#include "ObjectHolder1f8bc0.h"

// Keeps a reference to the given object and releases the one held before.
void ObjectHolder1f8bc0::SetObject(NiAVObject* a_object)
{
    NiPointer<NiAVObject> reference(a_object);
    object = reference;
}
