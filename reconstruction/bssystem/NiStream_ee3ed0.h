// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included headers; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// NiStream, topObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, as in the merged bssystem/NiStream_ee3980.h
// NiStream::RemoveObject: GUESS(low); the counterpart of the function that adds a top object; the label check later found the same name in the Fallout 4 sibling
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; without its slots
// unk008, a_object: GUESS(low)
// NiPointer, NiRefObject, NiTNewInterface: from gamebryo/nianimation/NiControllerManager_f534d0.h, labelled there
// NiTLargeArray: from gamebryo/nimain/NiFormArray_317e20.h, labelled there; RemoveAt is compared in unmapped/support/Owneree9eb0_ee9eb0.cpp
#pragma once

#include "gamebryo/nianimation/NiControllerManager_f534d0.h"
#include "gamebryo/nimain/NiFormArray_317e20.h"

class NiObject : public NiRefObject
{
};

// Loads and saves a set of objects. Partial view: only the list of the objects that no other object holds.
class NiStream
{
public:
    virtual ~NiStream();

    void RemoveObject(NiObject* a_object);  // compared: 0xee3ed0

    std::uint8_t                                                         unk008[0x250];  // 008
    NiTLargeArray<NiPointer<NiObject>, NiTNewInterface<NiPointer<NiObject>>> topObjects;     // 258
};
static_assert(offsetof(NiStream, topObjects) == 0x258, "NiStream::topObjects offset");
