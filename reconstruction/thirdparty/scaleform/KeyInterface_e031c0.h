// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterface_e031c0, AddRef, a_data: GUESS(low); the image has no names for them
// GRefCountImpl: declared and labelled in the included thirdparty/scaleform/GRefCountImpl.h
#pragma once

#include "thirdparty/scaleform/GRefCountImpl.h"

// Tells a resource key how to share its counted data.
class KeyInterface_e031c0
{
public:
    virtual ~KeyInterface_e031c0();  // 00
    virtual void AddRef(GRefCountImpl* a_data);  // 01, compared: 0xe031c0
};
