// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterface_d79dc0, AddRef, Release, a_data: GUESS(low); the image has no names for them
// GRefCountImpl: declared and labelled in the included thirdparty/scaleform/GRefCountImpl.h
#pragma once

#include "thirdparty/scaleform/GRefCountImpl.h"

// Tells a resource key how to share its counted data.
class KeyInterface_d79dc0
{
public:
    virtual ~KeyInterface_d79dc0();  // 00
    virtual void AddRef(GRefCountImpl* a_data);  // 01, compared: 0xd79dc0
    virtual void Release(GRefCountImpl* a_data);  // 02, compared: 0xd79dd0
};
