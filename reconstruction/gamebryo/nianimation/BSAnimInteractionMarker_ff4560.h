// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimInteractionMarker: EXE_RTTI STANDIN; only the destructor is declared and the members of its own are left out
// NiExtraData: declared and labelled in the included gamebryo/nimain/NiExtraData_ef9840.h
#pragma once

#include "gamebryo/nimain/NiExtraData_ef9840.h"

class BSAnimInteractionMarker : public NiExtraData
{
public:
    ~BSAnimInteractionMarker() override;  // compared: 0xff4560
};
