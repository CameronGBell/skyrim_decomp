// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier: EXE_RTTI STANDIN; only the destructor is declared and the members of its own are left out
// NiPSysModifier: declared and labelled in the included gamebryo/niparticle/NiPSysModifier_fa1360.h
#pragma once

#include "gamebryo/niparticle/NiPSysModifier_fa1360.h"

class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    ~BSPSysInheritVelocityModifier() override;  // compared: 0xfbff70
};
